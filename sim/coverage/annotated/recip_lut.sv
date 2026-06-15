//      // verilator_coverage annotation
        // recip_lut.sv — 1/l (Q0.16) via leading-one range-reduce + 64-entry mantissa ROM + >>e round.
        // uArch: docs/phase-3-uarch/recip_lut.md. REQ-F-008/011, REQ-A-006, REQ-U-003/004. Round point #11.
        // Bit-exact ref: attn_recip(). ROM = recip_rom_init.svh (refc-generated). 2-stage pipeline.
        module recip_lut
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
~000157   input  logic [L_W-1:0]       i_l,           // Q6.15 [1.0,32.0]
 000160   input  logic                 i_l_valid,
%000007   output logic [INV_W-1:0]     o_inv_l,        // Q0.16 [1/32,1.0]
 000160   output logic                 o_inv_l_valid
        );
        
          // ---- recip ROM (64x16 Q0.16), bit-exact to refc ----
          logic [INV_W-1:0] L_RECIP_ROM [0:RECIP_LUT_DEPTH-1];
%000005   initial begin
            `include "recip_rom_init.svh"
          end
        
          // ---- Stage 1 (comb): leading-one e, normalize mant, index ----
%000000   logic [E_W-1:0]          e_s1;
          /* verilator lint_off UNUSEDSIGNAL */
          // mant_full: only frac[14:9] feed the index (implicit-1 bit15 dropped, low bits
          // discarded per attn_recip index = frac>>9). Upper/lower bits intentionally unused.
~000157   logic [L_W-1:0]          mant_full;
          /* verilator lint_on UNUSEDSIGNAL */
%000002   logic [RECIP_IDX_W-1:0]  idx_s1;
 032870   always_comb begin
            // e = position of leading one above bit 15, capped at 5 (ref attn_recip while-loop)
 032870     e_s1 = '0;
 164350     for (int k = 0; k < 5; k++) begin
~164350       if ((i_l >> (5'(15) + 5'(e_s1) + 5'd1)) != '0) begin
%000000         e_s1 = E_W'(e_s1 + 1);
              end
            end
 032870     mant_full = i_l >> e_s1;                        // l >> e, Q1.15 in low 16 bits [0x8000,0xFFFF]
 032870     idx_s1    = mant_full[14 -: RECIP_IDX_W];       // frac[14:9] = top 6 of 15 frac bits
          end
        
          // ---- Stage 1 register ----
%000000   logic [E_W-1:0]         e_q;
%000002   logic [RECIP_IDX_W-1:0] idx_q;
 000160   logic                   v_s1;
        
          // ---- Stage 2 (comb): rom read + recompose round-half-up >>e ----
%000007   logic [INV_W-1:0]       recip_norm;
%000007   logic [INV_W-1:0]       inv_l_c;
 032870   always_comb begin
 032870     recip_norm = L_RECIP_ROM[idx_q];
~032870     if (e_q == '0) begin
 032870       inv_l_c = recip_norm;                        // no shift
%000000     end else begin
              // round_half_up(recip_norm, e): (recip_norm + (1<<(e-1))) >> e
%000000       inv_l_c = INV_W'(round_half_up(64'(recip_norm), e_q));
            end
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       e_q           <= '0;
 000015       idx_q         <= '0;
 000015       v_s1          <= 1'b0;
 000015       o_inv_l       <= '0;
 000015       o_inv_l_valid <= 1'b0;
 032850     end else begin
              // stage 1 -> 2
 032850       e_q   <= e_s1;
 032850       idx_q <= idx_s1;
 032850       v_s1  <= i_l_valid;
              // stage 2 -> out
 032850       o_inv_l_valid <= v_s1;
 030470       if (v_s1) begin
 002380         o_inv_l <= inv_l_c;
              end
            end
          end
        
        endmodule : recip_lut
        
