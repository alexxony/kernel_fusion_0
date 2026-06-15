// sum_acc.sv — pass-2 running sum l = Sum exp_j (Q6.15), cleared at row start.
// uArch: docs/phase-3-uarch/sum_acc.md. REQ-F-006, REQ-U-003. Exact integer sum (no round).
// Bit-exact ref: l += e_j. l in [1.0,32.0], max 32*0x8000=2^20 fits 24b container.
module sum_acc
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic [EXP_W-1:0]     i_exp_j,       // Q1.15 unsigned
  input  logic                 i_exp_valid,
  input  logic                 i_row_start,   // clear accumulator at row start (j==0 add)
  output logic [L_W-1:0]       o_l,           // Q6.15
  output logic                 o_l_valid
);

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_l       <= '0;
      o_l_valid <= 1'b0;
    end else begin
      o_l_valid <= i_exp_valid;
      if (i_exp_valid) begin
        if (i_row_start) begin
          o_l <= L_W'(i_exp_j);                   // seed (clear+first term)
        end else begin
          o_l <= o_l + L_W'(i_exp_j);             // accumulate
        end
      end
    end
  end

endmodule : sum_acc
