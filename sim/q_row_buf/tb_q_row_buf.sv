// tb_q_row_buf.sv — unit TB for q_row_buf (storage, no DPI).
// Tier1 smoke + Tier2: ingest 32 INT8, check o_row_full + 32-parallel lanes == inputs.
// REQ-U-005/007. Verilator --timing.
module tb_q_row_buf
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic signed [DATA_W-1:0] i_q_data;
  logic                     i_q_valid;
  logic                     o_q_ready;
  logic                     i_wr_en;
  logic                     i_row_consumed;
  logic signed [ROW_W-1:0]  o_q_row;
  logic                     o_row_full;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  q_row_buf u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_q_data(i_q_data), .i_q_valid(i_q_valid), .o_q_ready(o_q_ready),
    .i_wr_en(i_wr_en), .i_row_consumed(i_row_consumed),
    .o_q_row(o_q_row), .o_row_full(o_row_full)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic signed [DATA_W-1:0] golden [0:N-1];

  task automatic write_beat(input int idx, input int val);
    @(negedge clk);
    i_q_data  = DATA_W'(val);
    i_q_valid = 1'b1;
    i_wr_en   = 1'b1;
    golden[idx] = DATA_W'(val);
    @(posedge clk); #1;
    @(negedge clk);
    i_q_valid = 1'b0; i_wr_en = 1'b0;
  endtask

  task automatic check_row();
    @(negedge clk);
    if (o_row_full !== 1'b1) begin
      $display("FAIL o_row_full not asserted after 32 writes"); mismatches++;
    end
    for (int c = 0; c < N; c++) begin
      logic signed [DATA_W-1:0] lane;
      lane = o_q_row[c*DATA_W +: DATA_W];
      if (lane !== golden[c]) begin
        $display("FAIL lane %0d rtl=%0d golden=%0d", c, lane, golden[c]); mismatches++;
      end
      checks++;
    end
  endtask

  task automatic do_consume();
    @(negedge clk);
    i_row_consumed = 1'b1;
    @(posedge clk); #1;
    @(negedge clk);
    i_row_consumed = 1'b0;
  endtask

  initial begin
    rst_n=0; i_q_data=0; i_q_valid=0; i_wr_en=0; i_row_consumed=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke: fill row with index pattern, check full + lanes
    for (int c = 0; c < N; c++) write_beat(c, c - 16);  // signed sweep -16..15
    check_row();
    do_consume();
    if (o_row_full !== 1'b0) begin $display("FAIL row not freed after consume"); mismatches++; end
    checks++;

    // Tier2: boundary values (all -128, all 127, alt, random)
    for (int c = 0; c < N; c++) write_beat(c, -128);
    check_row(); do_consume();
    for (int c = 0; c < N; c++) write_beat(c, 127);
    check_row(); do_consume();
    for (int rnd = 0; rnd < 8; rnd++) begin
      for (int c = 0; c < N; c++) write_beat(c, ($random % 256) - 128);
      check_row(); do_consume();
    end

    if (mismatches == 0)
      $display("PASS q_row_buf: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL q_row_buf: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_q_row_buf
