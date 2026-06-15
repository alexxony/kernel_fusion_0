// scale_unit.sv — scale raw INT32 QK^T by 1/sqrt(32)=11585(Q0.16), round-half-up >>16 -> Q17.4.
// uArch: docs/phase-3-uarch/scale_unit.md. REQ-F-005/011, REQ-U-003/004. Round point #5.
// Bit-exact ref: attn_scale_score(). 1-stage registered output.
module scale_unit
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic signed [RAW_W-1:0]   i_raw,
  input  logic                 i_raw_valid,
  output logic signed [SCORE_W-1:0] o_scaled,
  output logic                 o_scaled_valid
);

  // product: i_raw (|.|<=2^19) * L_SCALE (Q0.16) -> <=2^36 magnitude. PROD_SCALE_W=37 signed.
  logic signed [PROD_SCALE_W-1:0] prod;
  logic signed [SCORE_W-1:0]      scaled_c;

  always_comb begin
    prod = $signed(i_raw) * $signed({1'b0, L_SCALE}); // L_SCALE unsigned const, zero-extend
    // round_half_up(prod, 16): (prod + (1<<15)) >>> 16
    scaled_c = SCORE_W'(round_half_up(64'(prod), SCALE_FRAC));
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_scaled       <= '0;
      o_scaled_valid <= 1'b0;
    end else begin
      o_scaled_valid <= i_raw_valid;
      if (i_raw_valid) begin
        o_scaled <= scaled_c;
      end
    end
  end

endmodule : scale_unit
