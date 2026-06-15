# V2 — SVA / Formal Verification (attention-core)

Date: 2026-06-15 (re-proven) · Tool: SymbiYosys (sby) + smtbmc/boolector · Frontend: yosys-slang FV-wrapper elaboration → yosys RTLIL

## CRIT-001 correction notice (cross-review, 2026-06-15)
A cross-review (Codex 2nd-reviewer) discovered the **previous V2 suite was VACUOUS**: the prior flow
bound property modules with SystemVerilog `bind` and read them via `yosys read_verilog -sv -formal`,
which **does not elaborate `bind`**. The bound property modules were dropped as "unused", the compiled
model contained **0 $assert/$check/$cover cells**, and the reported "6 SVA proved" was a PASS over an
**empty property set**. This document supersedes that claim. The properties below are now proven for
real, with armed-cell evidence (`grep '$check' .../model/design.il`).

## Toolchain resolution (corrected flow)
- yosys read_verilog -sv -formal does NOT elaborate SV `bind` → vacuous suite (root cause of CRIT-001).
- **Fix:** an FV wrapper module (`*_fv`) **inline-instantiates** the DUT and the property monitor,
  wiring monitor inputs from DUT ports + internal datapath nets via slang-resolved hierarchical
  references. `read_slang RTL + props_fv` then elaborates BOTH and emits real `$check` cells against
  **driven** nets (verified: `u_dut.norm_q` is an `$aldff`, not a free input).
- Elaboration: `sim/formal/gen/regen_formal.sh` → `prep` → `write_rtlil` (gen/*_fv.il). sby reads the
  pre-elaborated RTLIL (`read_rtlil`). A guaranteed power-on reset (`por_n` init 0) in each wrapper
  forces a legal reset pulse so the solver cannot seed async regs with adversarial anyinit values.
- Engine: smtbmc boolector. Tasks: bmc (bounded) + prove (basecase + k-induction = unbounded) + cover.
- RTL under `rtl/` is **UNTOUCHED**; all changes are harness-only in `sim/formal/`.

## Module: ctrl_fsm (sim/formal/ctrl_fsm.sby, props sim/formal/ctrl_fsm_props.sv → top ctrl_fsm_fv)
Armed cells (gen/ctrl_fsm_fv.il, prove model.il): **7 $check** (4 assert + 3 cover).

| Property | REQ | bmc | prove (basecase+induction) |
|----------|-----|-----|----------------------------|
| a_onehot — exactly-one-hot o_state (popcount==1, $onehot-free) | FSM integrity | PASS | **PASS (unbounded)** |
| a_serial_barrier — entry ST_BAR2→ST_SCOREV ⇒ prev(wbuf_full && v_buf_full) | REQ-U-006.AC-1, ADR-005 | PASS | **PASS (unbounded)** |
| a_twopass — entry ST_BAR1→ST_EXP ⇒ prev(m_valid) | REQ-U-006.AC-2 | PASS | **PASS (unbounded)** |
| a_scorev_guard — (phase_sel && dot_en) ⇒ o_state==ST_SCOREV | REQ-U-006 | PASS | **PASS (unbounded)** |

Note: barrier/two-pass are stated as **transition-edge** invariants (matching the RTL, which samples
the buffer/m_valid inputs only at the state transition — ctrl_fsm.sv:123,125). A blanket
"while-in-state ⇒ input-held" form is NOT an RTL invariant (those inputs are free environment signals
the RTL does not latch continuously) and was correctly rejected by induction; the edge form is the
genuine, k-inductive property.

### Reachability covers (MAJ-002 fix — progress collateral)
Cover task PASS (cover model.il: **7 $check cells, of which 3 carry `FLAVOR "cover"`** — yosys models
`cover` as a `$check` cell with a cover flavor, so `grep '\$cover'` returns 0; verify with
`grep -A3 '\$check' design.il | grep -i 'flavor.*cover'`). Each reached at a concrete depth, proving
the ADR-005/BAR1/BAR2 barriers are **passable** (an existential progress witness, not a livelock):

| Cover | Reached at step |
|-------|-----------------|
| c_reach_scorev — FSM reaches post-BAR2 ST_SCOREV | 71 |
| c_reach_norm — FSM reaches ST_NORM | 104 |
| c_reach_rowend — FSM completes a full row (ST_ROWEND) through both barriers + normalize | 136 |

This replaces the previously-overstated "cp_done/cp_scorev liveness witnesses" claim that had **no
collateral** (the old design_prep stripped all cover via `chformal -live -fair -cover -remove`).

## Module: output_requant (sim/formal/output_requant.sby, props output_requant_props.sv → top output_requant_fv)
Armed cells (gen/output_requant_fv.il, prove model.il): **5 $check** (5 assert).

| Property | REQ | bmc | prove (basecase+induction) |
|----------|-----|-----|----------------------------|
| a_int8_bound — o_o_valid ⇒ -128≤o_o_data≤127 (weak sat bound) | REQ-U-004.AC-1 | PASS | **PASS (unbounded)** |
| a_sat_hi — norm>+127 ⇒ o_o_data==+127 | REQ-U-004.AC-1 | PASS | **PASS (unbounded)** |
| a_sat_lo — norm<-128 ⇒ o_o_data==-128 | REQ-U-004.AC-1 | PASS | **PASS (unbounded)** |
| a_sat_pass — -128≤norm≤+127 ⇒ o_o_data==norm[7:0] (exact, no 2nd round) | REQ-U-004.AC-1 | PASS | **PASS (unbounded)** |
| a_data_stable — (valid && !ready) ⇒ next(stable && valid) | REQ-U-007.AC-1 | PASS | **PASS (unbounded)** |

Note (MAJ-003 fix): the saturate proof is now **relational and non-tautological** — `a_sat_hi/lo/pass`
prove the registered output actually equals `clamp(norm_q)` at and across the ±127/-128 boundary with
no second rounding, aligned to the accepting cycle. The old `a_int8_bound`-only claim was tautological
(a signed[7:0] is trivially in [-128,127]); it is retained as a weak companion bound but is no longer
cited as the saturate-correctness evidence.

## Coverage of formal-required AC (test_method:"formal" / "assertion")
- REQ-U-006.AC-3 (no deadlock): barrier **safety** proved unbounded + **3 reachability covers reached**
  (existential progress witnesses). This is progress/reachability collateral, **NOT a universal fair-
  environment liveness proof** — all-traces deadlock-freedom under arbitrary fair backpressure is not
  formally closed; it is additionally evidenced by V4 backpressure integration + V5 full-problem
  regression (0 hang). (Cross-review P5-R2-MAJ-001: claim scoped down from "FORMAL no-deadlock proof".)
- REQ-U-006.AC-1/AC-2 (barriers / two-pass ordering): proved unbounded (edge invariants).
- REQ-U-004.AC-1 (sat-only requant): proved unbounded (relational clamp equality).
- REQ-U-007.AC-1 (data-stable): proved unbounded.
- REQ-U-005.AC-1 (score_regfile barrier), REQ-U-007.AC-2 — covered by V5 directed sim + V2 fsm guard.
- REQ-U-001.AC-1 (CDC formal): see V3 (structural zero-crossing).

## Verdict: PASS (re-proven, non-vacuous)
**9 immediate-assertion properties** across 2 safety-critical modules, ALL BMC + k-induction proved
(unbounded), plus **3 reachability covers** reached. No counterexamples. Armed-cell evidence:
output_requant prove model.il = 5 $check; ctrl_fsm prove model.il = 7 $check (cover model.il = 7 $check,
of which 4 carry `FLAVOR "assert"` and 3 carry `FLAVOR "cover"`; yosys does not emit a distinct $cover
cell, so `grep '$cover'` returns 0 — count covers via the $check FLAVOR parameter). No RTL defect was
found — the design is correct; only the formal harness was repaired.

Artifacts: sim/formal/{ctrl_fsm,output_requant}.sby, sim/formal/{ctrl_fsm,output_requant}_props.sv
(props + FV wrapper), sim/formal/gen/regen_formal.sh, sim/formal/gen/*_fv.il.
Reproduce: `bash sim/formal/gen/regen_formal.sh && (cd sim/formal && sby -f ctrl_fsm.sby && sby -f output_requant.sby)`.
