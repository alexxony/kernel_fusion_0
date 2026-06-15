# V3 — CDC / RDC Analysis (attention-core)

Date: 2026-06-15 · Scope: confirmation pass (REQ-U-001 single clock domain) · Tools: slang AST, verilator elab

## Verdict: ZERO clock-domain crossings — CDC_PASS (REQ-U-001 confirmed)

Single clock domain `sys_clk`, single async-assert/sync-deassert reset `sys_rst_n`.
Per ADR/uArch (clock-domain-map.md) and stream-b-cdc-preliminary.md, this is a structural
confirmation, NOT a synchronizer audit. The task is to assert `cdc_crossings == []`,
NOT to add synchronizers (adding any would be a defect in a single-domain design).

## Evidence (re-confirmed this session)
- 16 `always_ff` blocks, ALL on `sys_clk` (15 with `negedge sys_rst_n`; 1 ROM posedge-only exp_lut).
  Confirmed via slang full-design elaboration (0 errors) + verilator 16-module elab EXIT 0.
- No 2nd clock net, no PLL/MMCM/ICG/clock-gate/divider/BUFG, no derived/inverted/mux clocks.
- Single reset net; top fans `.sys_clk(sys_clk),.sys_rst_n(sys_rst_n)` to all 13 submodules — no boundary.
- No dual-clock SRAM: flop arrays + logic ROM only (confirmed by V8 synth: 7 memories, all single-clock).
- Synthesis netlist (V8): all sequential cells DFFRNQ_X1 (async-rst) / DFFQ_X1 on one clock — no
  multi-clock register inference.

## REQ-U-001 acceptance criteria
- AC-1 (structural scan zero unsynchronized crossings): SATISFIED — cdc_crossings=[]; no crossing to synchronize.
- AC-2 (all sequential elements sys_clk/rst_n only, no 2nd clock/reset net): SATISFIED — inspection + elab.

## Verdict: PASS (zero VIOLATION, zero CAUTION)
Artifact: docs/phase-4-rtl/stream-b-cdc-preliminary.md (re-confirmed); no synchronizers added (correct).
