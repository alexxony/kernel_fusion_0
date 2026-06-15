// v_buf.sv — full V buffer (32x32 INT8 flop array), 8b write / 256b row read.
// uArch: docs/phase-3-uarch/v_buf.md. REQ-F-002/003/009, REQ-U-001/005/007.
// Lazy-V ingest (may overlap pass-1). Combinational row read for score*V.
module v_buf
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  // external v_stream (valid/ready)
  input  logic signed [DATA_W-1:0] i_v_data,
  input  logic                 i_v_valid,
  output logic                 o_v_ready,
  // ctrl_fsm
  input  logic                 i_wr_en,
  input  logic [WIDX_W-1:0]    i_wr_idx,
  input  logic                 i_clr,
  // dot_engine B (parallel read, addr j)
  input  logic [IDX_W-1:0]     i_rd_idx,
  output logic signed [ROW_W-1:0]  o_v_row,
  output logic                 o_buf_full
);

  logic signed [DATA_W-1:0] v_mem [0:N-1][0:DV-1];
  logic [WIDX_W-1:0]        wr_cnt;
  logic                     full_q;

  assign o_v_ready  = ~full_q;
  assign o_buf_full = full_q;

  always_comb begin
    o_v_row = '0;
    for (int c = 0; c < DV; c++) begin
      o_v_row[c*DATA_W +: DATA_W] = v_mem[i_rd_idx][c];
    end
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      wr_cnt <= '0;
      full_q <= 1'b0;
    end else if (i_clr) begin
      wr_cnt <= '0;
      full_q <= 1'b0;
    end else if (i_wr_en && i_v_valid && o_v_ready) begin
      v_mem[i_wr_idx[WIDX_W-1:IDX_W]][i_wr_idx[IDX_W-1:0]] <= i_v_data;
      if (wr_cnt == WIDX_W'(N*DV-1)) begin
        full_q <= 1'b1;
      end
      wr_cnt <= wr_cnt + WIDX_W'(1);
    end
  end

endmodule : v_buf
