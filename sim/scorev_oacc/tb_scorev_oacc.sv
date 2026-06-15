// tb_scorev_oacc.sv — unit TB for scorev_oacc (32xINT32 O-accumulator, row-stationary 1/cyc).
// i_wv packs 32 x 24b signed products exp_j*V[j][c]; seed at i_row_start (j==0), else accumulate.
// Golden = SV per-column accumulate over N cycles; read o_oacc per i_rd_idx (comb). REQ-U-003.
module tb_scorev_oacc
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic signed [N*WV_W-1:0] i_wv;
  logic                     i_wv_valid;
  logic                     i_row_start;
  logic [IDX_W-1:0]         i_rd_idx;
  logic signed [ACC_W-1:0]  o_oacc;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  scorev_oacc u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_wv(i_wv), .i_wv_valid(i_wv_valid), .i_row_start(i_row_start),
    .i_rd_idx(i_rd_idx), .o_oacc(o_oacc)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic signed [ACC_W-1:0] gacc [0:DV-1];

  // accumulate one V-row contribution: prod[c] is 24b signed
  task automatic accum(input bit start);
    logic signed [WV_W-1:0] p [0:N-1];
    @(negedge clk);
    i_wv = '0;
    for (int c = 0; c < N; c++) begin
      p[c] = WV_W'(($random % (1<<22)) - (1<<21)); // signed 24b-ish range
      i_wv[c*WV_W +: WV_W] = p[c];
      if (start) gacc[c] = ACC_W'(p[c]);
      else gacc[c] = gacc[c] + ACC_W'(p[c]);
    end
    i_wv_valid = 1'b1; i_row_start = start;
    @(posedge clk); #1;
    @(negedge clk);
    i_wv_valid = 1'b0; i_row_start = 1'b0;
  endtask

  task automatic check_all();
    for (int c = 0; c < DV; c++) begin
      @(negedge clk);
      i_rd_idx = IDX_W'(c);
      #1;
      if (o_oacc !== gacc[c]) begin
        $display("FAIL oacc[%0d] rtl=%0d golden=%0d", c, o_oacc, gacc[c]); mismatches++;
      end
      checks++;
    end
  endtask

  // run one output row: N=32 accumulate cycles (j=0 seeds), then read all 32 columns
  task automatic run_row();
    accum(1'b1);
    for (int j = 1; j < N; j++) accum(1'b0);
    check_all();
  endtask

  initial begin
    rst_n=0; i_wv=0; i_wv_valid=0; i_row_start=0; i_rd_idx=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke: seed then one accumulate, check
    accum(1'b1); accum(1'b0); check_all();

    // Tier2: many full rows (re-seed each row clears prior accumulation)
    for (int r = 0; r < 16; r++) run_row();

    if (mismatches == 0)
      $display("PASS scorev_oacc: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL scorev_oacc: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_scorev_oacc
