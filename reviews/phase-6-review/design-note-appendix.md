# Design Note: Appendix — Verification, Known-Open Items, Glossary, References

---

## 1. Verification Summary

Phase 5 verdict: **PASS, 9/9 categories** (final-compliance.md). Functional correctness is
**bit-exact** vs the numpy/C golden — 23k+ checks, 0 mismatch.

### 1.1 Per-Category Gate (9/9)

| Cat | Category | Verdict | Evidence |
|-----|----------|---------|----------|
| V1 | Lint | PASS | verilator `-Wall` EXIT0 (0 correctness warn); slang 0/0 |
| V2 | SVA / Formal | PASS | 9 immediate-assertion props + 3 reachability covers (ctrl_fsm + output_requant), BMC + k-induction proved unbounded, **non-vacuous** (armed-cell verified) |
| V3 | CDC | PASS | zero crossings (single sys_clk domain), REQ-U-001 confirmed |
| V4 | Protocol | PASS | valid/ready data-stable FORMAL + backpressure integration; no bus fabric |
| V5 | Functional | PASS | 5-seed top regression **5120 checks** 0 mismatch + **18,076 unit** checks 0 mismatch |
| V6 | Coverage | PASS | line 97.87% raw / 100% post-exclusion; toggle 97.48% / 99.20%; FSM **100% (10/10)** |
| V7 | Performance | PASS* | 174 cyc/row steady (σ=0); compute matches ADR-005 ~102; *non-binding perf escalation note (§2) |
| V8 | Synthesis | PASS | yosys-slang real synth: 213,387 µm² ≈ **267 kGE**, **0 latch**, 0 unmapped |
| V9 | Code Review | PASS | no CRITICAL/blocking-HIGH; HIGH = STA watch (tracked carry-forward, §2) |

Total functional checks: 5120 (top) + 18,076 (unit) = **23,196**, 0 mismatch.

### 1.2 Key Test Scenarios

| Scenario | What it exercises | Result |
|----------|-------------------|--------|
| 5-seed full-problem top regression | End-to-end N=32 problems vs golden; covers launch/result counter alignment | bit-exact, 0/5120 |
| Per-module unit TBs (13) | FSM transitions, pipeline depth, Q-format round points per block | 18,076 checks, 0 mismatch |
| Backpressure integration (V4) | `i_o_ready` deassert → output_requant stall + clock-enable freeze; no beat loss / no hang | PASS |
| Barrier safety (V2 formal) | Two-pass barrier (BAR1) + SERIAL barrier (BAR2) ordering invariants | proved unbounded |
| Data-stable (V2 formal) | REQ-U-007 AC-1: held output stable under !ready | proved unbounded |
| Sat-only requant (V2 formal) | REQ-U-004 AC-1: boundary-15 clamp equality (no 2nd round) | proved unbounded |
| Reachability covers (V2) | Existential progress witnesses through the FSM | 3 covers reached |

### 1.3 Formal Note (CRIT-001 correction, 2026-06-15)

A cross-review found the **previous V2 suite was VACUOUS**: SystemVerilog `bind` property modules
were read via `yosys read_verilog -sv -formal`, which does **not** elaborate `bind`. The bound
modules were dropped as unused, the model contained **0 $assert/$check/$cover cells**, and the
reported "6 SVA proved" was a PASS over an empty set. This was repaired: properties are now compiled
via a slang FV-wrapper and re-proven for real with armed-cell evidence (`grep '$check'
.../model/design.il`). **No RTL defect was found — only the formal harness was repaired.** The
no-deadlock claim is scoped to barrier safety + 3 reachability witnesses (NOT a universal
fair-environment liveness proof); deadlock-freedom is additionally evidenced by V4 backpressure +
V5 0-hang regression.

### 1.4 Coverage Highlights

- FSM coverage **100% (10/10 states)** — every state and the documented transitions are exercised.
- Line 100% post-exclusion; toggle 99.20% post-exclusion. Exclusions are reset-driven signals,
  datapath MSB guard bits, and the unreachable `score>m` defensive branch in exp_lut.

---

## 2. Known-Open Items / Future Work (NON-BLOCKING — honestly recorded)

These do **not** block the Phase-6 gate. They are recorded for signoff/tape-out tracking.

### 2.1 Real STA Not Run (OPEN SIGNOFF item)

Synthesis used **OSS yosys + abc in area-mode only** — there is **no real timing analysis**.
A commercial STA (Synopsys DC / PrimeTime, or Cadence Genus/Tempus) has **NOT** been run. Two paths
are flagged for that future STA:

- **dot_engine D0/D2 stage balance** (`dot_engine.sv`): D0 = 32 signed multiplies (`:34-44`);
  D2 = combinational 8→1 tree-sum (`:73-78`) into a registered output. Potential stage imbalance.
- **recip_lut leading-one** (`recip_lut.sv:31-39`): a 5-iteration sequential-dependency `for` in
  `always_comb` (each iteration depends on prior `e_s1`) — a 5-deep combinational chain, exceeding
  the >4-level threshold.

Disposition: single-cycle per uArch; logic depth deemed acceptable at the P3 target clock, but
**unconfirmed without real liberty timing**. **NOT a functional or synthesizability defect**
(V8: 0 latch, 0 unmapped, 267 kGE). Recommended fixes if STA flags them: `generate`-based balanced
dot tree; register the recip lead-one detect (design-review.md A.3-4). **Non-blocking, tracked to
signoff.**

### 2.2 V7 Performance: 174 vs ~102 — Measurement-Scope, NOT a Defect

| Quantity | Value | Scope |
|----------|-------|-------|
| ADR-005 baseline | ~102 cyc/row | **compute-only** (QKᵀ 32 + exp/sum 32 + recip ~2 + score·V 32 + norm ~2 + barrier ~2) |
| V7 measured | **174 cyc/row** (σ=0, rows 2–31) | **wall-clock** incl. ~32 Q-row serial ingest + ~40 pipeline drain (L_PIPE=3, scale+1, requant+2) + turnaround/handshake |

ADR-005 **explicitly scopes streaming + drain OUT** of the ~102 figure. The 72-cycle delta is
**measurement-scope, not a datapath regression**: 1 dot/cyc steady-state is preserved both phases,
and the serial barrier is formally proven. **REQ-P-001/002 are `should`/non-binding (authority=1,
violation_policy=user_escalation), user-ratified per ADR-005 (Option A accepted as-is).** Raised in
V7 as a USER-ESCALATION note, **not a FAIL**. Classified: **non-defect, expected by design.**

Root cause of the serialization (informational): score·V's row-stationary accumulate (ADR-006) needs
all 32 exps latched in `exp_wbuf` before its first broadcast-multiply step; because QKᵀ and score·V
reuse the *same* shared `dot_engine` under `phase_sel` (REQ-A-005; adder-tree reduction is QKᵀ-only,
score·V forwards products on `o_wv` per ADR-006), and exp-gen must complete before score·V starts,
the stages are structurally SERIAL. This is the load-bearing trade-off of the area-saving reuse
decision (ADR-004/005). The deferred recovery (double-buffer `exp_wbuf` to overlap exp-gen of
row i+1 with score·V of row i) needs a new REQ-A and a second wbuf bank (ADR-005 deferred option 1).

### 2.3 Codex Cross-Review Not Run This Session

The independent 2nd-reviewer cross-review (Codex CLI) was **NOT run this session** — the ChatGPT-plan
quota is exhausted until **Jul 11 2026** (no OpenAI API key configured; local OSS LLM unsuitable
without GPU). This is an open independent-review gap to close before tape-out (design-review.md
A.3-6). It does not affect the Phase-6 gate, which is met by the internal review chain (P5 9/9 +
P6 code-review + design-review, both CC1-corrected).

### 2.4 Other Improvement Suggestions (reference only)

1. Parameterize the dot_engine tree (`generate` log-tree keyed on N) — unlocks N-scaling.
2. Tie all derived widths to `$clog2` so depth changes can't silently overflow.
3. For multi-head, factor `ctrl_fsm` into a per-head sequencer + outer head-loop wrapper.

---

## 3. What-If Summary (cross-module)

| Change | Impact |
|--------|--------|
| **Multi-head** | Replicate datapath or time-share; factor ctrl_fsm into per-head + head-loop. Per-head K/V residency. Highest design effort. |
| **INT16 elements** | Widen `DATA_W` and derived widths in `attn_pkg` (`WV_W`, `ACC_W`, `RAW_W`, `SCORE_W`); regenerate ROMs. K/V may cross SRAM threshold → migrate to `sram_tp`. FSM unchanged (width-agnostic). |
| **Seq-len N≠32** | FSM counters are `$clog2`-derived → scale cleanly. **dot_engine tree is hard-coded for 32** → must become `generate`-based (the gating change). Buffers resize; may cross SRAM threshold. |
| **C3 true-online softmax** | Eliminates score_regfile; adds running-rescale multiply; requires a separate ADR and a different (online-softmax) golden — much higher bit-exact risk (ADR-003). |

---

## 4. Glossary

| Term | Meaning |
|------|---------|
| C1 | The chosen fused, per-row two-pass attention design (this core) |
| SDPA | Scaled Dot-Product Attention: `softmax(QKᵀ/√d_k)·V` |
| Two-pass online softmax | Max-subtract stable softmax: pass-1 = scores+max, pass-2 = exp+sum+score·V |
| FlashAttention | Canonical fused-attention algorithm sharing the max-subtract idea; C3 true-online is its running-rescale form (deferred) |
| Q m.f | Fixed-point: m integer bits, f fractional bits (e.g., Q17.4, Q1.15, Q0.16) |
| round_half_up | `(v + (1<<(f−1))) >> f`, the single shared rounding mode (arithmetic shift) |
| SERIAL barrier | ST_BAR2: score·V cannot start until exp_wbuf is full (ADR-005) |
| two-pass barrier | ST_BAR1: pass-2 cannot start until all scores stored + m settled |
| launch-domain counter | Advances when a dot is *launched* (operand-fetch addressing) |
| result-domain counter | Advances on datapath *result-valid* (write addressing + seeds) |
| exp_wbuf | 32×Q1.15 flop array inside exp_lut holding all row exps for score·V broadcast |
| phase_sel | Engine time-mux: 0=QKᵀ, 1=score·V |
| kGE | kilo-gate-equivalents (area metric) |
| row-stationary | score·V schedule: one V row j per cycle, exp_j broadcast, 32 columns accumulated in parallel (ADR-006) |

---

## 5. References

### 5.1 Source Files (RTL)
- `rtl/include/attn_pkg.sv` — frozen iron params + `round_half_up`
- `rtl/top/attn_core_top.sv` — top integration (13 instances + op_b mux)
- `rtl/ctrl_fsm/ctrl_fsm.sv` — 10-state sequencer
- `rtl/dot_engine/dot_engine.sv` — shared 3-stage dot engine
- `rtl/scale_unit/scale_unit.sv`, `rtl/max_tracker/max_tracker.sv`, `rtl/score_regfile/score_regfile.sv`
- `rtl/exp_lut/exp_lut.sv`, `rtl/sum_acc/sum_acc.sv`, `rtl/recip_lut/recip_lut.sv`
- `rtl/q_row_buf/q_row_buf.sv`, `rtl/k_buf/k_buf.sv`, `rtl/v_buf/v_buf.sv`
- `rtl/scorev_oacc/scorev_oacc.sv`, `rtl/output_requant/output_requant.sv`

### 5.2 Design Artifacts
- `docs/phase-1-research/{iron-requirements,io_definition,solution-tree}.json`
- `docs/phase-2-architecture/architecture.md` (§7 Q-format chain, §1 design intent)
- `docs/phase-3-uarch/*.md` (per-block uArch, clock-domain-map, pipeline-diagram, protocol-assignments)

### 5.3 Decision Records
- `docs/decisions/ADR-001.md` — INT8 output (+OUT_FMT passthru)
- `docs/decisions/ADR-002.md` — single round-half-up @{5,11,14}, sat-only @15
- `docs/decisions/ADR-003.md` — per-row two-pass (C1); C3 deferred
- `docs/decisions/ADR-004.md` — shared adder-tree dot engine (phase_sel mux)
- `docs/decisions/ADR-005.md` — perf re-baseline ~102 cyc/row, REQ-P non-binding (user-ratified)
- `docs/decisions/ADR-006.md` — row-stationary score·V realization

### 5.4 Verification Records
- `reviews/phase-5-verify/final-compliance.md` (9/9 PASS)
- `reviews/phase-5-verify/V2-sva-formal.md` (CRIT-001 correction), `V7-performance.md`, `V8-synthesis.md`
- `reviews/phase-6-review/code-review.md`, `design-review.md` (CC1-corrected)

---

## 6. Revision History

| Version | Date | Author | Notes |
|---------|------|--------|-------|
| 1.0 | 2026-06-15 | design-note-writer | Initial Phase-6 design note. All 13 modules + top + system. Records open STA, V7 scope, Codex gap as non-blocking future work. |


---

## Consistency Check 2 Log
- Date: 2026-06-15
- Scope: all Phase-6 deliverables (code-review.md, design-review.md, design-note-*.md [6 files], improvements.md)
- Items checked: 6 (narrative coherence, traceability, completeness, terminology, no contradictions, diagram consistency)
- Inconsistencies found: 1
- Corrections applied:
  1. improvements.md Phase-count transposition — header said "Phase B: 3 / Phase C: 4" and roadmap §Phase-C header said "4 items", but the roadmap body lists B={B-1,B-2,B-3,FI-1}=4 and C={C-1,C-2,C-3}=3 (total 13). Corrected header line and §Phase-C heading to B:4 / C:3. Category-summary table (Major=5, Fill-in=4, QW=4, total 13) was already correct.
- Verified consistent (no change):
  - Narrative: two-pass C1, SERIAL barrier (ST_BAR2), shared dot tree (phase_sel), launch-vs-result counter domains, V7 174-vs-102 measurement-scope, STA HIGH carry-forward — identical across all 4 doc families.
  - Traceability: every improvements.md item carries a Traceability column mapping to a code-review/design-review finding ID; STA-watch correctly deduplicated (code HIGH = design D-2 = MIN-9 = A-1).
  - Completeness: design note covers all 13 modules + top + system (== 15 files in code-review scope).
  - Terminology: kGE, row-stationary, exp_wbuf, phase_sel, SERIAL/two-pass barrier — glossary (appendix §4) matches usage everywhere.
  - No contradictions: MIN-8 drain_cnt OBSOLETE consistent in all docs (post-CC1); 267 kGE / 0-latch / 23,196 checks / 9 asserts+3 covers identical everywhere.
  - Diagrams: D2 for all block/hierarchy, Mermaid for all FSM/flow/quadrant/roadmap; 0 ASCII art (grep-confirmed). design-note hierarchy D2 == design-review §2 hierarchy.
