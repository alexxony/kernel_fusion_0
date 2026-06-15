// exp_lut.sv — 256-entry exp ROM (Q1.15) + exp_wbuf (32xQ1.15 flop array).
// uArch: docs/phase-3-uarch/exp_lut.md. REQ-F-007/006/005/011, REQ-U-003/004/005/006.
// idx = sat(m - score_j, [0,255]); exp_j = exp_rom[idx]; NO round (direct slice).
// exp_wbuf 1W/cyc fill + 1R row-select read (ROW-STATIONARY, broadcast in dot_engine).
// Bit-exact ref: attn_exp_index() + exp_lut[idx]. ROM = exp_rom_init.svh (refc-generated).
module exp_lut
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  // pass-2 exp-gen inputs
  input  logic signed [SCORE_W-1:0] i_score_j,   // Q17.4 from score_regfile
  input  logic signed [SCORE_W-1:0] i_m,         // Q17.4 latched max
  input  logic                 i_rd_valid,       // exp-gen launch (1/cyc)
  // exp_wbuf control
  input  logic [IDX_W-1:0]     i_wbuf_wr_idx,
  input  logic [IDX_W-1:0]     i_wbuf_rd_idx,    // score*V row-select read
  input  logic                 i_clr,            // clear wbuf full (row start)
  // outputs
  output logic [EXP_W-1:0]     o_exp_j,          // Q1.15 to sum_acc (1/cyc)
  output logic                 o_exp_valid,
  output logic [EXP_W-1:0]     o_exp_j_rd,       // Q1.15 row-select read to dot_engine A
  output logic                 o_wbuf_full
);

  // ---- exp ROM (256x16 Q1.15), bit-exact to refc ----
  logic [EXP_W-1:0] L_EXP_ROM [0:EXP_LUT_DEPTH-1];
  initial begin
    `include "exp_rom_init.svh"
  end

  // ---- idx_gen (comb): d = m - score_j (>=0 by max-subtract); sat [0,255] ----
  logic signed [SCORE_W:0] d_diff;     // 23b container (sign + 22)
  logic [EXP_IDX_W-1:0]    idx;
  always_comb begin
    d_diff = $signed(i_m) - $signed(i_score_j);
    if (d_diff < 0) begin
      idx = '0;                                       // defensive (score>m impossible)
    end else if (d_diff > $signed((SCORE_W+1)'(EXP_LUT_DEPTH-1))) begin
      idx = EXP_IDX_W'(EXP_LUT_DEPTH-1);              // saturate to 255
    end else begin
      idx = d_diff[EXP_IDX_W-1:0];                    // direct slice
    end
  end

  // ---- exp generation (registered output) ----
  logic [EXP_W-1:0] exp_rom_q;
  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_exp_j     <= '0;
      o_exp_valid <= 1'b0;
    end else begin
      o_exp_valid <= i_rd_valid;
      if (i_rd_valid) begin
        o_exp_j <= L_EXP_ROM[idx];
      end
    end
  end
  assign exp_rom_q = L_EXP_ROM[idx];

  // ---- exp_wbuf (32x16 flop array): write the just-generated exp (combinational ROM read) ----
  logic [EXP_W-1:0] exp_wbuf [0:N-1];
  logic [IDX_W:0]   fill_cnt;            // 0..32

  assign o_exp_j_rd  = exp_wbuf[i_wbuf_rd_idx];
  assign o_wbuf_full = (fill_cnt == (IDX_W+1)'(N));

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      fill_cnt <= '0;
    end else if (i_clr) begin
      fill_cnt <= '0;
    end else if (i_rd_valid) begin
      exp_wbuf[i_wbuf_wr_idx] <= exp_rom_q;   // latch exp_j 1/cyc (same value as o_exp_j next cyc)
      if (fill_cnt != (IDX_W+1)'(N)) begin
        fill_cnt <= fill_cnt + (IDX_W+1)'(1);
      end
    end
  end

endmodule : exp_lut
