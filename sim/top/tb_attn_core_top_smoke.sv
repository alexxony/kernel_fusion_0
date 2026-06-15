// tb_attn_core_top_smoke.sv — Tier-4 FULL-PROBLEM integration TB for attn_core_top.
// Drives ONE complete 32x32x32 INT8 attention problem (Q,K,V) via valid/ready streams,
// collects all 1024 INT8 O beats, and compares bit-exact against the refc golden via DPI.
// Golden + operands come from the SAME refc static buffers (dpi_golden_set_qkv / dpi_qkv /
// dpi_golden_o) so RTL and golden use byte-identical inputs. PASS => Phase-4 gate cleared.
//
// Build: see sim/top build invocation (Verilator --binary --timing, link libattn_ref.so).
module tb_attn_core_top_smoke
  import attn_pkg::*;
;

  // ---- DPI golden imports ----
  import "DPI-C" function void dpi_golden_set_qkv(input int seed);
  import "DPI-C" function void dpi_golden_run();
  import "DPI-C" function int  dpi_qkv(input int mat, input int row, input int col);
  import "DPI-C" function int  dpi_golden_o(input int row, input int col);

  localparam int SEED   = 32'hABCDEF01;
  localparam int TOTAL  = N * DK;     // 1024 input beats per stream
  localparam int OTOTAL = N * DV;     // 1024 output beats

  // ---- clock / reset ----
  logic sys_clk = 1'b0;
  logic sys_rst_n;
  always #5 sys_clk = ~sys_clk;       // 100 MHz

  // ---- DUT I/O ----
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

  // ---- stream pointers (row-major over the whole problem) ----
  int q_ptr, k_ptr, v_ptr, o_cnt;
  int mismatches;
  int first_bad_row, first_bad_col, first_bad_rtl, first_bad_gold;

  // operand drivers: present element at current pointer (combinational)
  always_comb begin
    i_q_data = DATA_W'(dpi_qkv(0, q_ptr / DK, q_ptr % DK));
    i_k_data = DATA_W'(dpi_qkv(1, k_ptr / DK, k_ptr % DK));
    i_v_data = DATA_W'(dpi_qkv(2, v_ptr / DV, v_ptr % DV));
  end

  // ---- input stream feeders: valid while data remains; advance on accepted beat ----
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

  // ---- output consumer: always ready; check each beat bit-exact vs golden ----
  // o_cnt is row-major over O: row = o_cnt/DV, col = o_cnt%DV.
  assign i_o_ready = 1'b1;
  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_cnt         <= 0;
      mismatches    <= 0;
      first_bad_row <= -1; first_bad_col <= -1;
      first_bad_rtl <= 0;  first_bad_gold <= 0;
    end else begin
      if (o_o_valid && i_o_ready && o_cnt < OTOTAL) begin
        automatic int r = o_cnt / DV;
        automatic int c = o_cnt % DV;
        automatic int gold = dpi_golden_o(r, c);
        automatic int rtl  = 32'(signed'(o_o_data));
        if (rtl !== gold) begin
          if (first_bad_row == -1) begin
            first_bad_row  <= r;  first_bad_col  <= c;
            first_bad_rtl  <= rtl; first_bad_gold <= gold;
          end
          mismatches <= mismatches + 1;
        end
        o_cnt <= o_cnt + 1;
      end
    end
  end

  // ---- test sequence ----
  initial begin
    // build golden from the same seed the DUT operands come from
    dpi_golden_set_qkv(SEED);
    dpi_golden_run();

    sys_rst_n = 1'b0;
    i_start   = 1'b0;
    repeat (4) @(posedge sys_clk);
    sys_rst_n = 1'b1;
    @(posedge sys_clk);

    // one-cycle start strobe
    i_start = 1'b1;
    @(posedge sys_clk);
    i_start = 1'b0;

    // wait for all 1024 outputs (with generous timeout)
    begin
      automatic int guard = 0;
      while (o_cnt < OTOTAL && guard < 2_000_000) begin
        @(posedge sys_clk);
        guard++;
      end
      if (o_cnt < OTOTAL) begin
        $display("FAIL top: TIMEOUT — only %0d/%0d O beats produced (o_done=%0b)",
                 o_cnt, OTOTAL, o_done);
        $finish;
      end
    end

    // a few extra cycles for o_done
    repeat (8) @(posedge sys_clk);

    if (mismatches == 0) begin
      $display("PASS top: %0d checks, ref_mismatches=0", OTOTAL);
    end else begin
      $display("FAIL top: %0d mismatches / %0d checks; first @ (row=%0d,col=%0d) rtl=%0d golden=%0d",
               mismatches, OTOTAL, first_bad_row, first_bad_col, first_bad_rtl, first_bad_gold);
    end
    $finish;
  end

endmodule : tb_attn_core_top_smoke
