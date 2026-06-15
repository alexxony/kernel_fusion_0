// tb_k_buf.sv — unit TB for k_buf (storage, no DPI).
// Tier1 smoke + Tier2: linear 10b row-major write of 1024 INT8, o_buf_full after 1024,
// read back 256b rows by i_rd_idx and check lanes. REQ-U-005/007. Verilator --timing.
module tb_k_buf
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic signed [DATA_W-1:0] i_k_data;
  logic                     i_k_valid;
  logic                     o_k_ready;
  logic                     i_wr_en;
  logic [WIDX_W-1:0]        i_wr_idx;
  logic                     i_clr;
  logic [IDX_W-1:0]         i_rd_idx;
  logic signed [ROW_W-1:0]  o_k_row;
  logic                     o_buf_full;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  k_buf u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_k_data(i_k_data), .i_k_valid(i_k_valid), .o_k_ready(o_k_ready),
    .i_wr_en(i_wr_en), .i_wr_idx(i_wr_idx), .i_clr(i_clr),
    .i_rd_idx(i_rd_idx), .o_k_row(o_k_row), .o_buf_full(o_buf_full)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic signed [DATA_W-1:0] golden [0:N-1][0:DK-1];

  task automatic wr(input int idx, input int val);
    @(negedge clk);
    i_wr_idx = WIDX_W'(idx);
    i_k_data = DATA_W'(val);
    i_k_valid = 1'b1; i_wr_en = 1'b1;
    golden[idx[WIDX_W-1:IDX_W]][idx[IDX_W-1:0]] = DATA_W'(val);
    @(posedge clk); #1;
    @(negedge clk);
    i_k_valid = 1'b0; i_wr_en = 1'b0;
  endtask

  task automatic rd_check(input int row);
    @(negedge clk);
    i_rd_idx = IDX_W'(row);
    #1;
    for (int c = 0; c < DK; c++) begin
      logic signed [DATA_W-1:0] lane;
      lane = o_k_row[c*DATA_W +: DATA_W];
      if (lane !== golden[row][c]) begin
        $display("FAIL row %0d col %0d rtl=%0d golden=%0d", row, c, lane, golden[row][c]);
        mismatches++;
      end
      checks++;
    end
  endtask

  initial begin
    rst_n=0; i_k_data=0; i_k_valid=0; i_wr_en=0; i_wr_idx=0; i_clr=0; i_rd_idx=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke: write a few, read row 0
    wr(0, 5); wr(1, -7); wr(2, 100);
    rd_check(0);

    // clear wr_cnt (full-flag is a total-accepted-write counter, not addr-based);
    // smoke writes above advance it, so reset before the exact 1024-write fill.
    @(negedge clk); i_clr = 1'b1; @(posedge clk); #1; @(negedge clk); i_clr = 1'b0;

    // Tier2: full linear write 0..1023 with pattern, check full + readback all rows
    for (int idx = 0; idx < N*DK; idx++) wr(idx, ((idx * 7) % 256) - 128);
    @(negedge clk);
    if (o_buf_full !== 1'b1) begin $display("FAIL o_buf_full not set after 1024 writes"); mismatches++; end
    checks++;
    for (int row = 0; row < N; row++) rd_check(row);

    if (mismatches == 0)
      $display("PASS k_buf: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL k_buf: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_k_buf
