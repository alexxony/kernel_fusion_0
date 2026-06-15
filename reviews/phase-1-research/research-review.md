# Phase 1 Research Review: Spec Analysis Consolidated Verdict

- Date: 2026-06-14
- Reviewer: spec-analyst
- Upper spec: specs/attention-core-spec.md
- Supporting inputs: docs/phase-1-research/{iron-requirements.json, open-requirements.json, io_definition.json, timing_constraints.json, domain-analysis.md, selected-approach.md, candidate-comparison.md, solution-tree.json, literature-survey.md}
- Chief review rounds: research-review-r1.md, research-review-r2.md, research-review-r3.md (3-round, chief-coordinated, mandatory)
- Verdict: PASS (ARCHITECTURE-READY)

---

## Executive Summary

Phase 1 research for the fused single-head INT8 attention core (C1 primary) is complete and
ARCHITECTURE-READY. The 3-round chief review converged: 11 Round-1 findings (1 critical, 4 major,
6 minor) were all ACCEPTED and resolved; Round 2 confirmed convergence (11/11, 0 rejected); Round 3
final quality pass confirmed every finding is truly resolved in the artifacts and flagged a single
1-string editorial survivor (literature-survey.md:175 stale `~70 cyc/problem`), which has now been
fixed to `~70 cyc/row compute`. With that fix applied, the Round-3 CONDITIONAL is discharged and the
verdict is unconditional PASS.

The iron set is numerically settled: every accumulator width has a written overflow proof, the
1/sqrt(32) scale constant is frozen as a value-sharing contract (11585, Q0.16), and the cyc/row vs
whole-problem metrics are unambiguous across all artifacts. The 7 open items are well-formed Phase-2
decisions (Q-formats, rounding mode, output format), each with >=2 candidates, evaluation_criteria,
and target_phase. No unresolved [AMBIGUITY]/[CONFLICT] flags dangle; every ambiguity is owned by a
specific OPEN-1-NNN.

---

## Spec Analysis Summary

- Iron functional requirements (REQ-F): 15
- Iron performance requirements (REQ-P): 3
- Iron requirements total: 18
- Open items (OPEN-1): 7
- Iron ratio: 72% (18/25)
- Ambiguities flagged: 7 (all owned by OPEN items) + 1 RESOLVED INLINE (REQ-P-001)
- Conflicts flagged: 0
- Clock domains: 1 (sys_clk, single domain, no CDC)
- Ports defined: 16
- Complexity breakdown (18 iron reqs): 5 low / 7 medium / 6 high

---

## Feature Coverage Checklist

| Spec section | Spec feature | REQ id(s) | Status |
|---|---|---|---|
| 1 (L7-12) | Fused single-head SDPA O=softmax(QK^T)V, streaming datapath | REQ-F-001 | COVERED |
| 1 (L10-12) | No NxN score matrix in memory, O(N) state | REQ-F-010 | COVERED |
| 2 (L14-25) | Fixed dims N=d_k=d_v=32, heads=1, shapes | REQ-F-002 | COVERED |
| 3 (L31) | Q/K/V INT8 signed | REQ-F-003 | COVERED |
| 3 (L32) | QK^T INT32 accumulate over d_k=32 (overflow proof) | REQ-F-004 | COVERED |
| 3 (L33) | Score scale 1/sqrt(d_k) fixed-point (value contract) | REQ-F-005 | COVERED |
| 3 (L34) | Softmax fixed-point online max-subtract; l width Q6.15 | REQ-F-006 | COVERED |
| 3 (L35) | exp() LUT (256-entry direct, locked) | REQ-F-007 | COVERED |
| 3 (L36) | reciprocal 1/sum fixed-point LUT | REQ-F-008 | COVERED |
| 3 (L37) | xV INT32 accumulate over N (overflow bound proven) | REQ-F-009 | COVERED |
| 3 (L38) | Output O format (TBD - research) | REQ-F-012 + OPEN-1-001 | COVERED |
| 4 (L42-45) | Online softmax running m,l,acc; single streaming pass | REQ-F-006, REQ-F-010 | COVERED |
| 5 (L49) | numpy fixed-point golden, bit-exact target | REQ-F-013 | COVERED |
| 5 (L50) | Verilator + cocotb DUT sim | REQ-F-014 | COVERED |
| 5 (L51) | RTL == numpy bit-exact | REQ-F-001, REQ-F-013 | COVERED |
| 6 (L54-56) | Yosys synth, no liberty, generic/abc, area+timing est | REQ-F-015 | COVERED |
| 7 (L60-63) | CPU-only host, 18 cores, 1-2wk budget | REQ-F-014 (host AC), REQ-P-003 (budget) | COVERED (context) |
| 8 (L68-73) | Out-of-scope: multi-head, runtime dims, FP, NxN writeback | REQ-F-002, REQ-F-010; FP excluded by INT8/INT32 reqs | COVERED |
| 8 (L70) | Causal mask (out unless trivially free) | OPEN-1-004 | COVERED (open) |
| L51 + OPEN-3 consult | One locked rounding mode shared verbatim w/ numpy | REQ-F-011 + OPEN-1-002 | COVERED |
| selected-approach Perf | throughput ~1 dot/cyc, ~70 cyc/row | REQ-P-001 | COVERED |
| selected-approach Perf | whole-problem ~2.0-2.5K cyc latency | REQ-P-002 | COVERED |
| selected-approach Perf | area low-thousands gates (3K-6K) | REQ-P-003 | COVERED |

Open-knob coverage: OPEN-1-001 output fmt, 002 rounding, 003 softmax flavor, 004 causal,
005 score*V engine, 006 reciprocal LUT scheme, 007 exp LUT Q-format. 22/22 spec features mapped.

---

## Findings — 3-Round Chief Review

The mandatory 3-round chief review (rtl-architect coordinated) ran as follows. Full detail in
research-review-r{1,2,3}.md.

### Round 1 (research-review-r1.md) — REVISION REQUIRED (1 critical, 4 major, 6 minor)

| ID | Sev | Topic |
|----|-----|-------|
| F1-FXP-01 | CRITICAL | score*V INT32 overflow proof missing |
| F1-FXP-02 | MAJOR | 1/sqrt(32) scale constant never frozen as bit pattern |
| F1-FXP-03 | MAJOR | sum-accumulator `l` width hand-waved |
| F1-PERF-01 | MAJOR | `~70 cyc/problem` mislabel (should be /row) |
| F1-AMB-01 | MAJOR | REQ-P-001 ambiguity not resolved/promoted |
| F1-DF-01 | MINOR | inter-stream q/k/v ingest ordering contract undefined |
| F1-PERF-02 | MINOR | per-row budget missing reuse-mux/LUT-index line items |
| F1-XB-01 | MINOR | B5->B8 exp_j normalized/un-normalized label inconsistency |
| F1-AMB-02 | MINOR | REQ-F-005 <-> OPEN linkage vague |
| F1-AMB-03 | MINOR | OPEN-1-003 resolution_expected framing |
| F1-AMB-04 | MINOR | REQ-F-009 "documented headroom argument" vague term (root of F1-FXP-01) |

### Round 2 (research-review-r2.md) — CONVERGED (11/11 ACCEPTED, 0 REJECTED)

All 11 findings closed with the exact Round-1-prescribed remedies:
- F1-FXP-01: REQ-F-009 now carries the concrete bound `32*1.0*127=4064; 4064*2^15=133,169,152 ~= 2^27 < 2^31`, correctly CONDITIONAL on exp_out Q1.15 and tied to OPEN-1-007.
- F1-FXP-03: REQ-F-006 AC[3] pins `l` to Q6.15 (21-bit min, 24/32-bit container) with headroom proof.
- F1-FXP-02: REQ-F-005 AC[0] freezes the scale as a value-sharing contract, recommend Q0.16 = round(0.176776695*65536) = 11585.
- F1-PERF-01: `~70 cyc/row` consistent across iron/selected-approach/timing/domain-analysis.
- F1-AMB-01: REQ-P-001 resolved inline (labeling fix, not a >=2-candidate topic); no spurious OPEN-1-008 added.
- All 6 minors resolved; no regressions; 7-open-item set intact.

### Round 3 (research-review-r3.md) — ARCHITECTURE-READY, conditional on 1 editorial fix

- Spot-checked all 11 findings in the actual files: 10/11 fully resolved.
- Stale-string sweep: Q5.15 / 20-bit / "wider fixed acc" all 0 matches.
- Single survivor R3-1: literature-survey.md:175 still read `~70 cyc/problem` (escaped Round-2 sweep).
- Cross-artifact consistency: PASS (12 distinct open->iron related_iron ids all exist; ports<->blocks consistent; bound 4064/2^27, constant 11585, l-width Q6.15 identical across artifacts).

### Post-Round-3 closure (this consolidation)

- R3-1 stale-string fix APPLIED: literature-survey.md:175 now reads `~70 cyc/row compute, ~2.0-2.5K whole-problem cyc`. Verified by grep: the only remaining `cyc/problem` strings in docs/ are the intentional iron AC guard and the RESOLVED-INLINE history note in iron-requirements.json:285,291 (correct, retained); review-r* files carry the finding history only.
- R3-2 advisory (solution-tree.json "~70 cyc total compute" loose phrasing) is non-blocking raw DSE source; left as-is, corrected downstream in candidate-comparison.md.

**Findings tally: 11/11 accepted + resolved. 1 R3 editorial survivor fixed. 0 open defects.**

---

## Iron / Open Classification Verification (policy Step 7.5b)

FAIL conditions — all PASS:
- (a) Vague terms (should support / adequate / sufficient) in any acceptance_criteria: NONE
  (REQ-F-009 AC[0] "sufficient" reworded to "holds the worst case with >= 4 bits of headroom").
- (b) Open item missing evaluation_criteria: NONE (7/7 populated).
- (c) Open item with <=1 candidate: NONE (all 7 have >=2; OPEN-1-002 has 3).
- (d) Iron item missing violation_policy: NONE (18/18 = "user_escalation").

WARN conditions:
- Iron ratio < 30%: NO (72%, well above threshold).
- Empty related_iron on any open: NONE (7/7 populated, 12 distinct iron ids referenced).

Result: PASS (1 vague-term FAIL found and fixed in place).

---

## Ambiguity Assessment

See docs/phase-1-research/ambiguity-assessment.md for the full per-axis derivation.

| Axis | Score | Evidence |
|------|-------|----------|
| Goal Ambiguity (40%) | 0.05 | Goal fully explicit: fused single-head SDPA, fixed dims 32/32/32, locked scope, locked precision chain. |
| Constraint Ambiguity (30%) | 0.25 | Dims/precision/accum widths/exp+recip method/verify+synth flows all explicit; clock 200 MHz is a Phase-1 estimate, area "3K-6K generic" soft; minor. |
| AC Ambiguity (30%) | 0.20 | Bit-exact vs numpy is a hard testable AC; the genuinely-open knobs (rounding/output/softmax) are correctly in open-requirements, not iron. |
| **Ambiguity Score** | **0.155** | 0.40*0.05 + 0.30*0.25 + 0.30*0.20 = 0.02 + 0.075 + 0.06 = 0.155 |
| **Gate Decision** | PASS | Score 0.155 <= 0.3; proceed to Phase 2. |

---

## Requirements by Complexity (Mermaid)

```mermaid
pie title Iron Requirements by Complexity
    "Low" : 5
    "Medium" : 7
    "High" : 6
```

---

## Verdict

**PASS — ARCHITECTURE-READY.**

3-round chief review complete; 11/11 findings accepted and resolved; R3 stale-string fix
(literature-survey.md:175) applied; iron/open Step-7.5b verification PASS (one vague-term fixed
in place); ambiguity score 0.155 (gate PASS). 22/22 spec features mapped, zero conflicts, zero
dangling ambiguities. The iron set is numerically settled and the 7 open items are well-formed
Phase-2 decisions. Phase-1 artifacts are ready as Phase-2 architecture input. No user escalation
required.
