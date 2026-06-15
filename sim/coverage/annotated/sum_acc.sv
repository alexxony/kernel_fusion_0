//      // verilator_coverage annotation
        // sum_acc.sv — pass-2 running sum l = Sum exp_j (Q6.15), cleared at row start.
        // uArch: docs/phase-3-uarch/sum_acc.md. REQ-F-006, REQ-U-003. Exact integer sum (no round).
        // Bit-exact ref: l += e_j. l in [1.0,32.0], max 32*0x8000=2^20 fits 24b container.
        module sum_acc
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
~000160   input  logic [EXP_W-1:0]     i_exp_j,       // Q1.15 unsigned
 000160   input  logic                 i_exp_valid,
 000160   input  logic                 i_row_start,   // clear accumulator at row start (j==0 add)
~000157   output logic [L_W-1:0]       o_l,           // Q6.15
 000160   output logic                 o_l_valid
        );
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       o_l       <= '0;
 000015       o_l_valid <= 1'b0;
 032850     end else begin
 032850       o_l_valid <= i_exp_valid;
 027730       if (i_exp_valid) begin
 004960         if (i_row_start) begin
 000160           o_l <= L_W'(i_exp_j);                   // seed (clear+first term)
 004960         end else begin
 004960           o_l <= o_l + L_W'(i_exp_j);             // accumulate
                end
              end
            end
          end
        
        endmodule : sum_acc
        
