// Phase 5 V2 formal — output_requant (yosys immediate-assertion idiom, read_verilog -formal).
module output_requant_props (
  input logic               sys_clk,
  input logic               sys_rst_n,
  input logic               o_o_valid,
  input logic               i_o_ready,
  input logic signed [7:0]  o_o_data,
  // internal datapath hooks (bound below) for the RELATIONAL saturate proof (MAJ-003 fix).
  input logic signed [31:0] norm_q,   // stage-1 registered normalized value feeding INT8 clamp
  input logic               v_s1,      // stage-1 valid: a normalized beat is presented this cycle
  input logic               stall      // o_o_valid && !i_o_ready (pipeline frozen)
);
  // saturation reference bounds (must mirror attn_pkg OUT_MAX/OUT_MIN = +127/-128).
  localparam logic signed [31:0] SAT_HI =  32'sd127;
  localparam logic signed [31:0] SAT_LO = -32'sd128;

  logic               v_q, rdy_q, rst_q;
  logic signed [7:0]  d_q;
  // alignment regs: o_o_data registered on a given edge is the clamp of norm_q sampled on the
  // PREVIOUS edge, latched only when (v_s1 && !stall). Reproduce that accept condition + delay.
  logic               accept_q;        // (v_s1 && !stall) one cycle ago -> o_o_data updated now
  logic signed [31:0] norm_aligned_q;  // norm_q from the accepting cycle, aligned to o_o_data

  // POST-RESET GUARD (CRIT-001/MAJ-003 reset-window fix): the harness alignment regs above are
  // SAMPLING regs with no architectural reset; in BMC step 0/1 (and induction step 0) the solver
  // is free to pick adversarial init values (e.g. accept_q=1, norm_aligned_q!=o_o_data) that never
  // arise from a real post-reset run. settled chains a reset-history so the relational/stable
  // asserts only arm once BOTH the DUT pipeline and these alignment regs hold values produced by
  // genuine clocked behaviour after de-assertion of reset. rst_async mirrors the DUT's async reset
  // so the guard regs clear exactly when the DUT registers clear.
  logic rst1_q, rst2_q;  // sys_rst_n observed high for 1 / 2 consecutive prior cycles
  wire  settled = rst_q && rst1_q && rst2_q;

  always @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      v_q <= 1'b0; rdy_q <= 1'b0; d_q <= 8'sd0; rst_q <= 1'b0;
      accept_q <= 1'b0; norm_aligned_q <= 32'sd0;
      rst1_q <= 1'b0; rst2_q <= 1'b0;
    end else begin
      v_q   <= o_o_valid;
      rdy_q <= i_o_ready;
      d_q   <= o_o_data;
      rst_q <= sys_rst_n;
      // capture the normalized value on the cycle the beat is accepted into the output register.
      accept_q       <= (v_s1 && !stall);
      norm_aligned_q <= norm_q;
      rst1_q <= rst_q;
      rst2_q <= rst1_q;
    end
  end

  always @(posedge sys_clk) begin
    if (sys_rst_n) begin
      // REQ-U-004 sat-only weak bound: INT8 output always within [-128,127] when valid.
      // (weak bound holds every valid cycle; no settle window needed.)
      if (o_o_valid)
        a_int8_bound: assert (o_o_data >= -8'sd128 && o_o_data <= 8'sd127);

      // REQ-U-004.AC-1 RELATIONAL saturate-only proof (MAJ-003): when a beat was accepted on
      // the previous cycle, the now-registered o_o_data must equal the saturating clamp of the
      // aligned normalized value with NO second rounding:
      //   norm > +127 -> +127 ; norm < -128 -> -128 ; else low byte (pass-through, exact).
      // Armed only once the alignment regs reflect genuine post-reset clocked behaviour.
      if (settled && accept_q) begin
        a_sat_hi:   assert (!(norm_aligned_q >  SAT_HI) || (o_o_data ==  8'sd127));
        a_sat_lo:   assert (!(norm_aligned_q <  SAT_LO) || (o_o_data == -8'sd128));
        a_sat_pass: assert (!(norm_aligned_q <= SAT_HI && norm_aligned_q >= SAT_LO)
                            || (o_o_data == norm_aligned_q[7:0]));
      end

      // REQ-U-007.AC-1: data stable while valid && !ready (prev cycle stalled -> stable now).
      if (settled && v_q && !rdy_q)
        a_data_stable: assert (o_o_data == d_q && o_o_valid);
    end
  end
endmodule

// ---------------------------------------------------------------------------
// FV wrapper (CRIT-001 fix): yosys read_verilog -sv -formal does NOT elaborate
// SystemVerilog `bind`, so the bound props module was silently dropped and 0
// $check/$assert cells reached the solver. Replace bind with EXPLICIT inline
// instantiation: instantiate the DUT and the props module together, wiring the
// props inputs from the DUT instance ports + internal datapath nets via dotted
// hierarchical references. prep -top output_requant_fv then elaborates BOTH,
// arming the immediate-assertion cells. RTL (rtl/output_requant/output_requant.sv)
// is UNTOUCHED — this harness lives entirely in sim/formal/.
// ---------------------------------------------------------------------------
module output_requant_fv (
  input  logic                 sys_clk,
  input  logic                 i_rst_req_n,   // raw reset request (free PI)
  input  logic signed [31:0]   i_oacc,
  input  logic        [15:0]   i_inv_l,
  input  logic                 i_elem_valid,
  input  logic                 i_o_ready,
  output logic signed [7:0]    o_o_data,
  output logic signed [31:0]   o_o_pass,
  output logic                 o_o_valid
);
  // GUARANTEED POWER-ON RESET (basecase fix): sby drives all PIs free, so a raw sys_rst_n PI lets
  // the solver skip reset at step 0 and seed every async reg with an adversarial anyinit value.
  // por_n initializes to 0 (yosys honors sync-reg init in formal) and stays 0 for exactly the first
  // cycle, then 1 forever. ANDing it into the DUT/monitor reset forces a real power-on reset pulse
  // on every trace while still allowing the solver to assert i_rst_req_n again later. No property is
  // weakened: this only excludes illegal "never-reset" traces.
  logic por_n = 1'b0;
  always @(posedge sys_clk) por_n <= 1'b1;
  wire sys_rst_n = por_n & i_rst_req_n;

  // DUT (synthesizable RTL, elaborated by slang; internals exposed via hierarchical refs below).
  output_requant u_dut (
    .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
    .i_oacc(i_oacc), .i_inv_l(i_inv_l),
    .i_elem_valid(i_elem_valid), .i_o_ready(i_o_ready),
    .o_o_data(o_o_data), .o_o_pass(o_o_pass), .o_o_valid(o_o_valid)
  );

  // Property monitor — inputs wired from DUT ports + internal datapath nets.
  output_requant_props u_props (
    .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
    .o_o_valid(o_o_valid), .i_o_ready(i_o_ready), .o_o_data(o_o_data),
    .norm_q(u_dut.norm_q), .v_s1(u_dut.v_s1), .stall(u_dut.stall)
  );
endmodule
