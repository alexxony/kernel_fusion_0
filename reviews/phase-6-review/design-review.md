# Phase 6 Review: Design Quality Assessment

- **Project:** attention-core — C1 fused single-head INT8 attention core (FlashAttention-style two-pass online softmax)
- **Date:** 2026-06-15
- **Reviewer:** design-quality-reviewer (cross-phase consistency auditor)
- **Scope:** End-to-end hierarchical trace Spec (P1) → Architecture (P2) → μArch (P3) → RTL (P4) + ADR cross-reference + P5 verification context
- **Verdict: PASS**

> Verdict authority: determined ONLY by objective traceability + interface-drift metrics below.
> Qualitative assessment (Appendix) is reference-only and does NOT affect the verdict.

---

## 1. Objective Metrics Summary

### 1.1 Hierarchical Traceability (gate metrics)

| Metric | Measured | Threshold | Status |
|--------|----------|-----------|--------|
| REQ coverage — all REQ traced P1→P2→P3→RTL | 100% (26/26) | 100% | **PASS** |
| REQ coverage — Critical/High (`must`/`should`) | 100% (23/23 + 3 perf non-binding) | 100% | **PASS** |
| Hierarchical drift (meaning changed between layers) | 0 unexplained (1 ADR-ratified re-baseline) | 0 | **PASS** |
| Missing at intermediate layer | 0 | 0 | **PASS** |
| Interface drift (port name/width/protocol vs spec) | 0 | 0 | **PASS** |
| Unexplained orphans (forward: REQ→no RTL) | 0 | 0 | **PASS** |
| Unexplained orphans (reverse: RTL→no REQ) | 0 | 0 | **PASS** |

REQ population: 15 REQ-F (functional `must`), 3 REQ-P (performance `should`, non-binding), 8 REQ-A (architecture `must`) = **26 total**. The 3 REQ-P are `should`/non-binding (authority=1, user-ratified ADR-005); they are traced and accounted for but excluded from the `must`-gate, per `final-compliance.md`.

### 1.2 Architecture Quality

| Metric | Measured | Threshold | Status |
|--------|----------|-----------|--------|
| Max module ports (excl clk/rst) | 34 (`ctrl_fsm`) | ≤30 WARN, ≤50 FAIL | **WARN** |
| 2nd-highest module ports | 9 (`exp_lut`) | ≤30 | PASS |
| Max cross-module signal count (one boundary) | ~8 nets (dot_engine shared tree) | ≤40 | **PASS** |
| Widest single cross-module bus | 768 b (`o_wv`, dot_engine→scorev_oacc) | informational | PASS |
| RTL module count vs architecture block count | 13 vs 13 | ±20% | **PASS** |

### 1.3 Design Debt (objective counts)

| Metric | Count | Details |
|--------|-------|---------|
| TODO/FIXME/XXX/HACK in RTL | **0** | grep across all 15 `rtl/**/*.sv` + `attn_pkg.sv` = 0 hits |
| TODO/FIXME in P2/P3 docs | 0 | grep architecture.md + phase-3-uarch/*.md = 0 hits |
| Documented known limitations / future work | 6 | enumerated §6 |
| Hardcoded (non-parameterized) assumptions | 3 | dot_engine tree fanout `8`/`*4`; recip_lut shift consts `5'(15)`/`5'd1`/loop`<5`; ctrl_fsm `o_state` width 10 |
| Open signoff items (non-blocking) | 2 | (a) no real STA; (b) Codex cross-review not run |

### Verdict Rule Applied

```
PASS:        100% REQ traceability, 0 drift, 0 missing, 0 interface drift   ← MET
CONDITIONAL: 100% REQ traceability + ≤2 WARN-level arch/debt issues
FAIL:        any traceability FAIL (coverage<100%, drift>0, missing>0)
```
All traceability gate metrics PASS. One WARN (`ctrl_fsm` 34 ports) — see §4.1; structurally justified (single central sequencer owning all handshakes), does not gate. **Net verdict: PASS.**

---

## 2. System Hierarchy

```d2
direction: down
spec: "P1 Spec\n15 REQ-F + 3 REQ-P\n8 OPEN items" {shape: rectangle}
arch: "P2 Architecture\n8 REQ-A (resolve OPEN)\n13 blocks" {shape: rectangle}
uarch: "P3 μArch\n13 module specs\nADR-006 row-stationary" {shape: rectangle}
rtl: "P4 RTL\n13 modules + top\nattn_pkg.sv" {shape: rectangle}
spec -> arch: "OPEN-1-00x → REQ-A-00x"
arch -> uarch: "block → module spec"
uarch -> rtl: "spec → module:line"

top: "attn_core_top (13 instances)" {
  ctrl: "ctrl_fsm\n10-state one-hot"
  bufs: "q_row_buf / k_buf / v_buf\n(ingest)"
  dot: "dot_engine\nSHARED 32-wide tree\n(phase_sel mux)"
  p1: "scale_unit / max_tracker / score_regfile\n(pass-1)"
  p2: "exp_lut(+wbuf) / sum_acc / recip_lut\n(pass-2a)"
  out: "scorev_oacc / output_requant\n(pass-2b + normalize)"
}
rtl -> top
```

```mermaid
flowchart LR
  subgraph Pass1["Pass-1 (ST_QKT)"]
    QKT["dot_engine\nphase_sel=0\nQK^T"] --> SC["scale_unit\n×11585 >>16"]
    SC --> MAX["max_tracker\nrunning m"]
    SC --> RF["score_regfile\n32-deep store"]
  end
  B1["ST_BAR1\nbarrier: all 32 scores + m final\n+ dot-pipe drain"]
  subgraph Pass2a["Pass-2a (ST_EXP)"]
    RF2["score_regfile\nread score_j"] --> EXP["exp_lut\n256 ROM"]
    EXP --> SUM["sum_acc\nl=Σexp"]
    EXP --> WB["exp_wbuf\n32×Q1.15 latch"]
  end
  B2["ST_BAR2\nSERIAL barrier (ADR-005)\nwbuf FULL before score*V"]
  subgraph Pass2b["Pass-2b (ST_SCOREV)"]
    SV["dot_engine\nphase_sel=1\nrow-stationary exp_j×V"] --> OACC["scorev_oacc\noacc[c]+=...]"]
    REC["recip_lut\n1/l (parallel)"]
  end
  NORM["output_requant\n×1/l >>31, INT8 sat"]
  Pass1 --> B1 --> Pass2a --> B2 --> Pass2b --> NORM
```

---

## 3. Hierarchical Traceability Matrix

Legend: **TRACED** = present + consistent meaning at all 4 layers; **DRIFTED** = meaning changed; **MISSING** = absent at a layer. Evidence cited as file:section / module:role.

### 3.1 Functional Requirements (REQ-F)

| REQ | Requirement (condensed) | P2 Architecture | P3 μArch | RTL (module) | Status |
|-----|-------------------------|-----------------|----------|--------------|--------|
| REQ-F-001 | Fused SDPA, no ext round-trip | all blocks + ctrl §2/§9 | ctrl_fsm §1/§6; all on-chip | `attn_core_top` (13 inst, no ext mem port) | TRACED |
| REQ-F-002 | Fixed N=d_k=d_v=32, compile-time | ctrl localparam; 32×32 bufs | ctrl_fsm §7/§8; bufs §6 | `attn_pkg`: N=DK=DV=32 | TRACED |
| REQ-F-003 | Q/K/V signed INT8, signed×signed | buffers + dot_engine §2 | bufs §7; dot_engine §6 | `*_buf` DATA_W=8 signed; `dot_engine` signed mul | TRACED |
| REQ-F-004 | QK^T INT32 accum, 11b headroom | dot_engine chain #3 | dot_engine §6 (proof |·|≤2^19) | `dot_engine` ACC_W=32, RAW_W=32 | TRACED |
| REQ-F-005 | Scale 1/√32, frozen Q0.16=11585 | scale_unit chain #4,5 | scale_unit §7/§8 | `scale_unit` L_SCALE=17'd11585, >>16 | TRACED |
| REQ-F-006 | Max-subtract two-pass, l Q6.15 | max_tracker/score_regfile/exp/sum | max_tracker/score_regfile §9/exp/sum §7 | `max_tracker`+`score_regfile`+`sum_acc` (L_W=24 Q6.15) | TRACED |
| REQ-F-007 | 256-entry direct exp LUT, clamp | exp_lut chain #6,7,8 | exp_lut §6/§7 | `exp_lut` EXP_LUT_DEPTH=256, sat[0,255] | TRACED |
| REQ-F-008 | Reciprocal LUT (no Newton), l∈[1,32] | recip_lut chain #10,11 | recip_lut §2/§7 | `recip_lut` lead-one + 64-ROM, l=1→0xFFFF | TRACED |
| REQ-F-009 | score*V signed×signed INT32, no overflow | dot_engine/scorev_oacc #12,13 | dot_engine §6; scorev_oacc §7 (|·|≤2^27) | `scorev_oacc` ACC_W=32, OACC_MAX=2^27 | TRACED |
| REQ-F-010 | No N×N writeback, O(N) state | score_regfile §2 (barrier) | score_regfile §1/§6/§9 | `score_regfile` 32×22b, no ext port | TRACED |
| REQ-F-011 | Single round mode all points | scale/recip/requant §7 | §7 each (round pts 5/11/14) | `attn_pkg::round_half_up` shared; sat-only @15 | TRACED |
| REQ-F-012 | Output O = INT8 (requant) | output_requant #14,15 | output_requant §1/§6/§7 | `output_requant` OUT_W=8 | TRACED |
| REQ-F-013 | numpy fixed-pt golden, int-only | Q-format chain §7 | every module §7 → refc | bit-exact vs refc (23,196 checks, 0 mismatch) | TRACED |
| REQ-F-014 | Verilator + cocotb verify | Verilator-synth (P4/5) | single-clk no-latch | P5 V1/V5 PASS | TRACED |
| REQ-F-015 | Yosys generic/abc, no liberty | gate est §2 | exp/recip ROM as logic | P5 V8: 0 latch, 0 unmapped | TRACED |

### 3.2 Performance Requirements (REQ-P, `should`/non-binding)

| REQ | Requirement | P2 Architecture | P3 μArch | RTL / P5 | Status |
|-----|-------------|-----------------|----------|----------|--------|
| REQ-P-001 | ~1 dot/cyc, ~70 cyc/row ±25% | dot_engine §8 budget; **R2 re-baseline ~102** | dot_engine §5; ctrl_fsm §11 ~102 (ADR-005) | V7: 1 dot/cyc ✔; 174 wall-clock | TRACED (re-baselined, ADR-005) |
| REQ-P-002 | ~2.0K–2.5K cyc/problem | re-baseline ~3.3K compute | ctrl_fsm §11 ~3.3K (ADR-005) | V7: ~6734 wall-clock | TRACED (re-baselined, ADR-005) |
| REQ-P-003 | ~3K–6K gates combinational | shared dot reuse ~4.8–5.5K | dot_engine §1/§5 reuse | V8: synthesizable (full-design ~267kGE incl. flop buffers/ROM-as-logic; REQ-P-003 scopes comb+control only) | TRACED |

### 3.3 Architecture Requirements (REQ-A, resolve P1 OPEN items)

| REQ | Resolves | Decision | P3 μArch | RTL (module) | Status |
|-----|----------|----------|----------|--------------|--------|
| REQ-A-001 | OPEN-1-001 | Output INT8 + OUT_FMT=PASSTHRU | output_requant §1/§6/§8 | `output_requant` OUT_FMT param, $error guard | TRACED |
| REQ-A-002 | OPEN-1-002 | round-half-up @{5,11,14}, sat-only @15 | scale/recip/requant §7 | `round_half_up` @ scale/recip/norm; sat-only requant | TRACED |
| REQ-A-003 | OPEN-1-003 | per-row two-pass (C1), no O-acc rescale | score_regfile §9; ctrl §6 | `score_regfile` barrier; ctrl_fsm ST_BAR1/2 | TRACED |
| REQ-A-004 | OPEN-1-004 | Causal omitted; compile-time CAUSAL=0 | ctrl §6.2 generate-bound | `ctrl_fsm`/`attn_core_top` CAUSAL=1'b0 param | TRACED |
| REQ-A-005 | OPEN-1-005 | score*V reuse shared dot_engine (multiplier) under 2:1 `phase_sel` mux; adder-tree reduction is QKᵀ-only, score*V forwards row-stationary products on `o_wv` (refined by ADR-006) | dot_engine §1/§2; ctrl phase_sel | `dot_engine` i_phase_sel mux; ctrl o_phase_sel | TRACED |
| REQ-A-006 | OPEN-1-006 | recip lead-one + 64 mantissa LUT | recip_lut §2/§6/§7 | `recip_lut` E_W=3, RECIP_LUT_DEPTH=64 | TRACED |
| REQ-A-007 | OPEN-1-007 | score Q17.4, exp idx direct slice, exp Q1.15 | scale_unit/exp_lut §7 | `scale_unit` SCORE_W=22; `exp_lut` EXP_IDX_W=8, EXP_W=16 | TRACED |
| REQ-A-008 | OPEN-1-008 | Row-major stream, K/V buffered, Q row-buf, lazy-V | bufs §4/§9; ctrl §6 | `k_buf`/`v_buf`/`q_row_buf` valid/ready; ctrl ST_LOAD | TRACED |

**Forward orphans (REQ with no RTL home): 0. Reverse orphans (RTL module with no REQ): 0** — all 13 modules + top + `exp_wbuf` (folded into exp_lut.sv) map to ≥1 REQ. OPEN-1-001..008 → REQ-A-001..008 is a clean 1:1 (verified against open-requirements.json + P2 iron `resolved_from`).

### 3.4 Drift Analysis

**0 unexplained drift.** One controlled, ADR-ratified re-baseline (NOT silent drift):

| Item | Layer of change | Nature | Disposition |
|------|-----------------|--------|-------------|
| REQ-P-001/002 cyc/row | P1 (~70) → P2 (~102) → P5 (174 wall) | Estimate refined as serialization understood | **Documented, user-ratified (ADR-005). Non-defect.** See §5. |

The re-baseline is traceable at every layer (P1 estimate → P2 §8 R2-PERF retraction → ADR-005 → P3 ctrl_fsm §11 → V7). Meaning of the *functional* requirements (REQ-F, REQ-A) is identical byte-for-byte across all four layers; the only quantity that moved is a non-binding performance estimate, and it moved with explicit decision records. This is the textbook distinction between hierarchical drift (uncontrolled, FAIL) and a ratified re-baseline (controlled, PASS).

### 3.5 Missing-at-Layer Analysis

**0 missing.** Every REQ is present at P2, P3, and RTL. `exp_wbuf` (the score*V operand latch) is the only RTL element not a standalone architecture block — it is an implementation detail of REQ-A-005/ADR-006 (row-stationary), documented in P3 exp_lut §6 and folded into `exp_lut.sv`. This is intentional and documented, not a missing-layer gap.

---

## 4. Interface Quality Assessment

### 4.1 Module Port Counts

| Module | Ports (excl clk/rst) | Status | Note |
|--------|----------------------|--------|------|
| ctrl_fsm | 34 | WARN (>30) | Central sequencer: owns ALL stream handshakes + ~16 index/strobe outputs + ~10 status inputs. High fan-out is intrinsic to a single-FSM control architecture; alternative (distributed control) would worsen coupling. **Accepted.** |
| exp_lut | 9 | PASS | |
| k_buf / v_buf | 8 each | PASS | identical interface (symmetry — good) |
| q_row_buf / output_requant / dot_engine | 6 each | PASS | |
| scorev_oacc | 5 | PASS | |
| scale_unit / max_tracker / sum_acc / score_regfile / recip_lut | 4 each | PASS | |
| attn_core_top | 13 | PASS | clean external contract = io_definition.json exactly |

The `ctrl_fsm` 34-port WARN is the single architecture-quality flag. It reflects a deliberate centralized-control choice: one FSM owns phase_sel, all valid/ready, all address generation, and all barriers. Coupling is concentrated but **cohesive** (all ports serve the two-pass sequencing responsibility). No split recommended at this scale.

### 4.2 Coupling / Cohesion at Key Boundaries

| Boundary | Coupling | Cohesion | Assessment |
|----------|----------|----------|------------|
| Stream I/O (q/k/v/o) | valid/ready, low coupling | high | Clean, standard handshake; back-pressure proven (V4). |
| Shared dot-product tree (dot_engine) | Medium — time-multiplexed by phase_sel; ~8 nets cross | high | The reuse (REQ-A-005) trades a control mux (phase_sel) for ~50% area save vs C2. Operand B is a single 256b bus muxed (k_row/v_row) at top. Well-contained: 1 control bit + 2 operand sources. |
| Two-pass SERIAL barrier (score_regfile + ST_BAR1/BAR2) | Low data coupling, temporal coupling | high | score_regfile is a pure address-based 1W/1R store (4 ports). The serialization lives in ctrl_fsm states, not in wide interfaces. Barrier correctness formally proven (V2 ap_serial_barrier). |
| score_regfile | Low (4 ports, 22b score) | high | No-reset RF (lint-waived); meaning = no-N×N-writeback fusion property. |
| scorev_oacc (768b wv bus) | Medium (widest bus) | high | 768b = 32 lanes × 24b parallel products; unavoidable for 1-cyc 32-wide accumulate. Single producer (dot_engine), single consumer. |

**Interface drift check (spec ↔ RTL): 0 mismatches.** Every io_definition.json port (16 ports incl clk/rst) maps name-for-name, width-for-width, direction-for-direction to `attn_core_top` ports. O width = OUT_W=8 (INT8) per REQ-A-001 default; PASSTHRU=32b is a build param, not a drift. Internal module interfaces match P3 μArch port specs (dot_engine 6 data ports, exp_lut 9, etc. — confirmed by direct RTL read).

One single-source contract correction was applied in P4 (MAJ-5): `o_o_valid` is owned solely by `output_requant`; ctrl_fsm only observes it (`i_req_o_valid` feedback). This is a *resolved* implementation fix, not residual drift.

---

## 5. The V7 Performance Distinction (174 vs ~102) — NOT a Defect

| Quantity | Value | Scope |
|----------|-------|-------|
| ADR-005 baseline | ~102 cyc/row | **compute-only** (QK^T 32 + exp/sum 32 + recip ~2 + score*V 32 + norm ~2 + barrier ~2) |
| V7 measured | 174 cyc/row (σ=0, rows 2–31) | **wall-clock** incl. ~32 Q-row serial ingest + ~40 pipeline drain (L_PIPE=3, scale+1, requant+2) + turnaround/handshake |

ADR-005 **explicitly scopes streaming + drain out** of the ~102 figure. The 72-cyc delta is measurement-scope, not a datapath regression: 1 dot/cyc steady-state is preserved both phases, and the serial barrier is formally proven. REQ-P-001/002 are `should`/non-binding (authority=1), user-ratified per ADR-005 (Option A accepted as-is). Raised in V7 as a USER-ESCALATION note, not a FAIL. **Classified: non-defect, expected by design.**

Root cause of the serialization (informational): score*V's row-stationary accumulate (ADR-006) needs all 32 exps latched in `exp_wbuf` before its first broadcast-multiply step; because QKᵀ and score*V reuse the *same* shared `dot_engine` under `phase_sel` (REQ-A-005; the adder-tree reduction is QKᵀ-only, score*V forwards products on `o_wv` per ADR-006) and exp-gen must finish before score*V starts, the stages are structurally serial. This is the load-bearing trade-off of the area-saving reuse decision (ADR-004/005).

---

## 6. Design Debt Inventory

| # | Item | Source | Severity | Status |
|---|------|--------|----------|--------|
| D-1 | **Real STA not run** — OSS Yosys+abc area-mode only (NanGate45 proxy); DC/PrimeTime before signoff | V8, synthesis-estimate, final-compliance | Open signoff item | **Non-blocking — future work** |
| D-2 | STA watch paths: **dot_engine D0/D2 stage balance** + **recip_lut lead-one comb depth** (5-deep dependent shift chain) | V8, V9-HIGH, design-review MIN-9 | Carry-forward | **Non-blocking** — single-cycle per μArch; confirm under real STA |
| D-3 | Codex cross-review NOT run (P4 W11 + P5) — ChatGPT-plan quota exhausted to Jul 11 2026; no API key; no GPU for OSS fallback | final-compliance §escalation | Open | **Flagged for user decision** (recommended, not hard blocker) |
| D-4 | 3 hardcoded assumptions: dot_engine tree fanout `8`/`*4` (N=32 derived); recip_lut `5'(15)`/`5'd1`/loop`<5`; ctrl_fsm `o_state` width 10 | RTL read | Minor | Limits one-line N-rescaling; documented |
| D-5 | MIN-8: `drain_cnt` width tied to L_PIPE — **OBSOLETE**: no `drain_cnt` signal in current ctrl_fsm.sv (drain via `qkt_res` counter; grep-confirmed CC1) | design-review | Minor | RESOLVED/OBSOLETE |
| D-6 | INT8 output re-litigable if downstream needs INT16/32 (ambiguity 0.45) | ADR-001 | Known limitation | Triggers ADR update + agent_retry |
| D-7 | REQ-U-006.AC-3 no-deadlock = existential progress witnesses, not universal fair-env liveness | V2, traceability-audit | Scoped | Evidenced by V4 backpressure + V5 (0 hang) |
| D-8 | ROMs synthesized as logic (no BRAM in ASIC flow) — inflates comb estimate | V8 | Estimation conservatism | Known |

**TODO/FIXME in source: 0** (grep confirmed). All debt is documented in reviews/ADRs, none latent in code.

**Explicit open signoff items (per task directive):** D-1 (real STA via DC/PrimeTime not run; OSS abc area-mode only) and its flagged paths D-2 (dot_engine D0/D2 stage balance + recip_lut lead-one comb depth) are documented here as **future work, NON-blocking** for the Phase-6 gate.

---

## 7. Design Decision Registry

| # | Decision | Chosen | Alternatives | Rationale / Trade-off | ADR |
|---|----------|--------|--------------|-----------------------|-----|
| 1 | Output format | INT8 requantize (OUT_FMT=PASSTHRU build aid) | 32b Qm.f passthrough as iron port | Smallest/production-realistic; reuses round-half-up (no new bit-exact knob). Re-litigable if wider output needed. | ADR-001 |
| 2 | Rounding mode | round-half-up @{5,11,14}, sat-only @15 | truncate (neg bias); round-half-even (2–3× HW, hard to reproduce in numpy int) | Cheapest deterministic, reproducible verbatim RTL↔numpy. Slight +bias on ties (negligible @INT8). | ADR-002 |
| 3 | Softmax flavor | per-row two-pass (C1) | C3 true-online running-rescale | Lowest bit-exact risk (matches numpy 2-pass byte-for-byte); 704b regfile small. Cost: barrier stall, lower portfolio narrative. | ADR-003 |
| 4 | score*V datapath | reuse shared `dot_engine` via phase_sel mux (multiplier shared; adder-tree reduction QK^T-only, score*V forwards products on `o_wv` per ADR-006) | C2 separate accumulator (~7–8k gates, out of band) | Area in REQ-P-003 band; QK^T/score*V temporally disjoint → 0 throughput loss. Cost: +0.15ns crit-path; exp_wbuf serialization. | ADR-004 |
| 5 | Perf re-baseline | accept ~102 cyc/row compute; REQ-P non-binding | outer-product MAC (out of band); cross-row pipeline (structurally blocked by single shared engine) | Keeps REQ-A-005 + area band; functional iron unaffected. **User-ratified.** | ADR-005 |
| 6 | score*V realization | row-stationary 1/cyc accumulate (exp_j broadcast × V row j) | column inner-product + relabel logs (no faithful golden); separate tree (area) | Faithful per-block goldens → bit-exact by construction; v_buf row-read. Preserves ADR-005 SERIAL barrier. | ADR-006 |

All six ADRs are Accepted/Ratified and consistently realized in RTL (verified §3.3). Decision chain is coherent: ADR-003 (two-pass) → ADR-004 (tree reuse) → ADR-005 (serialization consequence, re-baseline) → ADR-006 (row-stationary realization preserving bit-exactness). No contradictory decisions found.

---

## 8. Phase 5 Bug Classification (Design vs Implementation)

| Bug | Description | Root-cause level | Class |
|-----|-------------|------------------|-------|
| CR-1 | `o_clr_problem` never driven → Q rows 1..31 not ingested | ctrl_fsm wiring | **Implementation (P4)** |
| CR-2 | ST_QKT exit couples launch-counter with result-domain valid | FSM timing | **Implementation (P4)** |
| CR-3 | score_regfile write idx + max seed misaligned vs 4-cyc QK^T latency | pipeline index skew | **Implementation (P4)** |
| MAJ-4 | scorev_oacc seed/accumulate misaligned vs 3-cyc product latency | pipeline index skew | **Implementation (P4)** |
| MAJ-5 | dual `o_o_valid` generators (ctrl_fsm vs output_requant) | valid/data contract | **Implementation (P4)** |
| MAJ-6 | normalize element idx skewed vs requant 2-cyc latency | pipeline index skew | **Implementation (P4)** |
| MIN-7..11 | cosmetic (prefix, drain width, lead-one depth, redundant div0 guard, wbuf 1-cyc) | cosmetic | **Implementation (P4)** |
| Vacuous V2 formal | yosys `read_verilog -sv -formal` didn't elaborate SV `bind` → 0 assert cells → "6 SVA" was empty | formal harness | **Verification-infra (NOT RTL)** |

| Root-cause level | Count |
|------------------|-------|
| Design flaw (Phase 2/3 — Architecture/μArch) | **0** |
| Implementation mistake (Phase 4 — RTL coding) | 11 (3 Crit + 3 Maj + 5 Min) |
| Verification-infrastructure (not RTL, not design) | 1 (vacuous formal — caught by Codex cross-review, re-proven non-vacuous) |

**Key cross-phase finding:** Zero design-level defects. All 6 Critical/Major RTL bugs share one implementation root cause — ctrl_fsm used LAUNCH-domain counters/strobes where RESULT-domain alignment was needed (QK^T latency 4, score*V 3, requant 2). The P2/P3 structure (REQ-U-006/007) was correct; only P4 timing was wrong, all fixed in ctrl_fsm.sv + attn_core_top.sv (datapath modules untouched, unit-bit-exact). The vacuous-formal issue was a harness defect (caught + fixed, re-proven), explicitly NOT an RTL bug. This is a strong signal that the upstream design (P1→P3) was high-quality: bugs concentrated at integration timing, not architecture.

---

## 9. Verdict

**Verdict: PASS**

Justification (gate metrics only):
- REQ traceability **100% (26/26)**, Critical/High **100% (23/23 `must` + 3 non-binding perf accounted)**.
- Hierarchical drift **0** (the one re-baseline is ADR-005 user-ratified, fully traced — controlled, not drift).
- Missing-at-layer **0**. Interface drift **0** (spec↔RTL port-for-port match).
- Forward + reverse orphans **0**.
- Zero design-level (P2/P3) defects; all P5 bugs implementation-level or verification-infra, all resolved.

One WARN (`ctrl_fsm` 34 ports) — structurally justified centralized control, does not gate. Two non-blocking open signoff items (no real STA; Codex cross-review not run) documented as future work. Per the verdict rule, all gate-determining traceability and interface-drift metrics PASS → **PASS**.

---

## Appendix: LLM Qualitative Assessment (Reference Only)

> Subjective observations. Does NOT affect the PASS/FAIL verdict.

### A.1 Design Elegance

The design is unusually clean for a fused datapath. Standout properties:
- **Single bit-exact spine** (`attn_pkg::round_half_up`, frozen consts L_SCALE=11585, single round mode) makes the RTL↔numpy correspondence auditable point-by-point. 23,196 checks at 0 mismatch is the payoff.
- **Shared `dot_engine` via phase_sel** is the central elegant idea: one expensive resource (the 32-wide multiplier array) serves both matmuls, paid for with a single control bit. The 5-level adder-tree reduction is used by QKᵀ only; score·V forwards row-stationary products on `o_wv` (ADR-006). The cost (serialization) is honestly surfaced (ADR-005), not hidden.
- **score_regfile as the fusion property** — a 704b store is the entire "no N×N writeback" guarantee, cleanly localized.
- ADR chain is coherent and self-consistent; each decision's consequence is tracked into the next ADR.

Minor inelegance: `ctrl_fsm` is a 34-port god-module concentrating all control. Acceptable at N=32 but the first thing that would strain at scale.

### A.2 Scalability Evaluation

| Dimension | Current | Extensible? | Limiting factor |
|-----------|---------|-------------|-----------------|
| Data width (INT8→INT16) | INT8 hardwired (DATA_W=8) | PARTIAL | DATA_W is a param, but overflow proofs (RAW_W=32, OACC_MAX=2^27, PROD widths) are hand-sized to INT8×32; would need re-derivation. exp/recip LUT regen required. |
| Seq-len / dim (N→64/128) | N=DK=DV=32 | PARTIAL | N is a param, but dot_engine tree fanout (`8`,`*4`,loop`<8`) is hardcoded to 32; recip lead-one loop `<5` tied to L_W range. Tree would need re-generation. |
| Multi-head (1→H heads) | single head | NO (as-is) | No head dimension in datapath/buffers; would require outer loop in ctrl_fsm + per-head running state, or H-way replication. Clean module boundaries help, but ctrl_fsm rewrite needed. |
| Precision (other than INT8) | INT8 fixed-point | NO | Entire Q-format chain + LUTs are INT8-specific; new precision = new bit-exact spine + ADR re-litigation. |
| Throughput (1 dot/cyc) | 1/cyc, serial barrier | PARTIAL | Double-buffer exp_wbuf (ADR-005 deferred) recovers overlap; cross-row pipeline blocked by single shared engine (would need C2 separate accumulator). |

The design is **parameterized at the leaves but not at the structure**. Widths flow from `attn_pkg`, but the tree shape, lead-one depth, and single-head assumption are baked in. This is a reasonable choice for a C1 fixed-spec deliverable; it is not a general attention generator.

### A.3 Architecture Improvement Suggestions (future iterations)

1. **Parameterize dot_engine tree generation** — replace hardcoded fanout `8`/`*4`/loop bounds with a `generate`-based log-tree keyed on N. Unlocks N-scaling and is the highest-leverage single change.
2. **Tie all derived widths to `$clog2`** (drain_cnt MIN-8, recip lead-one loop) so depth changes don't silently overflow.
3. **Double-buffer exp_wbuf** (ADR-005 deferred) to overlap exp-gen with score*V — recovers ~30 cyc/row if a binding latency target ever emerges. Needs a new REQ-A.
4. **Run real STA (DC/PrimeTime)** to retire D-1/D-2 — confirm dot_engine D0/D2 balance and recip_lut 5-deep lead-one chain meet the 5ns target with real liberty; consider registering recip lead-one if it's critical.
5. **For multi-head**, factor ctrl_fsm into a per-head sequencer + outer head-loop wrapper rather than growing the 34-port monolith.
6. **Run the deferred Codex cross-review** (D-3) once quota resets (Jul 11 2026) to close the independent-review gap before tape-out.

---

## Consistency Check 1 Log
- Date: 2026-06-15
- Items checked: 6 (scoring scale, severity labels, terminology, finding overlap, module names, REQ-ID usage)
- Inconsistencies found: 2
- Corrections applied:
  1. D-5 MIN-8 `drain_cnt` — was "Open (tie to $clog2)"; grep-confirmed no `drain_cnt` signal in current ctrl_fsm.sv (drain handled via `qkt_res` counter). Reconciled to RESOLVED/OBSOLETE to match code-review.md §8.
  2. REQ-F-003 vs REQ-U-003 disambiguation cross-checked with code-review.md: this document's usage (REQ-F-003 = signed INT8) is the correct iron-requirements.json definition; code-review.md was corrected to stop conflating it with the REQ-U-003 no-literals rule. No change needed here.
- Verified consistent (no change): traceability vs per-module-quality metric domains are complementary (no scale conflict); severity taxonomy identical; STA-watch (D-2) == code-review HIGH carry-forward, both non-blocking; V7 174-vs-102 narrative identical in both docs; module naming = rtl/ dirs.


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
