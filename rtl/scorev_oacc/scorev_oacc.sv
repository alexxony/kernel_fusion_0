// scorev_oacc.sv — pass-2 O accumulator: 32 x INT32, row-stationary 1/cyc accumulate.
// uArch: docs/phase-3-uarch/scorev_oacc.md. REQ-F-009/003, REQ-U-003. NO round (un-normalized).
// Bit-exact ref: oacc[c] += e_j*V[j][c]. 32-wide parallel RMW; INT32 add associative/exact.
// i_wv packs 32 x 24b per-column products (one V row j's contribution).
module scorev_oacc
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  input  logic signed [N*WV_W-1:0] i_wv,       // 32 x 24b products exp_j*V[j][c]
  input  logic                 i_wv_valid,     // 1/cyc accumulate (one V row j)
  input  logic                 i_row_start,    // first V row (j==0): seed instead of add
  input  logic [IDX_W-1:0]     i_rd_idx,       // per-elem read at normalize
  output logic signed [ACC_W-1:0]  o_oacc
);

  logic signed [ACC_W-1:0] oacc_mem [0:DV-1];

  assign o_oacc = oacc_mem[i_rd_idx];

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      for (int c = 0; c < DV; c++) begin
        oacc_mem[c] <= '0;
      end
    end else if (i_wv_valid) begin
      for (int c = 0; c < DV; c++) begin
        automatic logic signed [WV_W-1:0] wv_c = i_wv[c*WV_W +: WV_W];
        if (i_row_start) begin
          oacc_mem[c] <= ACC_W'(wv_c);                  // seed (clear + first row)
        end else begin
          oacc_mem[c] <= oacc_mem[c] + ACC_W'(wv_c);    // accumulate (sign-extended)
        end
      end
    end
  end

endmodule : scorev_oacc
