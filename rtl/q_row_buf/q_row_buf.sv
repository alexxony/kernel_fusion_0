// q_row_buf.sv — live Q row buffer (32xINT8 flop array, 32-parallel read).
// uArch: docs/phase-3-uarch/q_row_buf.md. REQ-F-002/003/010, REQ-U-001/005/007.
// Single sys_clk domain, no CDC. BANKS=1 baseline.
module q_row_buf
  import attn_pkg::*;
(
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  // external q_stream (valid/ready)
  input  logic signed [DATA_W-1:0] i_q_data,
  input  logic                 i_q_valid,
  output logic                 o_q_ready,
  // ctrl_fsm
  input  logic                 i_wr_en,        // gates accepted beat
  input  logic                 i_row_consumed, // frees buffer (row done in dot_engine)
  // dot_engine A (parallel read)
  output logic signed [ROW_W-1:0]  o_q_row,
  output logic                 o_row_full
);

  logic signed [DATA_W-1:0] q_row [0:N-1];
  logic [IDX_W-1:0]         wr_ptr;
  logic                     full_q;

  // ingest ready: accept until full (and not yet consumed)
  assign o_q_ready  = ~full_q;
  assign o_row_full = full_q;

  // 32-parallel combinational read (lane c -> bits [c*8 +: 8])
  always_comb begin
    o_q_row = '0;
    for (int c = 0; c < N; c++) begin
      o_q_row[c*DATA_W +: DATA_W] = q_row[c];
    end
  end

  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      wr_ptr <= '0;
      full_q <= 1'b0;
    end else begin
      if (i_row_consumed) begin
        wr_ptr <= '0;
        full_q <= 1'b0;
      end else if (i_wr_en && i_q_valid && o_q_ready) begin
        q_row[wr_ptr] <= i_q_data;
        if (wr_ptr == IDX_W'(N-1)) begin
          full_q <= 1'b1;
        end
        wr_ptr <= wr_ptr + IDX_W'(1);
      end
    end
  end

endmodule : q_row_buf
