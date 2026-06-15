# Phase 1 Research CHIEF REVIEW — Round 3 of 3 (FINAL QUALITY PASS)

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 1 chief review coordinator)
- Round: 3 of 3 (MANDATORY final quality pass — no-new-defect confirmation)
- Project: fused single-head INT8 attention core (C1 primary)
- Upper spec: specs/attention-core-spec.md
- Artifacts swept: iron-requirements.json, open-requirements.json, io_definition.json,
  timing_constraints.json, domain-analysis.md, selected-approach.md, candidate-comparison.md,
  solution-tree.json, literature-survey.md
- Verdict: **ARCHITECTURE-READY — CONDITIONAL on one trivial editorial fix (1 stale string in literature-survey.md).**

---

## Executive Summary

Round 2 declared CONVERGED (11/11 accepted). Round 3 is the mandatory final quality pass.
The substantive engineering is sound and all 11 Round-1 findings are truly resolved in the
artifacts (spot-checked, not merely claimed). Cross-artifact consistency holds. No unresolved
[AMBIGUITY]/[CONFLICT] flags remain. All 7 open items are structurally complete.

**However, the Round-2 stale-string sweep was incomplete: it did not re-scan
`literature-survey.md`, and the exact `~70 cyc/problem` mislabel that F1-PERF-01 targeted SURVIVES
there at line 175.** This is a 1-word editorial defect (cosmetic, non-blocking for the engineering
content), but because Round 2 explicitly made "NO `~70 cyc/problem` anywhere" a Round-3 gate
criterion, it must be reported and fixed before the consolidated sign-off.

---

## 1. Round-1 Finding Resolution Re-Verification (spot-checked in actual files)

| Finding | Severity | R2 status | R3 spot-check | Verdict |
|---------|----------|-----------|---------------|---------|
| F1-FXP-01 score*V INT32 overflow proof | CRITICAL | accepted | iron REQ-F-009 AC[0] L157 carries `4064 → 4064*2^15 = 133,169,152 ≈ 2^27.0 < 2^31`, CONDITIONAL→OPEN-1-007; domain-analysis §4 row 9 L159 identical | RESOLVED |
| F1-FXP-03 sum-acc `l` width | MAJOR | accepted | iron REQ-F-006 AC[3] L104 = `Q6.15 (21-bit min)`; domain-analysis §4 row 7 L157 identical; NO Q5.15/20-bit anywhere | RESOLVED |
| F1-FXP-02 1/sqrt(32) value contract | MAJOR | accepted | iron REQ-F-005 AC[0] L82 = `round(0.176776695*65536)=11585`, VALUE-SHARING CONTRACT (iron) | RESOLVED |
| F1-PERF-01 cyc/row vs /problem label | MAJOR | accepted | iron/selected-approach/timing/domain-analysis all `~70 cyc/row`. **EXCEPTION: literature-survey.md:175 still says `~70 cyc/problem`** | **PARTIAL — see §2** |
| F1-AMB-01 REQ-P-001 ambiguity disposition | MAJOR | accepted | iron L291 `[AMBIGUITY: REQ-P-001 — RESOLVED INLINE]`; open set still exactly OPEN-1-001..007 (7), no spurious 008 | RESOLVED |
| F1-DF-01 inter-stream ingest ordering | MINOR | accepted | io_definition `inter_stream_ingest_ordering_note_phase2` L200-210 present, owner assigned | RESOLVED |
| F1-PERF-02 per-row budget line items | MINOR | accepted | timing `per_row_budget_line_items_phase2` L63-70 present | RESOLVED |
| F1-XB-01 B5→B8 un-normalized relabel | MINOR | accepted | domain-analysis §2 L84 `exp_j (UN-normalized) ... 1/l once at B8→B9` | RESOLVED |
| F1-AMB-02 REQ-F-005↔OPEN linkage | MINOR | accepted | iron REQ-F-005 ambiguities L89 names OPEN-1-007 bidirectionally | RESOLVED |
| F1-AMB-03 OPEN-1-003 reframing | MINOR | accepted | open OPEN-1-003 L44 `Confirm two-pass ... optionally schedule C3 as stretch` | RESOLVED |
| F1-AMB-04 REQ-F-009 vague-term | MINOR | accepted | subsumed by F1-FXP-01 concrete bound | RESOLVED |

**10/11 truly resolved. 1/11 (F1-PERF-01) resolved in 5 of 6 artifacts but a stale survivor
remains in the artifact Round 2 did not re-scan.**

---

## 2. STALE-STRING SWEEP (Round-2 mandated gate)

Grep run across all 9 Phase-1 artifacts.

### 2.1 SURVIVOR (blocking the clean sign-off) — 1

- **`docs/phase-1-research/literature-survey.md:175`**
  `"... Easy to reason about for synthesis and for the timing target (~70 cyc/problem compute, ~2.0–2.5K whole-problem cyc)."`
  This is the EXACT `~70 cyc/problem` mislabel F1-PERF-01 (MAJOR) targeted. Round 2's purge
  covered iron-requirements / selected-approach / timing_constraints / domain-analysis but did NOT
  re-scan literature-survey.md. Self-contradictory in-line as written (it pairs `~70 cyc/problem`
  with `~2.0–2.5K whole-problem cyc`, implying two different "per problem" numbers).
  **Required fix (1 string):** `~70 cyc/problem compute` → `~70 cyc/row compute`.

### 2.2 NON-survivors (intentional guard / history text — NOT defects)

- `iron-requirements.json:285` — `"No '/problem' label is attached to the ~70 figure."` — this is
  the AC GUARD that forbids the label; correct, keep.
- `iron-requirements.json:291` — `"The earlier '~70 cyc/problem' label was a mislabel. RESOLVED:
  ..."` — resolution-history quote inside a RESOLVED-INLINE ambiguity record; correct, keep.

### 2.3 MINOR advisory (NOT blocking) — solution-tree.json

- `solution-tree.json:13,45,74` use `~70 cyc total compute` / `~70-cyc compute units`. These do
  NOT carry the `/problem` label, and `solution-tree.json` is the raw upstream DSE source whose
  per-row interpretation is explicitly corrected downstream in `candidate-comparison.md:62`
  ("The '~70 cyc' figure in the consult is per-row compute, not whole problem"). Phrase
  "total compute" is loose but not the flagged mislabel. **Advisory only**; optional cleanup to
  `~70 cyc/row compute` for full uniformity. Not a Round-3 blocker.

### 2.4 Other stale patterns — CLEAN

- `Q5.15` : 0 matches. `20-bit` : 0 matches. `"wider fixed acc"` : 0 matches. All three Round-2
  carry-forward concerns are fully purged.

---

## 3. Cross-Artifact Consistency

| Check | Result |
|-------|--------|
| open-requirements `related_iron` ids exist in iron set | PASS — 12 distinct ids (REQ-F-001/004/005/006/007/008/009/010/011/012, REQ-P-001/003) all defined in iron (18 ids total) |
| io_definition ports ↔ domain-analysis blocks | PASS — q/k/v streams → B0 input buffers; o_o_* stream → B9 requantize; i_start/o_done → B10 FSM; sys_clk/sys_rst_n single domain matches timing_constraints clock_domains |
| cyc numbers across selected-approach / timing / candidate-comparison / domain-analysis | PASS on the canonical values: `~70 cyc/row` and `~2.0K–2.5K whole-problem` agree in all four; per-block ~1024+1024 dot-cyc agree. (Only the literature-survey survivor in §2.1 diverges.) |
| score*V bound 4064 / 133,169,152 / 2^27 < 2^31 | PASS — identical in iron REQ-F-009 L157 and domain-analysis §4 row 9 L159 |
| scale constant 11585 (Q0.16, ×65536) | PASS — iron REQ-F-005 L82; no contradicting value downstream |
| `l` width Q6.15 / 21-bit | PASS — iron REQ-F-006 L104 = domain-analysis §4 row 7 L157 |
| open-item count | PASS — exactly OPEN-1-001..007 (7); no spurious OPEN-1-008 |

**Cross-artifact consistency verdict: CONSISTENT** (sole exception = the §2.1 literature-survey
stale string, which is a label defect, not a numeric inconsistency).

---

## 4. Unresolved [AMBIGUITY] / [CONFLICT] Flags

7 `[AMBIGUITY]` flags present, each correctly scoped to an owning OPEN item; 0 `[CONFLICT]`.

| Flag | Owner | Disposition |
|------|-------|-------------|
| REQ-F-005 (scaled-score Qm.f) | OPEN-1-007 | deferred, value-contract iron now |
| REQ-F-007 (exp index Q-format/clamp) | OPEN-1-007 | deferred |
| REQ-F-008 (recip LUT size/index/Q) | OPEN-1-006 | deferred |
| REQ-F-009 (exact acc width / O-acc Q) | OPEN-1-007 | deferred, conditional bound iron now |
| REQ-F-011 (rounding mode) | OPEN-1-002 | deferred (highest-criticality knob) |
| REQ-F-012 (output O format) | OPEN-1-001 | deferred, INT8 default |
| REQ-P-003 ('low-thousands gates') | — | self-disclaimed soft 'may' target; acceptable |
| REQ-P-001 | RESOLVED INLINE | not an open flag |

**No escalation required.** Every remaining ambiguity is a legitimately Phase-2-owned decision
bound to a specific OPEN-1-NNN with ≥2 candidates. No flag is left dangling.

---

## 5. Open-Item Completeness (≥2 candidates + evaluation_criteria + target_phase)

All 7 open items pass:

| ID | ≥2 candidates | evaluation_criteria | target_phase |
|----|---------------|---------------------|--------------|
| OPEN-1-001 output format | 2 | yes | phase-2-architecture |
| OPEN-1-002 rounding mode | 3 | yes | phase-2-architecture |
| OPEN-1-003 softmax flavor | 2 | yes | phase-2-architecture |
| OPEN-1-004 causal mask | 2 | yes | phase-2-architecture |
| OPEN-1-005 score*V engine | 2 | yes | phase-2-architecture |
| OPEN-1-006 reciprocal LUT scheme | 2 | yes | phase-2-architecture |
| OPEN-1-007 exp LUT index/clamp | 2 | yes | phase-2-architecture |

Structural grep: 7 candidates arrays / 7 evaluation_criteria / 7 item-level target_phase. PASS.

---

## 6. Findings

### MINOR Finding R3-1 (editorial, must-fix before consolidated verdict): literature-survey.md stale `~70 cyc/problem`
- Category: Spec Compliance (label-consistency gate from Round 2)
- Location: `docs/phase-1-research/literature-survey.md:175`
- Evidence: `"... timing target (~70 cyc/problem compute, ~2.0–2.5K whole-problem cyc)."`
- Analysis: Reintroduces the precise mislabel F1-PERF-01 eliminated elsewhere; self-contradictory
  (two "per problem" magnitudes in one clause). Fix: `~70 cyc/problem` → `~70 cyc/row`.

### ADVISORY R3-2 (optional, non-blocking): solution-tree.json "~70 cyc total compute" loose phrasing
- Location: `docs/phase-1-research/solution-tree.json:13,45,74`
- Analysis: "total compute" reads as whole-problem; corrected downstream by candidate-comparison.md:62.
  Raw DSE source. Optional uniformity cleanup to `~70 cyc/row`. No verdict impact.

---

## 7. Round-3 Verdict

**ARCHITECTURE-READY — CONDITIONAL.**

The Phase-1 iron set is numerically settled, cross-artifact consistent, free of unresolved
ambiguities/conflicts, and the 7 open items are well-formed Phase-2 decisions. 10 of 11 Round-1
findings are fully resolved in the actual files.

The single outstanding item is a **1-string editorial fix** (R3-1) of a stale `~70 cyc/problem`
label in `literature-survey.md:175` that escaped the Round-2 sweep. This does not affect any
engineering decision, numeric bound, interface, or open-item, but it violates the explicit
Round-2-mandated "no `~70 cyc/problem`" gate, so it is reported.

**Recommendation:** apply the one-line fix R3-1 (and optionally R3-2), then declare unconditional
Architecture-Ready and write the consolidated `research-review.md`. No re-open of any substantive
finding is warranted; no user escalation required.

### Escalation list
- None (no substantive/spec gap). R3-1 is a trivial editorial fix delegated to spec-analyst,
  not a user-escalation item.
