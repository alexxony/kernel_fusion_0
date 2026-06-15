# Phase 1 Ambiguity Assessment

- Date: 2026-06-14
- Author: spec-analyst
- Protocol: p1-spec-research-policy — Ambiguity Score Protocol
- Upper spec: specs/attention-core-spec.md
- Subject: fused single-head INT8 attention core (C1 primary)

## Scoring Model

Three axes, each scored 0.0 (fully clear) .. 1.0 (fully ambiguous). Weighted sum:

```
ambiguity_score = 0.40 * goal_ambiguity
                + 0.30 * constraint_ambiguity
                + 0.30 * ac_ambiguity
```

Gate: <= 0.3 PASS · 0.3-0.5 CONDITIONAL · > 0.5 BLOCK.

The prior inline estimate was 0.17. This document re-derives each axis with explicit justification
against the settled iron set (after the 3-round chief review and Step-7.5b verification).

---

## Axis 1 — Goal Ambiguity (weight 40%): 0.05

**Score: 0.05 (essentially clear).**

The design objective is hard-locked and fully dimensioned:
- Function pinned: O = softmax(QK^T * 1/sqrt(d_k)) * V, single head, fused streaming datapath (REQ-F-001).
- Dimensions pinned: N = d_k = d_v = 32, heads = 1, no runtime configurability (REQ-F-002).
- Scope pinned: spec section 8 enumerates out-of-scope items (multi-head, runtime dims, floating-point,
  NxN writeback); the fusion / no-NxN constraint is iron (REQ-F-010).
- Precision chain pinned end-to-end: INT8 in, INT32 QK^T accum, fixed-point scale, online max-subtract
  softmax, 256-entry exp LUT, reciprocal LUT, INT32 score*V accum (REQ-F-003..009).

There is no question about *what* is being built. The only residual is the 0.05 floor reflecting that
the output representation choice (INT8 vs fixed-point) is deferred — but that is a representation knob,
not a goal ambiguity (the goal "produce O bit-exact vs numpy golden" is unchanged either way).

Rationale for not 0.0: a perfectly-zero score would require zero deferred decisions touching the
externally-visible result; the output format defer keeps it marginally above zero.

---

## Axis 2 — Constraint Ambiguity (weight 30%): 0.25

**Score: 0.25 (mostly explicit, minor residuals).**

Explicit / non-ambiguous constraints:
- All datapath widths and types are explicit and now carry written overflow proofs:
  QK^T INT32 (`32*127*128 = 520192 < 2^31`, REQ-F-004), score*V INT32 (`4064*2^15 ~= 2^27 < 2^31`,
  REQ-F-009), sum-accumulator `l` = Q6.15 / 21-bit min (REQ-F-006).
- The 1/sqrt(32) scale constant is a frozen value-sharing contract (recommend Q0.16 = 11585, REQ-F-005).
- Verification flow fixed: numpy fixed-point golden + Verilator + cocotb, bit-exact target (REQ-F-013/014).
- Synthesis flow fixed: Yosys, no liberty, generic/abc area+timing estimate only (REQ-F-015).
- Single clock domain, no CDC.

Residual ambiguity (drives the 0.25, up slightly from a pure-zero floor):
- Clock frequency is a **Phase-1 estimate** (200 MHz / 5 ns single-cycle adder-tree target), not a
  spec-mandated signoff constraint; explicitly disclaimed (timing_constraints.json, REQ-P-001/002 AC).
- Area target is a **soft "may" relative estimate** ("low-thousands gates", band 3K-6K under generic/abc),
  with no absolute ceiling (REQ-P-003 self-disclaims this).
- Per-row vs whole-problem cycle metrics are now unambiguously labeled (~70 cyc/row vs ~2.0-2.5K
  whole-problem) after F1-PERF-01 fix, so this is no longer an ambiguity contributor.
- The Phase-2 Q-format knobs (exp index, reciprocal index, scaled-score Qm.f) are constraint-adjacent
  but are correctly scoped as OPEN items, not missing iron constraints.

These residuals are estimates explicitly framed as Phase-1 non-binding, not missing or contradictory
constraints — hence a low-but-nonzero 0.25 rather than near-0.

---

## Axis 3 — AC Ambiguity (weight 30%): 0.20

**Score: 0.20 (testable, with deferral correctly externalized).**

- The dominant acceptance criterion is a hard, binary, testable contract: RTL output == numpy
  fixed-point golden, bit-exact, zero mismatching elements over the full directed+random regression
  (REQ-F-001, REQ-F-011, REQ-F-013). This is maximally measurable.
- All 18 iron requirements carry measurable acceptance_criteria; Step-7.5b verification found and
  removed the one residual vague term ("sufficient" in REQ-F-009 AC[0] -> ">= 4 bits of headroom,
  2^27 vs 2^31"). No vague-term hits remain.
- Width/overflow ACs are now concrete numeric bounds, not hand-waves.

Residual ambiguity (drives the 0.20):
- A handful of ACs are CONDITIONAL on a Phase-2 Q-format lock (REQ-F-005 exact Qm.f, REQ-F-009 exact
  container width, REQ-F-007/008 LUT index formats). These are *correctly* classified: the genuinely
  open knobs (rounding mode OPEN-1-002, output format OPEN-1-001, softmax flavor OPEN-1-003) live in
  open-requirements.json with >=2 candidates and evaluation_criteria — NOT asserted as settled iron
  ACs. This is the correct treatment, but the existence of conditional-until-Phase-2 ACs keeps the
  axis above zero.

The deferral is disciplined (every conditional AC names its owning OPEN item), so 0.20 rather than higher.

---

## Overall Score & Gate

| Axis | Weight | Score | Weighted |
|------|--------|-------|----------|
| Goal Ambiguity | 0.40 | 0.05 | 0.020 |
| Constraint Ambiguity | 0.30 | 0.25 | 0.075 |
| AC Ambiguity | 0.30 | 0.20 | 0.060 |
| **Ambiguity Score** | | | **0.155** |

```
0.40*0.05 + 0.30*0.25 + 0.30*0.20 = 0.020 + 0.075 + 0.060 = 0.155
```

**Gate verdict: PASS (0.155 <= 0.3).** Proceed to Phase 2 architecture.

## Delta vs Prior Inline Estimate (0.17)

The re-derived 0.155 is marginally below the prior 0.17 inline estimate. The reduction comes from the
constraint axis: the 3-round review closed the score*V/`l`-width/scale-constant gaps and fixed the
cyc/row labeling, so constraint ambiguity drops from ~0.30 to 0.25. Goal (0.05) and AC (0.20) are
unchanged. The open-knob deferrals are correctly externalized to open-requirements.json and therefore
do NOT inflate the iron-set ambiguity. The score remains comfortably in the PASS band.
