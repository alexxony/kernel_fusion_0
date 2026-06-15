// tb_score_regfile.sv — unit TB for score_regfile (storage, 1W/1R, comb read).
// Tier1 smoke + Tier2: write all 32 entries (22b Q17.4), read back combinationally.
// REQ-U-005/007. Verilator --timing.
module tb_score_regfile
  import attn_pkg::*;
;
  logic clk, rst_n;
  logic signed [SCORE_W-1:0] i_scaled;
  logic                      i_wr_en;
  logic [IDX_W-1:0]          i_wr_idx;
  logic [IDX_W-1:0]          i_rd_idx;
  logic signed [SCORE_W-1:0] o_score_j;

  int unsigned mismatches = 0;
  int unsigned checks     = 0;

  score_regfile u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_scaled(i_scaled), .i_wr_en(i_wr_en), .i_wr_idx(i_wr_idx),
    .i_rd_idx(i_rd_idx), .o_score_j(o_score_j)
  );

  initial clk = 0;
  always #5 clk = ~clk;

  logic signed [SCORE_W-1:0] golden [0:N-1];

  task automatic wr(input int idx, input int val);
    @(negedge clk);
    i_wr_idx = IDX_W'(idx);
    i_scaled = SCORE_W'(val);
    i_wr_en  = 1'b1;
    golden[idx] = SCORE_W'(val);
    @(posedge clk); #1;
    @(negedge clk);
    i_wr_en = 1'b0;
  endtask

  task automatic rd_check(input int idx);
    @(negedge clk);
    i_rd_idx = IDX_W'(idx);
    #1;
    if (o_score_j !== golden[idx]) begin
      $display("FAIL idx %0d rtl=%0d golden=%0d", idx, o_score_j, golden[idx]); mismatches++;
    end
    checks++;
  endtask

  initial begin
    rst_n=0; i_scaled=0; i_wr_en=0; i_wr_idx=0; i_rd_idx=0;
    repeat (3) @(posedge clk);
    rst_n = 1; @(negedge clk);

    // Tier1 smoke
    wr(0, 17); wr(5, -99); rd_check(0); rd_check(5);

    // Tier2: write all 32 with boundary Q17.4 values, read back
    wr(0, 0);
    wr(1, (1<<(SCORE_W-1))-1);   // +max signed 22b
    wr(2, -(1<<(SCORE_W-1)));    // -max signed 22b
    for (int i = 3; i < N; i++) wr(i, ((i*12345) % (1<<SCORE_W)) - (1<<(SCORE_W-1)));
    for (int i = 0; i < N; i++) rd_check(i);
    // overwrite + reread (no-reset RF semantics)
    for (int i = 0; i < N; i++) wr(i, -i);
    for (int i = 0; i < N; i++) rd_check(i);

    if (mismatches == 0)
      $display("PASS score_regfile: %0d checks, ref_mismatches=0", checks);
    else
      $display("FAIL score_regfile: %0d/%0d mismatches", mismatches, checks);
    $finish;
  end
endmodule : tb_score_regfile
