// k_buf.sv — full K buffer (32x32 INT8 flop array), 8b write / 256b row read.
// uArch: docs/phase-3-uarch/k_buf.md. REQ-F-002/003/004, REQ-U-001/005/007.
// Width-asymmetric flop array (decision: flops, not SRAM). Combinational row read.
module k_buf
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  // external k_stream (valid/ready)
  input  logic signed [DATA_W-1:0] i_k_data,
  input  logic                 i_k_valid,
  output logic                 o_k_ready,
  // ctrl_fsm
  input  logic                 i_wr_en,
  input  logic [WIDX_W-1:0]    i_wr_idx,   // linear row-major write addr
  input  logic                 i_clr,      // clear for next problem (i_start)
  // dot_engine B (parallel read, addr j)
  input  logic [IDX_W-1:0]     i_rd_idx,
  output logic signed [ROW_W-1:0]  o_k_row,
  output logic                 o_buf_full
);

  logic signed [DATA_W-1:0] k_mem [0:N-1][0:DK-1];
  logic [WIDX_W-1:0]        wr_cnt;
  logic                     full_q;

  assign o_k_ready  = ~full_q;
  assign o_buf_full = full_q;

  // combinational 256b row read of row i_rd_idx
  always_comb begin
    o_k_row = '0;
    for (int c = 0; c < DK; c++) begin
      o_k_row[c*DATA_W +: DATA_W] = k_mem[i_rd_idx][c];
    end
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      wr_cnt <= '0;
      full_q <= 1'b0;
    end else if (i_clr) begin
      wr_cnt <= '0;
      full_q <= 1'b0;
    end else if (i_wr_en && i_k_valid && o_k_ready) begin
      // decode linear addr -> [row][col]
      k_mem[i_wr_idx[WIDX_W-1:IDX_W]][i_wr_idx[IDX_W-1:0]] <= i_k_data;
      if (wr_cnt == WIDX_W'(N*DK-1)) begin
        full_q <= 1'b1;
      end
      wr_cnt <= wr_cnt + WIDX_W'(1);
    end
  end

endmodule : k_buf
