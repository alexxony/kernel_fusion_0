// tb_scale_unit.sv — bit-exact unit TB for scale_unit vs refc attn_scale_score (DPI-C).
// Tier1 smoke + Tier2 bit-exact sweep. REQ-U-003/004 (round #5). Verilator + DPI.
module tb_scale_unit
  import attn_pkg::*;
;
  // DPI import of the golden primitive (refc/src/attn_ref.c)
  import "DPI-C" function int attn_scale_score(input int raw);

  logic                    clk, rst_n;
  logic signed [RAW_W-1:0]   i_raw;
  logic                    i_raw_valid;
  logic signed [SCORE_W-1:0] o_scaled;
  logic                    o_scaled_valid;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  scale_unit u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_raw(i_raw), .i_raw_valid(i_raw_valid),
    .o_scaled(o_scaled), .o_scaled_valid(o_scaled_valid)
  );

  // clock
  initial clk = 0;
  always #5 clk = ~clk;

  // golden queue (1-cycle pipeline latency aligned)
  logic signed [SCORE_W-1:0] exp_q;
  logic                      exp_v;

  task automatic apply(input int raw);
    @(negedge clk);
    i_raw       = raw;
    i_raw_valid = 1'b1;
    // expected = sign-extend(attn_scale_score) truncated to SCORE_W
    exp_q = SCORE_W'(attn_scale_score(raw));
    exp_v = 1'b1;
    @(posedge clk);          // register captures
    #1;
    @(negedge clk);
    i_raw_valid = 1'b0;
    // check registered output this cycle
    if (o_scaled_valid !== 1'b1) begin
      $display("FAIL valid not asserted for raw=%0d", raw); mismatches++;
    end else if (o_scaled !== exp_q) begin
      $display("FAIL raw=%0d rtl=%0d(0x%0h) golden=%0d(0x%0h)",
               raw, o_scaled, o_scaled, exp_q, exp_q); mismatches++;
    end
    checks++;
  endtask

  initial begin
    rst_n = 0; i_raw = 0; i_raw_valid = 0;
    repeat (3) @(posedge clk);
    rst_n = 1;
    @(negedge clk);

    // Tier1 smoke: zero, +max, -max, small
    apply(0);
    apply(524288);    // +2^19 (worst +)
    apply(-524288);   // -2^19 (worst -)
    apply(1);
    apply(-1);

    // Tier2 sweep: bit-exact over a wide range incl round ties
    for (int r = -524288; r <= 524288; r += 977) apply(r);
    // dense near-zero (round-half-up tie boundaries)
    for (int r = -200; r <= 200; r++) apply(r);

    if (mismatches == 0)
      $display("PASS scale_unit: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL scale_unit: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end

endmodule : tb_scale_unit
