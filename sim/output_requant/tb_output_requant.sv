// tb_output_requant.sv — bit-exact unit TB for output_requant vs refc normalize+requant.
// Verifies round #14 (>>31 round-half-up) + sat-only #15 (clip[-128,127], NO 2nd round).
// REQ-U-004. Golden computed in TB mirroring attn_ref_process normalize loop. 2-cyc pipe.
module tb_output_requant
  import attn_pkg::*;
;
  import "DPI-C" function longint dpi_round_half_up(input longint v, input int f);

  logic clk, rst_n;
  logic signed [ACC_W-1:0] i_oacc;
  logic [INV_W-1:0]        i_inv_l;
  logic                    i_elem_valid, i_o_ready;
  logic signed [OUT_W-1:0] o_o_data;
  logic signed [ACC_W-1:0] o_o_pass;
  logic                    o_o_valid;

  int unsigned mism = 0, checks = 0;

  output_requant #(.OUT_FMT(0)) u_dut (
    .sys_clk(clk), .sys_rst_n(rst_n),
    .i_oacc(i_oacc), .i_inv_l(i_inv_l), .i_elem_valid(i_elem_valid), .i_o_ready(i_o_ready),
    .o_o_data(o_o_data), .o_o_pass(o_o_pass), .o_o_valid(o_o_valid)
  );

  initial clk = 0; always #5 clk = ~clk;

  function automatic logic signed [OUT_W-1:0] golden(input longint oacc, input longint inv_l);
    longint prod, norm;
    prod = oacc * inv_l;
    norm = dpi_round_half_up(prod, NORM_SHIFT);   // >>31 round-half-up
    if (norm > 127)       return 8'sd127;
    else if (norm < -128) return -8'sd128;
    else                  return norm[7:0];
  endfunction

  // 2-cycle pipeline, i_o_ready always high
  task automatic chk(input int oacc, input int inv_l);
    logic signed [OUT_W-1:0] g;
    @(negedge clk);
    i_oacc = ACC_W'(oacc); i_inv_l = INV_W'(inv_l); i_elem_valid = 1'b1; i_o_ready = 1'b1;
    g = golden(longint'(oacc), longint'(unsigned'(inv_l)));
    @(posedge clk); @(negedge clk); i_elem_valid = 1'b0;
    @(posedge clk); #1;
    if (o_o_valid !== 1'b1 || o_o_data !== g) begin
      $display("FAIL oacc=%0d inv_l=0x%04h rtl=%0d golden=%0d v=%b", oacc, inv_l, o_o_data, g, o_o_valid);
      mism++;
    end
    checks++;
  endtask

  initial begin
    rst_n=0; i_oacc=0; i_inv_l=0; i_elem_valid=0; i_o_ready=0;
    repeat (3) @(posedge clk); rst_n=1; @(negedge clk);

    // Tier1: zero, sat-high, sat-low, mid
    chk(0, 32'h8000);              // 0
    chk(134217727, 32'hFFFF);     // near +2^27 -> sat 127
    chk(-134217728, 32'hFFFF);    // -2^27 -> sat -128
    chk(1 <<< 25, 32'h0800);      // mid

    // Tier2: sweep oacc over signed accumulate range x several inv_l
    for (int il = 32'h0800; il <= 32'hFFFF; il += 4096) begin
      for (longint o = -134217728; o <= 134217728; o += 1500001) chk(int'(o), il);
    end

    if (mism == 0) $display("PASS output_requant: %0d checks, ref_mismatches=0", checks);
    else           $display("FAIL output_requant: %0d/%0d mismatches", mism, checks);
    $finish;
  end
endmodule : tb_output_requant
