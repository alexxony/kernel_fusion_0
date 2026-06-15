# Phase 2 Architecture Review — Consolidated Verdict

- Date: 2026-06-14
- Reviewer: rtl-architect (consolidation of R1–R3 dynamic convergence review)
- Mode: non-team sequential, dynamic convergence (min 2 / max 5); converged at Round 3
- Upper Spec: docs/phase-1-research/iron-requirements.json (P1 REQ-F-*, REQ-P-*)
- Verdict: **PASS (with one user-ratification item — REQ-P-001/002 perf estimate re-baseline)**

## Review Rounds Summary

| Round | New findings | Critical/High | Resolution | Artifact |
|-------|-------------|---------------|------------|----------|
| R1 | 9 | 2 High (bit-exact doc-sync), 3 Major (memory/perf) | all accepted, revisions applied (round-point sync, k_buf/v_buf width-asym, exp_wbuf add, perf reframe) | architecture-review-r1.md |
| R2 | 5 | 1 High (F2-PERF-01/02 exp_wbuf↔overlap contradiction) | tree exploration → Option A (accept ~102/row, re-baseline non-binding perf, user-flag); 4 doc fixes | architecture-review-r2.md |
| R3 | 1 | 0 (1 Low doc-sync) | fixed in-round (§2 ctrl_fsm perf line) | architecture-review-r3.md |

## Convergence (after R3, round ≥ min_rounds=2)

- finding_delta R2→R3 = 0.2 nominal; the single R3 finding (Low doc-sync) fixed in-round → effective post-fix delta ≈ 0.
- all_critical_resolved = TRUE (R1 + R2 High findings all resolved; R3 zero High/Medium).
- wonder_stability = TRUE (R3 wonder row CONFIRMED; the only High-risk assumption — ~72 cyc/row overlap — was REFUTED and resolved in R2, no new High-risk emerged).
- **CONVERGED at Round 3** (within max_rounds=5).

## Key Outcomes

1. **Bit-exact contract (REQ-F-011 / REQ-A-002):** round-half-up at physical round points {5 scale, 11 recip recompose >>e, 14 normalize >>31}; requantize (15) saturate-only (single round, NOT double). architecture.md §7 bit-exact-consistent with refc/ attn_ref.c (R2 reviewer c confirmed). ADR-002.
2. **Memory architecture:** k_buf/v_buf corrected to 32×256b wide-word, width-asymmetric (8b write / 256b read, flop-at-depth-32, macro-vs-flop → Phase-3). exp_wbuf (32×Q1.15, 512b) added between exp_lut and score*V. Accumulators QK^T INT32 (2^19, 11b headroom), score*V INT32 (2^27, 4b headroom). External BW=0, single sys_clk, no CDC.
3. **Performance (REQ-P-001/002) — RE-BASELINED + USER-FLAGGED:** R2 found the shared adder-tree score*V (inner-product, operand A = full 32-entry exp_wbuf) serializes exp-gen and score*V → honest ~102 cyc/row, ~3.3K/problem (was ~70/~2240). The ~3.3K exceeds REQ-P-002's +25% ceiling (3125) by ~6%; ~102/row exceeds the [52,88] band by ~16%. Both REQ-P are priority `should`, self-labeled non-binding Phase-1 estimates; 1-dot/cyc rate preserved; functional iron UNAFFECTED. Flagged for user ratification per REQ-P-* violation_policy=user_escalation (ADR-005). Phase-3 recovery (double-buffer exp_wbuf / C2 fallback) deferred + optional.
4. **Feature coverage:** 26/26 (15 REQ-F + 3 REQ-P + 8 REQ-A) mapped (feature-coverage.md). Ref-model coverage 15/15 REQ-F-* → refc/ code paths (ref-model-feature-coverage.md).
5. **Open resolution:** all 8 OPEN-1-* resolved 1:1 → REQ-A-001..008 with rationale, rejected_alternatives, upstream_compliance, ambiguity ≤0.45.
6. **Compliance vs P1 iron:** PASS-WITH-USER-ESCALATION (.rat/state/compliance-report.json) — zero REQ-F violations, all REQ-A non-contradicting, only REQ-P-001/002 escalation items.

## Verdict

**PASS.** Architecture is functionally complete, bit-exact-consistent with the ratified C reference model, fully covers all 26 requirements, and resolves all 8 P1 open items. The sole outstanding item is the REQ-P-001/002 performance-estimate re-baseline (~102/row, ~3.3K) — a user-ratification item on non-binding `should` targets (ADR-005), NOT an architecture correctness defect. Functional iron (all `must`) is fully satisfied. Phase 2 may proceed to gate / Codex cross-review pending user acknowledgment of the perf re-baseline.
