// tb_recip_lut.sv — bit-exact unit TB for recip_lut vs refc attn_recip (DPI-C).
// Verifies leading-one + 64-entry ROM + round-half-up >>e (round #11). REQ-U-004/005.
// 2-cycle pipeline latency.
module tb_recip_lut
  import attn_pkg::*;
;
  import "DPI-C" function int dpi_recip(input int l_q615);

  logic clk, rst_n;
  logic [L_W-1:0]   i_l;
  logic             i_l_valid;
  logic [INV_W-1:0] o_inv_l;
  logic             o_inv_l_valid;

  int unsigned mism = 0, checks = 0;

  recip_lut u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_l(i_l), .i_l_valid(i_l_valid),
    .o_inv_l(o_inv_l), .o_inv_l_valid(o_inv_l_valid)
  );

  initial clk = 0; always #5 clk = ~clk;

  // 2-cycle latency: drive, wait 2 posedges, check
  task automatic chk(input int l);
    logic [INV_W-1:0] golden;
    @(negedge clk);
    i_l = L_W'(l); i_l_valid = 1'b1;
    golden = INV_W'(dpi_recip(l));
    @(posedge clk); @(negedge clk); i_l_valid = 1'b0;
    @(posedge clk); #1;   // 2-stage pipeline output now valid
    if (o_inv_l_valid !== 1'b1 || o_inv_l !== golden) begin
      $display("FAIL l=0x%05h rtl=0x%04h golden=0x%04h v=%b", l, o_inv_l, golden, o_inv_l_valid);
      mism++;
    end
    checks++;
  endtask

  initial begin
    rst_n=0; i_l=0; i_l_valid=0;
    repeat (3) @(posedge clk); rst_n=1; @(negedge clk);

    // Tier1: l=1.0 (0x8000 -> e=0, idx0 -> 0xFFFF), l=32.0 (0x100000 -> e=5)
    chk(32'h8000);     // 1.0
    chk(32'h100000);   // 32.0
    chk(32'h10000);    // 2.0
    chk(32'hC000);     // 1.5

    // Tier2: sweep l over [1.0, 32.0] = [0x8000, 0x100000]
    for (int l = 32'h8000; l <= 32'h100000; l += 521) chk(l);

    if (mism == 0) $display("PASS recip_lut: %0d checks, ref_mismatches=0", checks);
    else           $display("FAIL recip_lut: %0d/%0d mismatches", mism, checks);
    $finish;
  end
endmodule : tb_recip_lut
