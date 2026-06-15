//      // verilator_coverage annotation
        // scale_unit.sv — scale raw INT32 QK^T by 1/sqrt(32)=11585(Q0.16), round-half-up >>16 -> Q17.4.
        // uArch: docs/phase-3-uarch/scale_unit.md. REQ-F-005/011, REQ-U-003/004. Round point #5.
        // Bit-exact ref: attn_scale_score(). 1-stage registered output.
        module scale_unit
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
 002646   input  logic signed [RAW_W-1:0]   i_raw,
 000160   input  logic                 i_raw_valid,
 001314   output logic signed [SCORE_W-1:0] o_scaled,
 000160   output logic                 o_scaled_valid
        );
        
          // product: i_raw (|.|<=2^19) * L_SCALE (Q0.16) -> <=2^36 magnitude. PROD_SCALE_W=37 signed.
 002767   logic signed [PROD_SCALE_W-1:0] prod;
 002782   logic signed [SCORE_W-1:0]      scaled_c;
        
%000005   always_comb begin
%000005     prod = $signed(i_raw) * $signed({1'b0, L_SCALE}); // L_SCALE unsigned const, zero-extend
            // round_half_up(prod, 16): (prod + (1<<15)) >>> 16
%000005     scaled_c = SCORE_W'(round_half_up(64'(prod), SCALE_FRAC));
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       o_scaled       <= '0;
 000015       o_scaled_valid <= 1'b0;
 032850     end else begin
 032850       o_scaled_valid <= i_raw_valid;
 027730       if (i_raw_valid) begin
 005120         o_scaled <= scaled_c;
              end
            end
          end
        
        endmodule : scale_unit
        
