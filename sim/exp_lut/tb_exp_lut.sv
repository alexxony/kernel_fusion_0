// tb_exp_lut.sv — bit-exact unit TB for exp_lut vs refc (attn_exp_index + exp_lut ROM).
// Verifies idx saturation + ROM contents bit-exact (REQ-U-004/005). DPI-C golden.
// Golden exp[idx] obtained via attn_exp_index + DPI accessor on the refc ctx LUT.
module tb_exp_lut
  import attn_pkg::*;
;
  import "DPI-C" function int attn_exp_index(input int m_minus_score_q4);
  import "DPI-C" function int dpi_exp_rom(input int idx);   // accessor (refc ctx exp_lut[idx])

  logic clk, rst_n;
  logic signed [SCORE_W-1:0] i_score_j, i_m;
  logic                      i_rd_valid;
  logic [IDX_W-1:0]          i_wbuf_wr_idx, i_wbuf_rd_idx;
  logic                      i_clr;
  logic [EXP_W-1:0]          o_exp_j, o_exp_j_rd;
  logic                      o_exp_valid, o_wbuf_full;

  int unsigned mism = 0, checks = 0;

  exp_lut u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_score_j(i_score_j), .i_m(i_m), .i_rd_valid(i_rd_valid),
    .i_wbuf_wr_idx(i_wbuf_wr_idx), .i_wbuf_rd_idx(i_wbuf_rd_idx), .i_clr(i_clr),
    .o_exp_j(o_exp_j), .o_exp_valid(o_exp_valid),
    .o_exp_j_rd(o_exp_j_rd), .o_wbuf_full(o_wbuf_full)
  );

  initial clk = 0; always #5 clk = ~clk;

  // exp generation check: drive (m, score), expect exp_rom[attn_exp_index(m-score)]
  task automatic gen(input int m, input int score, input int widx);
    logic [EXP_W-1:0] golden;
    int idx;
    @(negedge clk);
    i_m = SCORE_W'(m); i_score_j = SCORE_W'(score);
    i_rd_valid = 1'b1; i_wbuf_wr_idx = IDX_W'(widx); i_clr = 1'b0;
    idx    = attn_exp_index(m - score);
    golden = EXP_W'(dpi_exp_rom(idx));
    @(posedge clk); #1; @(negedge clk);
    i_rd_valid = 1'b0;
    if (o_exp_valid !== 1'b1 || o_exp_j !== golden) begin
      $display("FAIL m=%0d score=%0d idx=%0d rtl=0x%04h golden=0x%04h", m, score, idx, o_exp_j, golden);
      mism++;
    end
    checks++;
  endtask

  initial begin
    rst_n=0; i_score_j=0; i_m=0; i_rd_valid=0; i_wbuf_wr_idx=0; i_wbuf_rd_idx=0; i_clr=1;
    repeat (3) @(posedge clk); rst_n=1; @(negedge clk); i_clr=0;

    // Tier1 smoke: arg=0 (idx0 exp=0x8000), small, large (sat to 255)
    gen(0, 0, 0);                 // d=0 -> exp(0)=0x8000
    gen(16, 0, 1);                // d=16 (Q17.4 -> 1.0) idx=16
    gen(100000, 0, 2);            // huge d -> sat idx 255 (exp~0)
    gen(64, 48, 3);               // d=16

    // Tier2: sweep m-score over [0, 4096] covering all 256 idx + sat region
    for (int d = 0; d <= 4096; d += 7) gen(d, 0, d % N);

    if (mism == 0) $display("PASS exp_lut: %0d checks, ref_mismatches=0", checks);
    else           $display("FAIL exp_lut: %0d/%0d mismatches", mism, checks);
    $finish;
  end
endmodule : tb_exp_lut
