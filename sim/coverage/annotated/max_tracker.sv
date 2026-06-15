//      // verilator_coverage annotation
        // max_tracker.sv — pass-1 running row max m (Q17.4), seeded at j==0.
        // uArch: docs/phase-3-uarch/max_tracker.md. REQ-F-006, REQ-A-003, REQ-U-003.
        // Bit-exact ref: if (j==0 || score[j]>m) m=score[j]. Signed compare.
        module max_tracker
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
 001314   input  logic signed [SCORE_W-1:0] i_scaled,
 000160   input  logic                 i_scaled_valid,
 000160   input  logic                 i_row_start,   // seed first compare (j==0)
 000175   output logic signed [SCORE_W-1:0] o_m,
 000160   output logic                 o_m_valid      // pulses each accepted update
        );
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       o_m       <= '0;
 000015       o_m_valid <= 1'b0;
 032850     end else begin
 032850       o_m_valid <= i_scaled_valid;
 027730       if (i_scaled_valid) begin
 000160         if (i_row_start) begin
 000160           o_m <= i_scaled;                       // seed at j==0
 004445         end else if ($signed(i_scaled) > $signed(o_m)) begin
 000515           o_m <= i_scaled;                       // running max
                end
              end
            end
          end
        
        endmodule : max_tracker
        
