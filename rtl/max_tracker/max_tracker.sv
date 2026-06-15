// max_tracker.sv — pass-1 running row max m (Q17.4), seeded at j==0.
// uArch: docs/phase-3-uarch/max_tracker.md. REQ-F-006, REQ-A-003, REQ-U-003.
// Bit-exact ref: if (j==0 || score[j]>m) m=score[j]. Signed compare.
module max_tracker
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic signed [SCORE_W-1:0] i_scaled,
  input  logic                 i_scaled_valid,
  input  logic                 i_row_start,   // seed first compare (j==0)
  output logic signed [SCORE_W-1:0] o_m,
  output logic                 o_m_valid      // pulses each accepted update
);

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      o_m       <= '0;
      o_m_valid <= 1'b0;
    end else begin
      o_m_valid <= i_scaled_valid;
      if (i_scaled_valid) begin
        if (i_row_start) begin
          o_m <= i_scaled;                       // seed at j==0
        end else if ($signed(i_scaled) > $signed(o_m)) begin
          o_m <= i_scaled;                       // running max
        end
      end
    end
  end

endmodule : max_tracker
