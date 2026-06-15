// output_requant.sv — normalize O*1/l (round-half-up >>31, point #14) + INT8 requant sat-only (#15).
// uArch: docs/phase-3-uarch/output_requant.md. REQ-F-012/009/011, REQ-A-001/002, REQ-U-003/004/007.
// Bit-exact ref: prod=oacc*inv_l; norm=round_half_up(prod,31); clip[-128,127] (NO 2nd round).
// 2-stage pipeline + valid/ready output handshake. OUT_FMT: 0=INT8(iron), 1=PASSTHRU(32b bringup).
module output_requant
  import attn_pkg::*;
#(
  parameter int OUT_FMT = 0
) (
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic signed [ACC_W-1:0]  i_oacc,       // INT32 un-normalized O elem
  input  logic [INV_W-1:0]     i_inv_l,          // Q0.16 1/l (latched scalar)
  input  logic                 i_elem_valid,     // ctrl_fsm: normalize one element
  input  logic                 i_o_ready,        // external consumer ready
  output logic signed [OUT_W-1:0]  o_o_data,     // INT8 output (iron)
  output logic signed [ACC_W-1:0]  o_o_pass,     // 32b passthru (bringup, OUT_FMT=1)
  output logic                 o_o_valid
);

  // ---- Stage 1 (comb): normalize prod = oacc * inv_l, round-half-up >>31 ----
  logic signed [PROD_NORM_W-1:0] prod_s1;     // |.|<=2^43 fits 48b
  logic signed [ACC_W-1:0]       norm_s1;
  always_comb begin
    prod_s1 = $signed(i_oacc) * $signed({1'b0, i_inv_l});   // INT32 * Q0.16 (unsigned const)
    norm_s1 = ACC_W'(round_half_up(64'(prod_s1), NORM_SHIFT));
  end

  // ---- Stage 1 register ----
  logic signed [ACC_W-1:0] norm_q;
  logic                    v_s1;

  // ---- Stage 2 (comb): requant INT8 saturate-only (NO round) ----
  logic signed [OUT_W-1:0] int8_c;
  always_comb begin
    if ($signed(norm_q) > OUT_MAX) begin
      int8_c = OUT_W'(OUT_MAX);
    end else if ($signed(norm_q) < OUT_MIN) begin
      int8_c = OUT_W'(OUT_MIN);
    end else begin
      int8_c = norm_q[OUT_W-1:0];
    end
  end

  // ---- Pipeline + output handshake ----
  // Hold output when valid && !ready (data stable; upstream paused by clock-enable).
  logic stall;
  assign stall = o_o_valid && !i_o_ready;

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      norm_q    <= '0;
      v_s1      <= 1'b0;
      o_o_data  <= '0;
      o_o_pass  <= '0;
      o_o_valid <= 1'b0;
    end else if (!stall) begin
      // advance pipeline only when output beat can move
      norm_q    <= norm_s1;
      v_s1      <= i_elem_valid;
      o_o_valid <= v_s1;
      if (v_s1) begin
        o_o_data <= int8_c;
        o_o_pass <= norm_q;
      end
    end
  end

  // OUT_FMT note: o_o_data is the iron INT8 port; o_o_pass exposes the 32b normalized
  // value for bring-up. Top selects which to drive externally per OUT_FMT.
  // (OUT_FMT param retained for top-level mux; both ports always registered.)
  if (OUT_FMT != 0 && OUT_FMT != 1) begin : gen_fmt_check
    // synthesis translate_off
    initial $error("output_requant: OUT_FMT must be 0 or 1");
    // synthesis translate_on
  end

endmodule : output_requant
