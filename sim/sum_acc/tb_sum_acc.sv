// tb_sum_acc.sv — unit TB for sum_acc (running unsigned sum l Q6.15, cleared+seeded at row start).
// Golden = SV running sum. REQ-U-003. Verilator --timing. Output registered (1-cyc latency).
module tb_sum_acc
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic [EXP_W-1:0]    i_exp_j;
  logic                i_exp_valid;
  logic                i_row_start;
  logic [L_W-1:0]      o_l;
  logic                o_l_valid;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  sum_acc u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_exp_j(i_exp_j), .i_exp_valid(i_exp_valid), .i_row_start(i_row_start),
    .o_l(o_l), .o_l_valid(o_l_valid)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic [L_W-1:0] gsum;

  task automatic feed(input int val, input bit start);
    logic [EXP_W-1:0] e;  // unsigned -> zero-extend (matches RTL L_W'(i_exp_j))
    @(negedge clk);
    e = EXP_W'(val);
    i_exp_j = e;
    i_exp_valid = 1'b1;
    i_row_start = start;
    if (start) gsum = L_W'(e);
    else gsum = gsum + L_W'(e);
    @(posedge clk); #1;
    @(negedge clk);
    i_exp_valid = 1'b0; i_row_start = 1'b0;
    if (o_l_valid !== 1'b1) begin $display("FAIL l_valid low val=%0d", val); mismatches++; end
    if (o_l !== gsum) begin
      $display("FAIL o_l rtl=%0d golden=%0d (val=%0d)", o_l, gsum, val); mismatches++;
    end
    checks++;
  endtask

  // a row of N exp terms; worst case all EXP_ONE (0x8000) -> sum 0x100000 (fits L_W)
  task automatic run_row_const(input int val);
    feed(val, 1'b1);
    for (int j = 1; j < N; j++) feed(val, 1'b0);
  endtask
  task automatic run_row_rand();
    feed($random & 32'hFFFF, 1'b1);
    for (int j = 1; j < N; j++) feed($random & 32'hFFFF, 1'b0);
  endtask

  initial begin
    rst_n=0; i_exp_j=0; i_exp_valid=0; i_row_start=0; gsum=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke: small sequence (32-bit literals for int task args)
    feed(32'h1000, 1'b1); feed(32'h2000, 1'b0); feed(32'h0001, 1'b0);
    // Tier2: boundary — all exp(0)=1.0 (max sum), zeros, mixed, random rows
    run_row_const(32'h8000);   // 32 * 0x8000 = 0x100000 = L_MAX
    run_row_const(32'h0000);
    run_row_const(32'h0001);
    for (int r = 0; r < 20; r++) run_row_rand();

    if (mismatches == 0)
      $display("PASS sum_acc: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL sum_acc: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_sum_acc
