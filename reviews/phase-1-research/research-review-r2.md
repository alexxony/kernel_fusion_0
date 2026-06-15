# Phase 1 Research CHIEF REVIEW — Round 2 of 3

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 1 chief review coordinator)
- Round: 2 of 3 (CONVERGENCE ASSESSMENT — mandatory rebuttal round)
- Project: fused single-head INT8 attention core (C1 primary)
- Upper spec: specs/attention-core-spec.md
- Artifacts re-reviewed: iron-requirements.json, open-requirements.json, io_definition.json, timing_constraints.json, domain-analysis.md, selected-approach.md
- Verdict: **CONVERGED — all 11 Round-1 findings ACCEPTED. Round 3 (final quality pass) still MANDATORY.**

---

## Summary

The spec-analyst / rtl-architect revision closed every Round-1 finding. The critical blocker
(F1-FXP-01: score*V INT32 overflow proof) now carries a concrete, reproducible worst-case bound
that is correctly demoted to a CONDITIONAL iron criterion tied to OPEN-1-007. The sum-accumulator
`l` has a concrete Q6.15/21-bit width with headroom note. The 1/sqrt(32) constant is now an
iron value-sharing contract with a recommended frozen integer (11585, Q0.16). The cyc/row vs
cyc/problem labeling is consistent across iron-requirements, selected-approach, and
timing_constraints. All six minors are resolved.

| Round-1 Severity | Count | Accepted | Rejected |
|------------------|-------|----------|----------|
| Critical | 1 | 1 | 0 |
| Major    | 4 | 4 | 0 |
| Minor    | 6 | 6 | 0 |
| **Total**| **11** | **11** | **0** |

---

## MANDATORY REBUTTAL SECTION — Accept/Reject per Round-1 Finding

### F1-FXP-01 (CRITICAL) — score*V INT32 overflow proof — **ACCEPTED**

The fix is adequate and the proof is now concrete and reproducible.

- **iron-requirements.json REQ-F-009 acceptance_criteria[0]** (lines 156-157) now states the
  worst-case explicitly: pre-1/l-normalize, accumulating un-normalized `exp_j * V_j`, worst-case
  `|acc|` in integer-V units `<= 32 * 1.0 * 127 = 4064`, and with Q1.15 fractional scaling
  `4064 * 2^15 = 133,169,152 ~= 2^27.0 < 2^31`. This is the exact "32 * 1.0 * 127 with Q1.15 scaling
  << 2^31" bound the Round-2 verification required.
- **Conditionality correctly captured.** AC[0] is explicitly marked `CONDITIONAL: this bound holds
  for exp_out Q1.15 (max 1.0); final exact container width is confirmed in Phase 2 ... (OPEN-1-007)`.
  The REQ-F-009 `ambiguities[0]` (line 165) re-states that the 32-bit container is PROVEN sufficient
  for exp_out Q1.15 and that the exact-width confirmation is a Phase-2 item bound to OPEN-1-007. This
  resolves the Round-1 objection that an iron acceptance criterion was asserted without a
  verifiable-now proof: it is now verifiable now (the 2^27 < 2^31 bound) AND correctly tied to the
  Q-format decision for final confirmation.
- **The un-normalized accumulation premise is now pinned**, not left implicit. AC[1] (line 158)
  states accumulation is of un-normalized `exp_j*V_j` with the single 1/l multiply applied once at
  B8->B9 — this is the exact precondition the bound depends on (Round-1 F1-XB-01 latent ambiguity).
- **Cross-artifact consistency holds.** domain-analysis.md §4 row 9 (line 159) carries the identical
  worst-case expression `32 * 1.0 * 127 = 4064; with Q1.15 scaling = 4064 * 2^15 ~= 2^27.0 << 2^31`
  and the same CONDITIONAL/OPEN-1-007 tie. No divergence between the iron set and the domain analysis.

Tie to OPEN-1-007 confirmation: **correct.** OPEN-1-007 (exp LUT input Q-format) is the right owner
because the bound's only free variable is the exp-output Q-format (max value 1.0 in Q1.15); the
final exact container width follows once that Q-format is locked. Verdict on the tie: adequate.

### F1-FXP-03 (MAJOR) — sum accumulator `l` width — **ACCEPTED**

`l` now has a concrete width with a written headroom proof, not a hand-wave.

- **iron REQ-F-006 acceptance_criteria[3]** (line 104): `l = sum of up to 32 exp values, each in
  Q1.15 (max value 1.0). Worst-case l_max = 32 * 1.0 = 32.0, which needs 6 integer bits + 15
  fractional bits = Q6.15 (21-bit minimum). l therefore fits in a 32-bit (or 24-bit) container with
  headroom; this width is the iron contract.` The exact reciprocal-index Q-format is correctly
  deferred to OPEN-1-006.
- **domain-analysis.md §4 row 7** (line 157) carries the identical Q6.15 (21-bit min, 24/32-bit
  container) figure, replacing the Round-1 "wider fixed acc" hand-wave.
- **Width arithmetic is correct.** 32.0 = 2^5 needs integer magnitude up to and including bit 5;
  a 6-bit integer field (range 0..63) holds 32.0 with one bit of headroom; + 15 fractional = Q6.15
  = 21 bits. Fits 24- or 32-bit container. Proof is sound.
- The `l`-format dependency on the reciprocal contract is explicitly folded into OPEN-1-006 scope
  (both the iron AC and §4 row 7 name OPEN-1-006 for the reciprocal-index Q-format). Round-1
  recommendation satisfied.

Minor observation (NOT a finding, carry to Round 3 quality pass only): the Round-1 report's own
draft note suggested "Q5.15 (20-bit)" as the minimum; the revised artifacts use the more
conservative and arithmetically-correct Q6.15 (21-bit). The artifacts are right (32.0 needs the
6th integer bit). No action — flagging only so Round 3 confirms no stale "Q5.15/20-bit" string
survives anywhere.

### F1-FXP-02 (MAJOR) — 1/sqrt(32) scale constant value-sharing contract — **ACCEPTED**

The constant is now frozen as an iron value-sharing contract with a concrete bit pattern.

- **iron REQ-F-005 acceptance_criteria[0]** (line 82) is now an explicit `VALUE-SHARING CONTRACT
  (iron)`: the `0.176776695` scale factor MUST be frozen as exactly ONE fixed-point integer shared
  byte-for-byte by RTL and numpy; `Recommended Q0.16: round(0.176776695 * 65536) = 11585`. It
  correctly separates the iron part (single shared rounded constant exists, verified now) from the
  Phase-2 part (exact Q-format/rounded integer, OPEN-1-007 tied to score Qm.f).
- **Value check:** `0.176776695 * 65536 = 11585.27...` -> round = 11585. Correct.
- The "single frozen constant (not two independently-rounded values)" framing precisely answers the
  Round-1 objection that no bit pattern was ever frozen. The REQ-F-005 ambiguity text (line 89) now
  names OPEN-1-007 as the owner of the scaled-score Qm.f and confirms only the exact Q-format is
  deferred. Adequate.

### F1-PERF-01 (MAJOR) — cyc/row vs cyc/problem label consistency — **ACCEPTED**

The "/problem" mislabel is purged everywhere and the two metrics are now unambiguous.

- **iron REQ-P-001** description (line 280): `Per-row compute is ~70 cycles PER ROW (not per whole
  problem); the whole-problem figure is ~2.0K-2.5K cycles`. acceptance_criteria[2] (line 285)
  adds a hard guard: `No '/problem' label is attached to the ~70 figure.`
- **selected-approach.md:64** now reads `Per-**row** compute throughput | ~70 cyc/row` — the
  Round-1 offending `~70 cyc/problem` header is gone. Line 65 separately gives the whole-problem
  ~2.0K-2.5K figure.
- **timing_constraints.json** latency_constraints[1] note (line 62): `Per-ROW compute ~70 cyc/ROW
  ... The ~70 figure is PER ROW, never per problem.` per_block table in domain-analysis §3
  (lines 139-140) likewise separates `~70 cyc/row` (per query row) from `~2.0K-2.5K cyc` (whole
  problem). Labels are now consistent across all four artifacts. Adequate.

### F1-AMB-01 (MAJOR) — REQ-P-001 ambiguity resolution/promotion — **ACCEPTED**

Resolved inline (correct choice) rather than promoted, and the inline resolution is recorded.

- **iron REQ-P-001 ambiguities[0]** (line 291) now reads `[AMBIGUITY: REQ-P-001 — RESOLVED INLINE]`
  with the resolution stated: ~70 cyc per row, ~2.0K-2.5K whole-problem, `This is a labeling fix,
  not a >=2-candidate research topic, so it is resolved inline here rather than promoted to an OPEN
  item.` This is the exact disposition Round-1 recommended (inline, since it is a labeling fix with
  no competing research candidates, failing the >=2-candidate test for an OPEN item).
- **Verified no spurious OPEN-1-008 was added**: open-requirements.json still contains exactly
  OPEN-1-001..007 (7 items), so the inline resolution did not require a new open item. Correct.
- The Phase-2 STA refinement (reuse-mux + LUT-index line items) is correctly redirected to
  timing_constraints.json `open_items_affecting_timing`, not conflated with the labeling fix.
  Adequate.

### F1-DF-01 (MINOR) — inter-stream (q/k/v) ingest ordering / back-pressure — **ACCEPTED**

- **io_definition.json** now has a dedicated `inter_stream_ingest_ordering_note_phase2` block
  (lines 200-210) that names the Round-1 finding, states the Phase-1 baseline (element-streaming,
  no cross-stream ordering assumed at the port boundary), and enumerates the four Phase-2 micro-arch
  input-contract questions (K-before-first-dot, lazy-V, Q row interleave, per-stream back-pressure).
  Owner assigned, marked non-blocking for Phase 1. Exactly the Round-1 ask. Adequate.

### F1-PERF-02 (MINOR) — per-row budget missing reuse-mux / LUT-index line items — **ACCEPTED**

- **timing_constraints.json** latency_constraints[1] now carries an explicit
  `per_row_budget_line_items_phase2` array (lines 63-70) with line items for QK^T dot cycles,
  scale+max-track, exp-LUT + sum-acc + LUT-index pipe latency [OPEN-1-007], reciprocal LUT + index
  normalize [OPEN-1-006], score*V dot + reuse-mux arbitration [OPEN-1-005], and output
  normalize/requantize. The +-25% Phase-1 band disclaimer is retained. domain-analysis §3 (line 143)
  echoes the open timing items. Adequate.

### F1-XB-01 (MINOR) — B5->B8 un-normalized exp_j relabel — **ACCEPTED**

- **domain-analysis.md §2** dependency matrix row `B5 exp LUT -> B8 score*V acc` (line 84) now
  reads `exp_j (UN-normalized) ... B8 accumulates un-normalized exp_j x V_j; the single 1/l multiply
  happens once at B8->B9, NOT here`. Row `B7 reciprocal -> B8/B9 normalize` (line 88) confirms the
  single 1/l multiply at B8->B9. B8 block description (line 25) and the D2/Mermaid flows are
  consistent (`exp_j un-norm [Q1.15]`). The latent dataflow-label inconsistency is eliminated, and
  it now matches the F1-FXP-01 overflow premise. Adequate.

### F1-AMB-02 (MINOR) — REQ-F-005 <-> OPEN linkage tightening — **ACCEPTED**

- **REQ-F-005 ambiguities[0]** (line 89) now explicitly names `OPEN-1-007 (which also fixes the
  exp-LUT index Q-format and notes consistency with the score Q-format)` as the owner of the
  scaled-score Qm.f decision, replacing the Round-1 vague "OPEN-1-006/007 context". OPEN-1-007
  `related_iron` includes REQ-F-005 and its evaluation_criteria includes "consistency with score
  Q-format (REQ-F-005)". Linkage is now bidirectional and unambiguous. Adequate.

### F1-AMB-03 (MINOR) — OPEN-1-003 resolution_expected reframing — **ACCEPTED**

- **OPEN-1-003 resolution_expected** (line 44) now reads `Confirm two-pass for the primary build in
  Phase 2; optionally schedule C3 as a post-bit-exact stretch with its own ADR`, matching the
  "confirm default; fall back/stretch only if X" framing already used by OPEN-1-005 (line 70). The
  >=2-candidate structure is preserved (two-pass C1 default vs online C3 stretch), so the cosmetic
  inconsistency Round-1 flagged is removed without breaking the open-item validity. Adequate.

### F1-AMB-04 (MINOR) — REQ-F-009 "documented headroom argument" vague term — **ACCEPTED (subsumed)**

- This was the vague-term root of F1-FXP-01. REQ-F-009 acceptance_criteria now carry the concrete
  documented bound (`32 * 1.0 * 127 = 4064`, `2^27 < 2^31`) instead of the bare phrase "documented
  headroom argument". The vague term is replaced by an actual measurable argument. Subsumed by the
  F1-FXP-01 acceptance above. REQ-P-003's self-disclaimed soft band needed no change (correctly
  identified as acceptable in Round 1). Adequate.

---

## Convergence Assessment

- **Critical: 1/1 closed.** F1-FXP-01 score*V overflow proof is concrete, reproducible, correctly
  conditional, and tied to OPEN-1-007. This was the sole Phase-2-entry blocker; it is closed.
- **Major: 4/4 closed.** Sum-acc width (Q6.15), scale-constant value contract (11585/Q0.16),
  cyc/row labeling, and the REQ-P-001 ambiguity disposition are all resolved with the exact
  remedies Round-1 prescribed.
- **Minor: 6/6 closed.**
- **No regressions introduced.** The 7-open-item set is intact (no spurious OPEN-1-008); all seven
  still pass the >=2-candidate / evaluation_criteria / related_iron checks; the no-NxN fusion,
  two-pass barrier, and bit-exact contract enumeration remain sound (no Round-1 findings against
  them, and the revisions did not disturb them).
- **Cross-artifact consistency verified.** The score*V bound, the `l` width, and the cyc/row labels
  now read identically across iron-requirements.json, domain-analysis.md, selected-approach.md, and
  timing_constraints.json.

**Convergence verdict: CONVERGED.** The iron set can be called numerically settled for Phase-1
purposes; the only remaining numeric items are correctly classified as Phase-2 open decisions
(Q-formats, rounding mode, output format) bound to specific OPEN-1-NNN items.

## Round 3 Is Still Mandatory

Per the project Cascading Quality Principle (Phase 1 = 3 rounds, chief-coordinated), **Round 3
(final quality pass) is MANDATORY even though Round 2 is fully converged.** Round 3 scope is a
no-new-defect confirmation pass, specifically:

1. Confirm no stale strings survived the edits — in particular verify NO `Q5.15`/`20-bit`,
   no `~70 cyc/problem`, and no "wider fixed acc" hand-wave remain in ANY artifact (the
   carry-forward note under F1-FXP-03 above).
2. Confirm the recommended frozen constant `11585` and the bound `2^27 < 2^31` are not contradicted
   anywhere downstream.
3. Final editorial/consistency sweep of the full Phase-1 artifact set and sign-off into the
   consolidated `research-review.md` verdict.

No further substantive findings are expected; Round 3 is a quality gate, not a re-open.

---

## Round 2 Verdict

**CONVERGED — 11/11 Round-1 findings ACCEPTED, 0 REJECTED. Proceed to Round 3 (mandatory final
quality pass).** No blocking items remain for Phase-2 entry pending the Round-3 sign-off.
