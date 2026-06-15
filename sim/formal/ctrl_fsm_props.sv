// Phase 5 V2 formal — ctrl_fsm safety + reachability (yosys immediate-assertion idiom).
// CRIT-001 fix: yosys read_verilog -sv -formal does NOT elaborate SystemVerilog `bind`, so the
// previously-bound props module was dropped and 0 property cells reached the solver (vacuous suite).
// This file now defines the props module + an FV wrapper (ctrl_fsm_fv) that inline-instantiates the
// DUT and the monitor, wiring monitor inputs from DUT ports via slang-resolved hierarchical refs.
// Elaborate with: read_slang ... ctrl_fsm.sv ctrl_fsm_props.sv --top ctrl_fsm_fv.
// RTL (rtl/ctrl_fsm/ctrl_fsm.sv) is UNTOUCHED.
module ctrl_fsm_props (
  input logic        sys_clk,
  input logic        sys_rst_n,
  input logic [9:0]  o_state,
  input logic        o_phase_sel,
  input logic        o_dot_en,
  input logic        i_wbuf_full,
  input logic        i_v_buf_full,
  input logic        i_m_valid,
  // QW-1 cross-module timing-contract sources + DUT-internal mirrors (hierarchical-ref tapped)
  input logic        i_req_o_valid,   // output_requant valid handshake source
  input logic        i_o_ready,       // downstream ready
  input logic        dut_req_stall,   // ctrl_fsm.sv:110  req_stall (mirror of requant stall)
  input logic        dut_exp_v_q      // ctrl_fsm.sv:266  exp_v_q (mirror of exp_lut o_exp_valid)
);
  localparam logic [9:0] ST_EXP=10'b00_0001_0000, ST_SCOREV=10'b00_0100_0000,
                         ST_NORM=10'b00_1000_0000, ST_ROWEND=10'b01_0000_0000,
                         ST_BAR1=10'b00_0000_1000, ST_BAR2=10'b00_0010_0000;

  logic wbuf_q, vbuf_q, m_q, rst_q;
  logic [9:0] state_q;             // previous-cycle state (for transition-edge properties)
  logic rst1_q, rst2_q;            // reset-history chain (settle window)
  wire  settled = rst_q && rst1_q && rst2_q;

  // one-hot(10) check without $onehot (slang rejects $onehot under read_slang): exactly one bit set.
  // popcount==1 expressed as (state != 0) && ((state & (state-1)) == 0).
  wire onehot10 = (o_state != 10'd0) && ((o_state & (o_state - 10'd1)) == 10'd0);

  always @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      wbuf_q <= 1'b0; vbuf_q <= 1'b0; m_q <= 1'b0; rst_q <= 1'b0;
      rst1_q <= 1'b0; rst2_q <= 1'b0;
    end else begin
      wbuf_q  <= i_wbuf_full;
      vbuf_q  <= i_v_buf_full;
      m_q     <= i_m_valid;
      state_q <= o_state;
      rst_q   <= sys_rst_n;
      rst1_q  <= rst_q;
      rst2_q  <= rst1_q;
    end
  end

  always @(posedge sys_clk) begin
    if (sys_rst_n) begin
      // one-hot state invariant (FSM integrity) — holds every cycle out of reset.
      a_onehot: assert (onehot10);

      // ADR-005 serial barrier (BAR2): the FSM may ENTER ST_SCOREV only from ST_BAR2 with BOTH
      // exp_wbuf and v_buf full on the transition cycle (RTL ctrl_fsm.sv:125:
      //   ST_BAR2: if (i_wbuf_full && i_v_buf_full) next_state = ST_SCOREV).
      // Asserted on the ENTRY EDGE (prev BAR2, now SCOREV): wbuf_q/vbuf_q are i_wbuf_full/i_v_buf_full
      // sampled on that BAR2 cycle. This is the genuine, k-inductive serial-barrier invariant.
      // (A blanket "in-SCOREV => i_wbuf_full" form is NOT an RTL invariant: i_wbuf_full is a free
      //  environment input the RTL only samples at the barrier edge, so it is bounded-only.)
      if (settled && state_q==ST_BAR2 && o_state==ST_SCOREV)
        a_serial_barrier: assert (wbuf_q && vbuf_q);

      // score*V dot launch implies we are in the score*V phase (phase_sel arms with the state).
      if (settled && o_phase_sel && o_dot_en)
        a_scorev_guard: assert (o_state==ST_SCOREV);

      // two-pass ordering (MAJ-002 family): the FSM may ENTER ST_EXP only from ST_BAR1 with
      // i_m_valid asserted on the transition cycle (RTL ctrl_fsm.sv:123:
      //   ST_BAR1: if (qkt_res==N && i_m_valid) next_state = ST_EXP).
      // Assert on the ENTRY EDGE only (prev state BAR1, now EXP) — m_q is i_m_valid sampled on the
      // prior (BAR1) cycle, i.e. exactly the transition condition. NOT every EXP cycle: the FSM
      // dwells in ST_EXP for N beats while i_m_valid (a free PI) may de-assert, which would falsely
      // fail a blanket "EXP => m_q" claim. This edge form is the genuine two-pass-ordering invariant.
      if (settled && state_q==ST_BAR1 && o_state==ST_EXP)
        a_twopass: assert (m_q);

      // QW-1: cross-module timing-contract invariants (formalize the two implicit mirrors that
      // were the most fragile couplings in ctrl_fsm — fail loudly if a future latency edit desyncs).
      // (a) req_stall (ctrl_fsm.sv:110) is a COMBINATIONAL mirror of the output_requant stall
      //     condition (valid && !ready). It must equal i_req_o_valid && !i_o_ready every cycle.
      if (settled)
        a_reqstall_mirror: assert (dut_req_stall == (i_req_o_valid && !i_o_ready));

      // (b) exp_v_q (ctrl_fsm.sv:266) is a REGISTERED mirror of exp_lut.o_exp_valid, which itself
      //     is registered i_rd_valid(=ST_EXP). So exp_v_q this cycle == (state==ST_EXP) last cycle.
      //     state_q holds the previous-cycle o_state, so the contract is exp_v_q == (state_q==ST_EXP).
      if (settled)
        a_expvq_mirror: assert (dut_exp_v_q == (state_q == ST_EXP));

      // REQ-U-006.AC-3 progress witnesses (MAJ-002 fix): genuine bounded-reachability COVERs prove
      // the FSM can actually pass BOTH barriers and complete a row — reaching the post-BAR2 score*V
      // state and the ST_ROWEND row-completion state. This is the real no-deadlock evidence (the
      // ADR-005/BAR1/BAR2 barriers are passable, not a livelock). Run under the [cover] sby task.
      c_reach_scorev: cover (o_state == ST_SCOREV);
      c_reach_norm:   cover (o_state == ST_NORM);
      c_reach_rowend: cover (o_state == ST_ROWEND);
    end
  end
endmodule

// ---------------------------------------------------------------------------
// FV wrapper: DUT + monitor inline-instantiated; guaranteed power-on reset.
// por_n initializes to 0 (yosys honors sync-reg init in formal) so every trace begins with a real
// reset pulse — prevents the solver from seeding async regs with adversarial anyinit values and then
// skipping reset. i_rst_req_n is still a free PI that may re-assert reset later. All other DUT inputs
// are free PIs (the safety/cover properties hold under arbitrary stimulus).
// ---------------------------------------------------------------------------
module ctrl_fsm_fv (
  input logic sys_clk,
  input logic i_rst_req_n,
  // free stimulus PIs
  input logic i_start, i_q_valid, i_k_valid, i_v_valid, i_o_ready,
  input logic i_k_buf_full, i_v_buf_full, i_q_row_full, i_m_valid, i_wbuf_full,
  input logic i_inv_l_valid, i_dot_result_valid, i_scaled_valid, i_req_o_valid
);
  logic por_n = 1'b0;
  always @(posedge sys_clk) por_n <= 1'b1;
  wire sys_rst_n = por_n & i_rst_req_n;

  // observed outputs (left unconnected at wrapper level; tapped via hierarchical refs).
  ctrl_fsm u_dut (
    .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
    .i_start(i_start), .o_done(),
    .i_q_valid(i_q_valid), .i_k_valid(i_k_valid), .i_v_valid(i_v_valid),
    .o_q_ready(), .o_k_ready(), .o_v_ready(),
    .o_o_valid(), .i_o_ready(i_o_ready),
    .i_k_buf_full(i_k_buf_full), .i_v_buf_full(i_v_buf_full), .i_q_row_full(i_q_row_full),
    .i_m_valid(i_m_valid), .i_wbuf_full(i_wbuf_full), .i_inv_l_valid(i_inv_l_valid),
    .i_dot_result_valid(i_dot_result_valid), .i_scaled_valid(i_scaled_valid),
    .i_req_o_valid(i_req_o_valid),
    .o_phase_sel(), .o_dot_en(),
    .o_q_wr_idx(), .o_k_wr_idx(), .o_v_wr_idx(), .o_kv_rd_idx(),
    .o_score_wr_idx(), .o_score_rd_idx(), .o_wbuf_wr_idx(), .o_wbuf_rd_idx(),
    .o_oacc_idx(), .o_out_c(),
    .o_row_start(), .o_exp_row_start(), .o_scv_row_start(),
    .o_elem_valid(), .o_clr_problem(), .o_q_consume(), .o_state()
  );

  ctrl_fsm_props u_props (
    .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
    .o_state(u_dut.o_state), .o_phase_sel(u_dut.o_phase_sel), .o_dot_en(u_dut.o_dot_en),
    .i_wbuf_full(i_wbuf_full), .i_v_buf_full(i_v_buf_full), .i_m_valid(i_m_valid),
    // QW-1: source PIs + DUT-internal mirrors via slang-resolved hierarchical refs
    .i_req_o_valid(i_req_o_valid), .i_o_ready(i_o_ready),
    .dut_req_stall(u_dut.req_stall), .dut_exp_v_q(u_dut.exp_v_q)
  );
endmodule
