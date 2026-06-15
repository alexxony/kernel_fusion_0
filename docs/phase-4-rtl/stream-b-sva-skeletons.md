# Stream B — SVA Property Skeletons (Phase 4 -> Phase 5 formal seed)

Per-module assertion skeletons for Phase 5 formal (SymbiYosys). Derived from
docs/phase-3-uarch + iron REQ-U-001..008. `property`/`assert` per module.

## ctrl_fsm (REQ-U-006 barriers, REQ-U-007 handshake)
```systemverilog
// One-hot state invariant
property p_onehot; @(posedge sys_clk) disable iff(!sys_rst_n) $onehot(o_state); endproperty
assert property (p_onehot);

// Serial barrier (ADR-005): score*V dot never before exp_wbuf full
property p_serial_barrier;
  @(posedge sys_clk) disable iff(!sys_rst_n)
  (o_phase_sel && o_dot_en) |-> i_wbuf_full;
endproperty
assert property (p_serial_barrier);

// Two-pass barrier: pass-2 (EXP) only after m final
property p_twopass; @(posedge sys_clk) disable iff(!sys_rst_n)
  (o_state == ST_EXP) |-> $past(i_m_valid); endproperty
assert property (p_twopass);

// No deadlock cover (REQ-U-006.AC-3)
cover property (@(posedge sys_clk) o_done);
```

## scale_unit / recip_lut / output_requant (REQ-U-004 round points)
```systemverilog
// scale: 1-cyc latency valid follows raw_valid
assert property (@(posedge sys_clk) disable iff(!sys_rst_n)
  i_raw_valid |=> o_scaled_valid);
// output_requant: requant never exceeds INT8 range (sat #15)
assert property (@(posedge sys_clk) disable iff(!sys_rst_n)
  o_o_valid |-> (o_o_data >= -8'sd128 && o_o_data <= 8'sd127));
```

## dot_engine (REQ-U-002 pipeline)
```systemverilog
// L_PIPE=3 latency: result_valid is dot_en delayed by 3
assert property (@(posedge sys_clk) disable iff(!sys_rst_n)
  i_dot_en |-> ##L_PIPE o_result_valid);
```

## external streams (REQ-U-007 valid/ready, AC-1 data-stable)
```systemverilog
// q/k/v/o: data stable while valid && !ready
assert property (@(posedge sys_clk) disable iff(!sys_rst_n)
  (o_o_valid && !i_o_ready) |=> $stable(o_o_data) && o_o_valid);
```

## sum_acc overflow bound (REQ-U-003)
```systemverilog
assert property (@(posedge sys_clk) disable iff(!sys_rst_n) o_l <= L_MAX);
```
