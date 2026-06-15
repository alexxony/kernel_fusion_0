//      // verilator_coverage annotation
        // score_regfile.sv — 32x22b Q17.4 scaled-score register file (1W pass-1 / 1R pass-2).
        // uArch: docs/phase-3-uarch/score_regfile.md. REQ-F-010/006, REQ-U-001/005.
        // O(N) row state, NO NxN writeback (the fused property). Combinational read.
        module score_regfile
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
          /* verilator lint_off UNUSEDSIGNAL */
          // sys_rst_n unused: no-reset flop array per uArch spec §10 (data overwritten each
          // row before read; ctrl_fsm gates reads on pass-1-complete). Port kept for uniformity.
%000005   input  logic                 sys_rst_n,
          /* verilator lint_on UNUSEDSIGNAL */
          // scale_unit (1W/cyc, pass-1)
 001314   input  logic signed [SCORE_W-1:0] i_scaled,
 000160   input  logic                 i_wr_en,
 002560   input  logic [IDX_W-1:0]     i_wr_idx,
          // exp_lut (1R/cyc, pass-2)
 002560   input  logic [IDX_W-1:0]     i_rd_idx,
 001355   output logic signed [SCORE_W-1:0] o_score_j
        );
        
          logic signed [SCORE_W-1:0] score_mem [0:N-1];
        
          assign o_score_j = score_mem[i_rd_idx];
        
 032865   always_ff @(posedge sys_clk) begin
 027745     if (i_wr_en) begin
 005120       score_mem[i_wr_idx] <= i_scaled;
            end
          end
        
        endmodule : score_regfile
        
