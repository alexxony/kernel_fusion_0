// tb_dot_engine.sv — unit TB for dot_engine (3-stage pipeline, L_PIPE=3, 2:1 phase mux).
// Phase 0 (QK^T): o_result = Sum_c Q[c]*K[c] (signed INT8 dot). REQ-U-002/003.
// Phase 1 (score*V): o_wv[c] = exp_j(Q1.15 unsigned, positive) * V[c] (signed INT8) per lane.
// Latency tracked via o_result_valid + golden FIFO queues. Both phases bit-exact.
module tb_dot_engine
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic                     i_phase_sel;
  logic signed [ROW_W-1:0]  i_op_a_q;
  logic [EXP_W-1:0]         i_op_a_exp;
  logic signed [ROW_W-1:0]  i_op_b;
  logic                     i_dot_en;
  logic signed [ACC_W-1:0]  o_result;
  logic signed [N*WV_W-1:0] o_wv;
  logic                     o_result_valid;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  dot_engine u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_phase_sel(i_phase_sel), .i_op_a_q(i_op_a_q), .i_op_a_exp(i_op_a_exp),
    .i_op_b(i_op_b), .i_dot_en(i_dot_en),
    .o_result(o_result), .o_wv(o_wv), .o_result_valid(o_result_valid)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  // golden FIFOs (aligned by o_result_valid order, in-order pipeline)
  logic                     exp_phase_q [$];
  logic signed [ACC_W-1:0]  exp_result_q [$];

  // pack expected wv into a queue of 768b
  logic signed [N*WV_W-1:0] exp_wvpack_q [$];

  // sampler: on every o_result_valid, pop golden and compare
  initial begin
    forever begin
      @(posedge clk);
      #1;
      if (o_result_valid === 1'b1) begin
        logic ph;
        if (exp_phase_q.size() == 0) begin
          $display("FAIL unexpected o_result_valid (golden FIFO empty)"); mismatches++;
        end else begin
          ph = exp_phase_q.pop_front();
          if (ph == 1'b0) begin
            logic signed [ACC_W-1:0] g;
            g = exp_result_q.pop_front();
            void'(exp_wvpack_q.pop_front());
            if (o_result !== g) begin
              $display("FAIL QKT o_result rtl=%0d golden=%0d", o_result, g); mismatches++;
            end
            checks++;
          end else begin
            logic signed [N*WV_W-1:0] gp;
            void'(exp_result_q.pop_front());
            gp = exp_wvpack_q.pop_front();
            for (int c = 0; c < N; c++) begin
              logic signed [WV_W-1:0] rl, gl;
              rl = o_wv[c*WV_W +: WV_W];
              gl = gp[c*WV_W +: WV_W];
              if (rl !== gl) begin
                $display("FAIL scoreV o_wv[%0d] rtl=%0d golden=%0d", c, rl, gl); mismatches++;
              end
              checks++;
            end
          end
        end
      end
    end
  end

  // launch a QK^T dot
  task automatic qkt(input logic signed [DATA_W-1:0] q [0:N-1],
                     input logic signed [DATA_W-1:0] k [0:N-1]);
    logic signed [ACC_W-1:0] acc;
    @(negedge clk);
    i_phase_sel = 1'b0;
    i_dot_en    = 1'b1;
    i_op_a_exp  = '0;
    acc = '0;
    for (int c = 0; c < N; c++) begin
      i_op_a_q[c*DATA_W +: DATA_W] = q[c];
      i_op_b[c*DATA_W +: DATA_W]   = k[c];
      acc = acc + ACC_W'($signed(q[c]) * $signed(k[c]));
    end
    exp_phase_q.push_back(1'b0);
    exp_result_q.push_back(acc);
    exp_wvpack_q.push_back('0);
    @(posedge clk); #1;
    @(negedge clk);
    i_dot_en = 1'b0;
  endtask

  // launch a score*V dot (row j)
  task automatic scorev(input logic [EXP_W-1:0] exp_j,
                        input logic signed [DATA_W-1:0] v [0:N-1]);
    logic signed [N*WV_W-1:0] gp;
    @(negedge clk);
    i_phase_sel = 1'b1;
    i_dot_en    = 1'b1;
    i_op_a_q    = '0;
    i_op_a_exp  = exp_j;
    gp = '0;
    for (int c = 0; c < N; c++) begin
      i_op_b[c*DATA_W +: DATA_W] = v[c];
      gp[c*WV_W +: WV_W] = WV_W'($signed({1'b0, exp_j}) * $signed(v[c]));
    end
    exp_phase_q.push_back(1'b1);
    exp_result_q.push_back('0);
    exp_wvpack_q.push_back(gp);
    @(posedge clk); #1;
    @(negedge clk);
    i_dot_en = 1'b0;
  endtask

  // helpers to build random/boundary vectors
  function automatic logic signed [DATA_W-1:0] rndi8(); return DATA_W'(($random%256)-128); endfunction

  logic signed [DATA_W-1:0] qa [0:N-1];
  logic signed [DATA_W-1:0] kb [0:N-1];
  logic signed [DATA_W-1:0] vb [0:N-1];

  initial begin
    rst_n=0; i_phase_sel=0; i_op_a_q=0; i_op_a_exp=0; i_op_b=0; i_dot_en=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // ---- Tier1 smoke QK^T: all zeros, then ones ----
    for (int c=0;c<N;c++) begin qa[c]=0; kb[c]=0; end
    qkt(qa, kb);
    for (int c=0;c<N;c++) begin qa[c]=1; kb[c]=1; end
    qkt(qa, kb);
    // worst-case +max: -128 * -128 *32 = 524288
    for (int c=0;c<N;c++) begin qa[c]=-128; kb[c]=-128; end
    qkt(qa, kb);
    // worst-case -: 127 * -128 * 32
    for (int c=0;c<N;c++) begin qa[c]=127; kb[c]=-128; end
    qkt(qa, kb);

    // ---- Tier2 QK^T random ----
    for (int t=0;t<200;t++) begin
      for (int c=0;c<N;c++) begin qa[c]=rndi8(); kb[c]=rndi8(); end
      qkt(qa, kb);
    end

    // drain pipeline
    repeat (L_PIPE+2) @(posedge clk);

    // ---- Tier1 smoke score*V: exp=ONE, V boundary ----
    for (int c=0;c<N;c++) vb[c]=0;       scorev(EXP_ONE, vb);
    for (int c=0;c<N;c++) vb[c]=127;     scorev(EXP_ONE, vb);
    for (int c=0;c<N;c++) vb[c]=-128;    scorev(16'hFFFF, vb);  // max exp * min V
    // ---- Tier2 score*V random ----
    for (int t=0;t<200;t++) begin
      logic [EXP_W-1:0] ej;
      ej = EXP_W'($random);
      for (int c=0;c<N;c++) vb[c]=rndi8();
      scorev(ej, vb);
    end

    // drain
    repeat (L_PIPE+2) @(posedge clk);

    if (exp_phase_q.size() != 0) begin
      $display("FAIL %0d golden results never emitted", exp_phase_q.size()); mismatches++;
    end

    if (mismatches == 0)
      $display("PASS dot_engine: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL dot_engine: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_dot_engine
