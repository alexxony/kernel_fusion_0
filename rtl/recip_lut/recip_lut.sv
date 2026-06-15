// recip_lut.sv — 1/l (Q0.16) via leading-one range-reduce + 64-entry mantissa ROM + >>e round.
// uArch: docs/phase-3-uarch/recip_lut.md. REQ-F-008/011, REQ-A-006, REQ-U-003/004. Round point #11.
// Bit-exact ref: attn_recip(). ROM = recip_rom_init.svh (refc-generated). 2-stage pipeline.
module recip_lut
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic [L_W-1:0]       i_l,           // Q6.15 [1.0,32.0]
  input  logic                 i_l_valid,
  output logic [INV_W-1:0]     o_inv_l,        // Q0.16 [1/32,1.0]
  output logic                 o_inv_l_valid
);

  // ---- recip ROM (64x16 Q0.16), bit-exact to refc ----
  logic [INV_W-1:0] L_RECIP_ROM [0:RECIP_LUT_DEPTH-1];
  initial begin
    `include "recip_rom_init.svh"
  end

  // ---- Stage 1 (comb): leading-one e, normalize mant, index ----
  logic [E_W-1:0]          e_s1;
  /* verilator lint_off UNUSEDSIGNAL */
  // mant_full: only frac[14:9] feed the index (implicit-1 bit15 dropped, low bits
  // discarded per attn_recip index = frac>>9). Upper/lower bits intentionally unused.
  logic [L_W-1:0]          mant_full;
  /* verilator lint_on UNUSEDSIGNAL */
  logic [RECIP_IDX_W-1:0]  idx_s1;
  always_comb begin
    // e = position of leading one above bit 15, capped at 5 (ref attn_recip while-loop)
    e_s1 = '0;
    for (int k = 0; k < 5; k++) begin
      if ((i_l >> (5'(15) + 5'(e_s1) + 5'd1)) != '0) begin
        e_s1 = E_W'(e_s1 + 1);
      end
    end
    mant_full = i_l >> e_s1;                        // l >> e, Q1.15 in low 16 bits [0x8000,0xFFFF]
    idx_s1    = mant_full[14 -: RECIP_IDX_W];       // frac[14:9] = top 6 of 15 frac bits
  end

  // ---- Stage 1 register ----
  logic [E_W-1:0]         e_q;
  logic [RECIP_IDX_W-1:0] idx_q;
  logic                   v_s1;

  // ---- Stage 2 (comb): rom read + recompose round-half-up >>e ----
  logic [INV_W-1:0]       recip_norm;
  logic [INV_W-1:0]       inv_l_c;
  always_comb begin
    recip_norm = L_RECIP_ROM[idx_q];
    if (e_q == '0) begin
      inv_l_c = recip_norm;                        // no shift
    end else begin
      // round_half_up(recip_norm, e): (recip_norm + (1<<(e-1))) >> e
      inv_l_c = INV_W'(round_half_up(64'(recip_norm), e_q));
    end
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      e_q           <= '0;
      idx_q         <= '0;
      v_s1          <= 1'b0;
      o_inv_l       <= '0;
      o_inv_l_valid <= 1'b0;
    end else begin
      // stage 1 -> 2
      e_q   <= e_s1;
      idx_q <= idx_s1;
      v_s1  <= i_l_valid;
      // stage 2 -> out
      o_inv_l_valid <= v_s1;
      if (v_s1) begin
        o_inv_l <= inv_l_c;
      end
    end
  end

endmodule : recip_lut
