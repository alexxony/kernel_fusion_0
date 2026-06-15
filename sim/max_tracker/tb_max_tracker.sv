// tb_max_tracker.sv — unit TB for max_tracker (running signed max Q17.4, seeded at j==0).
// Golden = SV running max over random stream. REQ-U-003. Verilator --timing.
// Output registered (1-cyc latency); o_m checked aligned to that.
module tb_max_tracker
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic signed [SCORE_W-1:0] i_scaled;
  logic                      i_scaled_valid;
  logic                      i_row_start;
  logic signed [SCORE_W-1:0] o_m;
  logic                      o_m_valid;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  max_tracker u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_scaled(i_scaled), .i_scaled_valid(i_scaled_valid), .i_row_start(i_row_start),
    .o_m(o_m), .o_m_valid(o_m_valid)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic signed [SCORE_W-1:0] gmax;

  // drive one element, then check registered o_m next cycle vs golden running max
  task automatic feed(input int val, input bit start);
    @(negedge clk);
    i_scaled = SCORE_W'(val);
    i_scaled_valid = 1'b1;
    i_row_start = start;
    if (start) gmax = SCORE_W'(val);
    else if ($signed(SCORE_W'(val)) > $signed(gmax)) gmax = SCORE_W'(val);
    @(posedge clk); #1;       // register captures
    @(negedge clk);
    i_scaled_valid = 1'b0; i_row_start = 1'b0;
    if (o_m_valid !== 1'b1) begin $display("FAIL m_valid low val=%0d", val); mismatches++; end
    if (o_m !== gmax) begin
      $display("FAIL o_m rtl=%0d golden=%0d (val=%0d)", o_m, gmax, val); mismatches++;
    end
    checks++;
  endtask

  // run one row of length len with random values; first beat seeds
  task automatic run_row(input int len);
    feed(($random % (1<<SCORE_W)) - (1<<(SCORE_W-1)), 1'b1);
    for (int j = 1; j < len; j++)
      feed(($random % (1<<SCORE_W)) - (1<<(SCORE_W-1)), 1'b0);
  endtask

  initial begin
    rst_n=0; i_scaled=0; i_scaled_valid=0; i_row_start=0; gmax=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke: monotonic increasing -> max tracks last; then decreasing -> holds seed
    feed(-100, 1'b1); feed(-50, 1'b0); feed(10, 1'b0); feed(5, 1'b0);
    // Tier2: boundary seed then extremes
    feed((1<<(SCORE_W-1))-1, 1'b1);          // seed +max
    feed(-(1<<(SCORE_W-1)), 1'b0);           // -max should not displace
    feed(-(1<<(SCORE_W-1)), 1'b1);           // re-seed -max
    feed((1<<(SCORE_W-1))-1, 1'b0);          // +max displaces
    // Tier2: many random rows of length 32 (REQ row size N)
    for (int r = 0; r < 20; r++) run_row(N);

    if (mismatches == 0)
      $display("PASS max_tracker: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL max_tracker: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_max_tracker
