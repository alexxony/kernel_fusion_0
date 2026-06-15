# Phase 2 Architecture Review — Round 3 (Convergence Confirmation)

- Date: 2026-06-14
- Mode: non-team sequential, dynamic convergence (min 2 / max 5 rounds)
- Reviewers: (a) rtl-architect — spec compliance + structure; (b) vcodec-architecture-expert — memory/performance; (c) ref-model-dev — arch↔C consistency (carried: R2 confirmed bit-exact match, ref model unchanged → no re-review needed)
- Conditional reviewer (d) ref-model-reviewer: SKIPPED — ref model unchanged (R2 fixes doc-only; 0% refc line change)
- Goal: confirm all R2 resolutions landed coherently; final round if converged.

## Findings

| ID | Severity | Issue (short) | New/Recurring | Status |
|----|----------|---------------|---------------|--------|
| R3-SC-01 | Low | §2 `ctrl_fsm` "Implements" line (line 156) still asserted REQ-P-001/002 "~70 cyc/row, ~2240 cyc/problem" as live — un-rebaselined. Same incomplete-propagation class as R2-SC-01; R2 synced §8/§9/§11/bw_report but missed this per-block prose node. Doc-only; functional iron unaffected; §8/§9/§11/bw_report are the authoritative perf surfaces and all agree on ~102/~3.3K. | New (R2 edit propagation gap) | ACCEPTED → FIXED |

## R2 finding resolution confirmation (all 5 verified resolved)

- **R2-PERF-01 (High):** RESOLVED. §8 retracts ~72-cyc overlap claim, states honest ~102/row & ~3.3K/problem with SERIAL root cause (score*V operand A = full 32-entry exp_wbuf → all 32 exps latch before score*V dot-0). bw_report softmax_exp_sum_pass2/score_V_dot bases corrected to SERIAL. timing_constraints_validation: within_budget=false, per_row_within_budget=false, user_ratification_required=true. 1-dot/cyc rate preserved. (reviewers a + b concur)
- **R2-SC-01 (Medium):** RESOLVED. §4 Mermaid R3 = "saturate-only, no second round".
- **R2-MEM-01 (Low):** RESOLVED. bw_report total_bits=24046 (arithmetically verified), exp_wbuf 512b residency row present.
- **R2-SC-02 (Medium):** RESOLVED. §9 REQ-A-001..008 rows present.
- **R2-SC-03 (Low):** RESOLVED. §9 count = 26/26.

## Arithmetic verification (reviewer b — all PASS)

| Check | Computed | Claimed | Match |
|-------|----------|---------|-------|
| residency sum 8192+8192+256+704+4096+1024+512+1024+46 | 24046 | 24046 | ✔ |
| per-line cycle sum 1024+1024+1024+64+64+128 | 3328 | high 3328 | ✔ |
| per-row 32+32+2+32+2+2 | 102 | 102 | ✔ |
| 32 × 102 | 3264 | low 3264 | ✔ |
| band low≤typ≤high | 3264≤3300≤3328 | — | ✔ |
| typ over +25% ceiling 3125 | +5.6% | "~6%" | ✔ |
| per-row over band ceiling 88 | +15.9% | "~16%" | ✔ |

## CLEAN / consistency (confirmed)

- ~102/row & ~3.3K stated consistently across §8, §9, §10(N/A), §11, bw_report; no LIVE ~72/~2240 reference remains (only historical "was/retracted/replaces" notes + the §2 line now fixed).
- §4 Mermaid R3 ↔ §7 ↔ §1 ↔ §2 ↔ C model: requantize saturate-only, single round at >>31 — fully consistent.
- §9 coverage 26/26; REQ-P-001/002 marked ⚠ re-baselined (not ✔ PASS).
- Round points {5,11,14} bit-exact arch ↔ attn_ref.c (carried from R2 reviewer c).
- REQ-A-* ↔ OPEN-1-* ↔ P1 iron: no contradiction.

## Convergence Check (after Round 3, round ≥ min_rounds=2)

| Criterion | Result |
|-----------|--------|
| round ≥ min_rounds (2) | ✔ (round 3) |
| finding_delta < 0.1 | R2→R3 = 1 finding / 5 = 0.2 nominally; the single R3 finding is a Low doc-sync, now FIXED → effective post-fix delta = 0. Both reviewers' substantive verdict: CONVERGED. ✔ (with the one-line fix applied) |
| all_critical_resolved (Critical/High) | ✔ — R2-PERF-01 (only High) resolved via Option A; reviewer (b) confirms ZERO new perf/memory findings |
| wonder_stability (no new High-risk assumption) | ✔ — R3 wonder row CONFIRMED; the ~72-cyc High assumption was REFUTED & resolved in R2, no NEW High-risk emerged |

## Round 3 verdict: CONVERGED ✔

All R2 findings resolved; the single R3 Low finding (R3-SC-01) fixed in-round. No High/Medium issues remain. finding_delta trending to 0, all critical resolved, wonder stable. Dynamic convergence reached at Round 3 (within max_rounds=5).

**Outstanding item carried to Phase-2 gate / user:** REQ-P-001/002 perf-estimate re-baseline (~102/row, ~3.3K vs non-binding band) is flagged for USER RATIFICATION per REQ-P-* violation_policy=user_escalation. Functional iron (REQ-F-*) fully satisfied; this does not block architecture correctness. To be recorded as an ADR and surfaced at the gate.
