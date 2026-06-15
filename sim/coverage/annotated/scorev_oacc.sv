//      // verilator_coverage annotation
        // scorev_oacc.sv — pass-2 O accumulator: 32 x INT32, row-stationary 1/cyc accumulate.
        // uArch: docs/phase-3-uarch/scorev_oacc.md. REQ-F-009/003, REQ-U-003. NO round (un-normalized).
        // Bit-exact ref: oacc[c] += e_j*V[j][c]. 32-wide parallel RMW; INT32 add associative/exact.
        // i_wv packs 32 x 24b per-column products (one V row j's contribution).
        module scorev_oacc
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          input  logic signed [N*WV_W-1:0] i_wv,       // 32 x 24b products exp_j*V[j][c]
 000160   input  logic                 i_wv_valid,     // 1/cyc accumulate (one V row j)
 000160   input  logic                 i_row_start,    // first V row (j==0): seed instead of add
 002560   input  logic [IDX_W-1:0]     i_rd_idx,       // per-elem read at normalize
 001430   output logic signed [ACC_W-1:0]  o_oacc
        );
        
          logic signed [ACC_W-1:0] oacc_mem [0:DV-1];
        
          assign o_oacc = oacc_mem[i_rd_idx];
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000480       for (int c = 0; c < DV; c++) begin
 000480         oacc_mem[c] <= '0;
              end
 027730     end else if (i_wv_valid) begin
 163840       for (int c = 0; c < DV; c++) begin
 163840         automatic logic signed [WV_W-1:0] wv_c = i_wv[c*WV_W +: WV_W];
 158720         if (i_row_start) begin
 005120           oacc_mem[c] <= ACC_W'(wv_c);                  // seed (clear + first row)
 158720         end else begin
 158720           oacc_mem[c] <= oacc_mem[c] + ACC_W'(wv_c);    // accumulate (sign-extended)
                end
              end
            end
          end
        
        endmodule : scorev_oacc
        
