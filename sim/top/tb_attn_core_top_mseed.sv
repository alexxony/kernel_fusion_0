// tb_attn_core_top_mseed.sv — Phase 5 V5 multi-seed regression wrapper.
// Identical to smoke TB but SEED is taken from +seed=<N> plusarg (default 0xABCDEF01),
// so the same compiled binary runs across seeds {1,42,123,1337,65536}. Bit-exact vs refc DPI.
module tb_attn_core_top_mseed
  import attn_pkg::*;
;
  import "DPI-C" function void dpi_golden_set_qkv(input int seed);
  import "DPI-C" function void dpi_golden_run();
  import "DPI-C" function int  dpi_qkv(input int mat, input int row, input int col);
  import "DPI-C" function int  dpi_golden_o(input int row, input int col);

  int SEED;
  localparam int TOTAL  = N * DK;
  localparam int OTOTAL = N * DV;

  logic sys_clk = 1'b0;
  logic sys_rst_n;
  always #5 sys_clk = ~sys_clk;

  logic                        i_start;
  logic                        o_done;
  logic signed [DATA_W-1:0]    i_q_data, i_k_data, i_v_data;
  logic                        i_q_valid, i_k_valid, i_v_valid;
  logic                        o_q_ready, o_k_ready, o_v_ready;
  logic signed [OUT_W-1:0]     o_o_data;
  logic                        o_o_valid;
  logic                        i_o_ready;

  attn_core_top #(.OUT_FMT(0)) u_dut (
    .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
    .i_start(i_start), .o_done(o_done),
    .i_q_data(i_q_data), .i_q_valid(i_q_valid), .o_q_ready(o_q_ready),
    .i_k_data(i_k_data), .i_k_valid(i_k_valid), .o_k_ready(o_k_ready),
    .i_v_data(i_v_data), .i_v_valid(i_v_valid), .o_v_ready(o_v_ready),
    .o_o_data(o_o_data), .o_o_valid(o_o_valid), .i_o_ready(i_o_ready)
  );

  int q_ptr, k_ptr, v_ptr, o_cnt;
  int mismatches;
  // perf (V7): free-running cycle counter + per-row completion timestamps.
  int cyc;
  int row_done_cyc [N];
  int start_cyc;
  always_ff @(posedge sys_clk or negedge sys_rst_n)
    if (!sys_rst_n) cyc <= 0; else cyc <= cyc + 1;

  always_comb begin
    i_q_data = DATA_W'(dpi_qkv(0, q_ptr / DK, q_ptr % DK));
    i_k_data = DATA_W'(dpi_qkv(1, k_ptr / DK, k_ptr % DK));
    i_v_data = DATA_W'(dpi_qkv(2, v_ptr / DV, v_ptr % DV));
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      q_ptr <= 0; k_ptr <= 0; v_ptr <= 0;
    end else begin
      if (i_q_valid && o_q_ready && q_ptr < TOTAL) q_ptr <= q_ptr + 1;
      if (i_k_valid && o_k_ready && k_ptr < TOTAL) k_ptr <= k_ptr + 1;
      if (i_v_valid && o_v_ready && v_ptr < TOTAL) v_ptr <= v_ptr + 1;
    end
  end
  assign i_q_valid = (q_ptr < TOTAL);
  assign i_k_valid = (k_ptr < TOTAL);
  assign i_v_valid = (v_ptr < TOTAL);

  assign i_o_ready = 1'b1;
  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_cnt <= 0; mismatches <= 0;
    end else if (o_o_valid && i_o_ready && o_cnt < OTOTAL) begin
      automatic int r = o_cnt / DV;
      automatic int c = o_cnt % DV;
      if (32'(signed'(o_o_data)) !== dpi_golden_o(r, c)) mismatches <= mismatches + 1;
      if (c == DV-1) row_done_cyc[r] <= cyc;   // last beat of row r
      o_cnt <= o_cnt + 1;
    end
  end

  initial begin
    if (!$value$plusargs("seed=%d", SEED)) SEED = 32'hABCDEF01;
    dpi_golden_set_qkv(SEED);
    dpi_golden_run();
    sys_rst_n = 1'b0; i_start = 1'b0;
    repeat (4) @(posedge sys_clk);
    sys_rst_n = 1'b1; @(posedge sys_clk);
    i_start = 1'b1; @(posedge sys_clk); i_start = 1'b0;
    begin
      automatic int guard = 0;
      while (o_cnt < OTOTAL && guard < 2_000_000) begin @(posedge sys_clk); guard++; end
      if (o_cnt < OTOTAL) begin
        $display("FAIL mseed[%0d]: TIMEOUT %0d/%0d beats", SEED, o_cnt, OTOTAL); $finish;
      end
    end
    repeat (8) @(posedge sys_clk);
    if (mismatches == 0)
      $display("PASS mseed seed=%0d: %0d checks, ref_mismatches=0", SEED, OTOTAL);
    else
      $display("FAIL mseed seed=%0d: %0d mismatches / %0d", SEED, mismatches, OTOTAL);
    // ---- V7 perf: cycles/row from row-completion timestamps ----
    begin
      automatic int steady = row_done_cyc[N-1] - row_done_cyc[1]; // rows 2..32 (31 rows)
      $display("PERF seed=%0d: row1_done=%0d rowN_done=%0d total_cyc_31rows=%0d cyc_per_row=%0d",
               SEED, row_done_cyc[1], row_done_cyc[N-1], steady, steady/(N-1));
      // per-row deltas to expose load-bound vs compute-bound cadence
      for (int rr = 2; rr < N; rr++)
        if (rr < 8 || rr > N-3)
          $display("PERF row[%0d] delta=%0d", rr, row_done_cyc[rr]-row_done_cyc[rr-1]);
    end
    $finish;
  end
endmodule : tb_attn_core_top_mseed
