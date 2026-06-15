# Phase 1 Research CHIEF REVIEW — Round 1 of 3

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 1 chief review coordinator)
- Round: 1 of 3 (mandatory)
- Project: fused single-head INT8 attention core (C1 primary)
- Upper spec: specs/attention-core-spec.md
- Artifacts reviewed: iron-requirements.json, open-requirements.json, io_definition.json, timing_constraints.json, domain-analysis.md, selected-approach.md, candidate-comparison.md, solution-tree.json, literature-survey.md
- Verdict: REVISION REQUIRED (1 critical, 4 major, 6 minor)

---

## Summary

Phase 1 output is strong: candidate DSE is complete and well-justified, the bit-exact contract
is explicitly enumerated, the fusion (no-NxN-writeback) property is rigorously captured, and the
two-pass barrier is correctly modeled. The dominant defect is an **asymmetric overflow proof**:
the QK^T INT32 accumulator has a full worst-case numeric proof but the score*V INT32 accumulator
and the sum accumulator `l` do NOT, despite both being on the same bit-exact critical chain. The
sum-accumulator width is also left under-specified. These must be closed before Phase 2 locks
Q-formats, because the score*V and `l` widths gate the requantize and reciprocal contracts.

| Severity | Count |
|----------|-------|
| Critical | 1 |
| Major    | 4 |
| Minor    | 6 |

---

## Review Criterion 1 — Data flow completeness (block boundaries)

**Status: PASS (1 minor).**

Cross-checked domain-analysis §2 dependency matrix against io_definition.json. Every top-level
port maps to a producer/consumer block (B0..B10) and every internal producer→consumer edge has a
declared data item + format/width. The two-pass barrier edge (B4→B5 strictly after pass-1) is
present. Streaming valid/ready handshake fully specified for q/k/v/o + i_start/o_done strobes.

- **[MINOR] F1-DF-01** — io_definition.json:5 declares "element-streaming (one INT8 element per
  beat)" as the Phase-1 baseline and 1024 beats per matrix, but does NOT define the back-pressure
  / interleave contract between the three independent input streams (q/k/v each have separate
  valid/ready). domain-analysis B0 implies K and V are fully buffered (32×32) while Q is row-buffered
  (32). The ingest ordering constraint (must all of K arrive before first QK^T dot? can V arrive
  lazily before score*V phase?) is not stated at the block boundary. Not blocking for Phase 1 but
  should be noted as a Phase-2 micro-arch input contract. Owner: spec-analyst (io_definition.json).

---

## Review Criterion 2 — Cross-block dependencies (two-pass barrier, no-NxN)

**Status: PASS.**

- Two-pass barrier correctly captured: domain-analysis §2 "Two-pass barrier" para + Mermaid
  `BAR{{barrier: all 32 scores + m final}}` gating P1→P2. Matches REQ-F-006 acceptance criteria.
- No-NxN-writeback property enforced and traceable: REQ-F-010 acceptance criteria cap intermediate
  storage at O(N)/O(d) (≤32 score entries, m/l scalars, ≤32 O-acc), domain-analysis B4 = 32-deep
  register file, literature-survey §1.3 justifies dropping tiling at N=32. Consistent across all
  three artifacts. No finding.

---

## Review Criterion 3 — Performance constraints as specific numbers

**Status: CONDITIONAL (1 major, 1 minor).**

timing_constraints.json is internally consistent with selected-approach (~70 cyc/row,
32 rows → ~2240 cyc within the 2.0K–2.5K whole-problem band; 200 MHz / 5 ns single-cycle
adder-tree target). However the per-row vs whole-problem figure is a known live ambiguity.

- **[MAJOR] F1-PERF-01** — REQ-P-001 conflates two different metrics. The requirement
  `description` (iron-requirements.json:275) says "Per-row compute is ~70 cycles" AND its own
  `[AMBIGUITY: REQ-P-001]` (line 285) admits "~70 cyc/problem figure from the consult is per-row
  compute, not whole-problem; whole-problem is ~2.0K-2.5K cyc." selected-approach.md:64 still
  prints the **header "Per-problem compute throughput | ~70 cyc/problem"** — i.e. the wrong label
  ("/problem") survives into the selected-approach performance table even though the ambiguity note
  corrects it. A reader of selected-approach alone gets a 30× wrong latency. This is a documented
  ambiguity that has NOT been promoted to an OPEN item (see F1-AMB-01). At minimum the
  selected-approach.md:64 row label must be corrected from "/problem" to "/row".
  Owner: spec-analyst (selected-approach.md + REQ-P-001).

- **[MINOR] F1-PERF-02** — timing_constraints.json latency_constraints[2] asserts the QK^T
  adder-tree is single-cycle at 200 MHz ("5 add levels + INT32 carry ≤ 5 ns") as an *estimate* with
  no liberty STA (correctly disclaimed). But OPEN-1-005 (reuse mux on the shared dot unit) adds mux
  delay to exactly this critical path, and OPEN-1-006/007 add LUT index pipe stages — both listed in
  `open_items_affecting_timing`. The 70-cyc/row budget does not carry a line-item for the reuse-mux
  arbitration cycles or LUT-index latency, so the per-row estimate may be optimistic. Acceptable as a
  Phase-1 estimate (±25% band in REQ-P-001 AC absorbs it) but flag for Phase 2 refinement.
  Owner: rtl-architect (timing_constraints.json).

---

## Review Criterion 4 — Fixed-point constraints (bit-width chain + overflow proofs)

**Status: FAIL (1 critical, 2 major). This is the primary blocking area.**

### (a) Does the INT32 accumulator width have a proof?

- **QK^T (REQ-F-004): YES — proof present and correct.** Worst-case |sum| = 32 × 127 × 128 =
  520,192 (verified: 127×128 = 16,256; ×32 = 520,192), fits signed INT32 with ~12 bits headroom
  (520,192 ≈ 2^19.0). acceptance_criteria[0] documents it. PASS.

- **score*V (REQ-F-009): NO — proof MISSING.** This is the critical gap.

- **[CRITICAL] F1-FXP-01** — REQ-F-009 (iron-requirements.json:148-162) declares the score*V
  accumulator "exactly 32 bits signed" and acceptance_criteria[1] requires "no overflow/wrap ...
  documented headroom argument" — but **no headroom argument is actually given** anywhere
  (iron-requirements, domain-analysis §4 row 9, or literature-survey). Unlike REQ-F-004, there is no
  worst-case number. Worse, the worst case is **not obviously bounded the same way**: score*V
  accumulates exp-weight (Q1.15, range (0,1]) × V (INT8, ±128) over 32 terms. If accumulation is
  done on the **normalized** weights (Σ w_j = 1), the result is bounded by max|V| ≈ 128 → trivially
  fits. But domain-analysis B8 and boundary #9 state accumulation is of **exp-weight × V in INT32
  BEFORE the 1/l normalize** (normalize applied after, at B8/B9). Pre-normalization, Σ exp(·)·V_j has
  worst case ≈ (Σ exp) × 128 = l_max × 128. With l ∈ (0, 32], worst case ≈ 32 × 128 × (Q1.15 scale).
  The actual INT32 fit depends on the **exp-output Q-format and the O-acc Q-format**, which are
  Phase-2 open (OPEN-1-006/007 context). So the "exactly INT32, no overflow" claim in REQ-F-009 is
  **asserted without proof and is not self-evidently true** — it is conditional on Q-format choices
  not yet made. Either (i) provide the worst-case headroom expression parameterized by the exp/O-acc
  Q-format and state the constraint that keeps it ≤ 2^31, or (ii) demote REQ-F-009's "exactly 32 bits
  / no overflow" from a settled iron acceptance criterion to an OPEN item bound to the Q-format
  decision. As written it is an iron requirement with an unprovable-at-Phase-1 acceptance criterion,
  which violates the iron classification rule (acceptance must be measurable/verifiable now).
  Owner: spec-analyst (iron-requirements.json REQ-F-009) + rtl-architect (domain-analysis §4).

### (b) Is the bit-exact contract complete?

domain-analysis §5 enumerates contract points. Cross-check against the 5 round/saturate points the
spec/OPEN-1-002 require {scale, exp-LUT index, reciprocal, score*V, output requantize}:

| Required point | In §5 contract table? | Note |
|---|---|---|
| scale constant (1/sqrt32) | YES (Scale B2 + exp LUT contents) | constant value + Q-format flagged Phase 2 |
| exp LUT quantization | YES (exp arg clamp + LUT contents rows) | |
| reciprocal rounding | YES (reciprocal LUT row) | de-normalize round point |
| requantize rounding | YES (output requantize row) | |
| saturation | YES (exp-arg clamp + INT32→INT8 clip) | |

- **(b) verdict: contract is COMPLETE on enumeration of points.** All five point classes appear.
  PASS on completeness — but with one gap:

- **[MAJOR] F1-FXP-02** — The **scale constant 1/sqrt(32) value itself** is never frozen as a
  bit pattern. REQ-F-005 (iron:79) gives the decimal 0.176776695 and requires "same rounded constant,
  same fractional bits" but the actual Q-format and rounded integer are explicitly deferred
  (`[AMBIGUITY: REQ-F-005]` → OPEN-1 context). domain-analysis §5 row 1 calls scale a verbatim-shared
  contract point but lists "mode = OPEN-3 single knob" for the rounding and leaves the constant's
  Q-format open. This is correct sequencing (the constant cannot be frozen before the score Q-format
  is chosen in Phase 2), but the bit-exact contract table in §5 should explicitly mark the scale
  constant Q-format + rounded value as a **Phase-2 deliverable that closes REQ-F-005**, the same way
  OPEN-1-006/007 close the LUT formats. Currently REQ-F-005 has an [AMBIGUITY] but there is **no
  dedicated OPEN item for the scale-constant Q-format** (OPEN-1-007 covers exp index Q-format and
  mentions consistency with score Q-format, but no open item is titled for the scale/score Q-format
  decision itself). See F1-AMB-02. Owner: spec-analyst.

### (c) Rounding/saturation contract points enumerated

Yes — OPEN-1-002 lists all five round points and binds them to one shared mode; domain-analysis §5
and literature-survey §6.3 corroborate. PASS.

### (e) Is the sum-accumulator (l) width specified?

- **[MAJOR] F1-FXP-03** — NO. The sum accumulator `l` width is left as a hand-wave.
  domain-analysis §4 row 7 says l is a "**wider fixed acc (≥ Q-format holding 32× Q1.15)**" — i.e.
  not a concrete width. REQ-F-006/REQ-F-008 reference `l` but no iron requirement pins its bit width
  or proves it cannot overflow. Since each exp term ∈ (0,1] in Q1.15 (max value 0x8000 = 1.0) and
  there are 32 terms, l_max = 32 × 1.0 → needs 5 integer bits + 15 fraction = a Q5.15 (20-bit)
  accumulator minimum to avoid overflow at the top. This is a trivial proof but it is **not written
  down anywhere**, and `l` directly feeds the reciprocal LUT index (OPEN-1-006), so its width/format
  gates the reciprocal contract. Recommend adding either an iron acceptance criterion (l accumulator
  width + the "32 × Q1.15 ≤ Q5.15" headroom note) or folding the l-format into OPEN-1-006's scope
  explicitly. Owner: spec-analyst (iron + domain-analysis §4 row 7).

---

## Review Criterion 5 — Cross-block issues (exp/sum/score*V ordering, reciprocal, scale sharing)

**Status: PASS (1 minor).**

- exp LUT ↔ sum ↔ score*V ordering: domain-analysis §2 correctly shows the **same exp value w_j
  feeds both B6 sum-acc and B8 score*V-acc** in pass-2 (rows "B5→B6" and "B5→B8"), and reciprocal
  1/l is applied AFTER l is final (row "B6→B7 once per row, AFTER all 32 exp summed"). The Mermaid
  P2 subgraph shows exp → {sum, score*V} fan-out and R1 reciprocal after P2. Ordering is correct and
  matches numpy two-pass semantics. PASS.
- Reciprocal normalization: literature-survey §5.1 + OPEN-1-006 capture the leading-one normalize +
  mantissa-index scheme as a ≥2-candidate open. PASS.
- Scale constant sharing: covered by REQ-F-005 + §5 (see F1-FXP-02 for the missing frozen value).

- **[MINOR] F1-XB-01** — Ordering subtlety not stated: in two-pass C1, score*V (B8) in pass-2 uses
  weight w_j. But w_j = exp_j × (1/l), and 1/l is only known AFTER the full pass-2 exp-sum completes.
  So either (i) score*V accumulates **un-normalized** (Σ exp_j · V_j) during pass-2 and multiplies by
  1/l once at the end (this is what domain-analysis B8 + boundary #9/#10 actually imply: O-acc is
  INT32 un-normalized, normalize at B9), OR (ii) score*V waits for 1/l then multiplies normalized
  weights. domain-analysis §2 row "B5→B8: exp weight w_j" labels the data as "weight w_j" (implying
  normalized) but B8 text + boundary #9 say accumulate exp×V in INT32 then normalize at B9 (implying
  un-normalized). This is a **latent internal inconsistency** in the dataflow labels — harmless to
  the verdict but it WILL confuse Phase 2 μarch. The un-normalized-then-normalize reading (ii→ actually
  i) is the correct/cheaper one and is what F1-FXP-01's overflow analysis assumes. Recommend
  relabeling domain-analysis §2 "B5→B8" data as "exp_j (un-normalized)" and noting the single 1/l
  multiply happens at B8→B9. Owner: rtl-architect / spec-analyst (domain-analysis §2,§4).

---

## Review Criterion 6 — Ambiguities ([AMBIGUITY]/[CONFLICT] resolution)

**Status: CONDITIONAL (1 major, 2 minor).**

Inventory of `[AMBIGUITY]` tags in iron-requirements.json and whether each is promoted to an
OPEN-1-NNN item:

| Tag | Topic | Promoted to OPEN? |
|---|---|---|
| REQ-F-005 | scaled-score Qm.f format | Partially — OPEN-1-007 mentions score Q-format consistency, no dedicated item |
| REQ-F-007 | exp LUT input Q-format + clamp | YES → OPEN-1-007 |
| REQ-F-008 | reciprocal LUT size/index/Q-format | YES → OPEN-1-006 |
| REQ-F-011 | rounding mode | YES → OPEN-1-002 |
| REQ-F-012 | output O format | YES → OPEN-1-001 |
| REQ-P-001 | per-row vs whole-problem cyc | **NO — not promoted** |

- **[MAJOR] F1-AMB-01** — REQ-P-001's `[AMBIGUITY]` ("reconcile per-row vs whole-problem definition
  in Phase 2") is a live unresolved ambiguity but is **not** captured in open-requirements.json as an
  OPEN item. Per policy, every ambiguity must be resolved or promoted to an OPEN-1 item. It is neither
  resolved (the two figures still coexist with a wrong "/problem" label, F1-PERF-01) nor promoted.
  Either resolve it inline (state per-row ≈70, whole-problem ≈2.0–2.5K, delete the "/problem" label)
  or add OPEN-1-008 "performance metric definition reconciliation". Recommend inline resolution since
  there are not really ≥2 competing *candidates* (it is a labeling fix, not a research topic) — see
  F1-AMB-03 on the ≥2-candidate test. Owner: spec-analyst.

- **[MINOR] F1-AMB-02** — REQ-F-005 scale-constant Q-format is only obliquely covered by OPEN-1-007
  (which is titled for the exp-LUT index). The scaled-score Qm.f decision is the *parent* of the exp
  index mapping and arguably deserves its own open item or an explicit "covered-by OPEN-1-007"
  cross-reference in REQ-F-005's ambiguity text. Currently REQ-F-005's ambiguity says "carried to
  Phase 2 (OPEN-1-006/007 context)" which is vague about which item owns the score Q-format decision.
  Tighten the linkage. Owner: spec-analyst.

### (c) Are all 7 open items genuinely ≥2-candidate research topics?

Audited each OPEN-1-NNN `candidates` array:

| Open | Candidates count | Genuine ≥2 research topic? |
|---|---|---|
| OPEN-1-001 output format | 2 (INT8 / fixed-point) | YES |
| OPEN-1-002 rounding mode | 3 (trunc/half-up/even) | YES |
| OPEN-1-003 softmax flavor | 2 (two-pass/online) | YES |
| OPEN-1-004 causal mask | 2 (omit / generate) | YES |
| OPEN-1-005 score*V engine | 2 (reuse/separate) | YES |
| OPEN-1-006 reciprocal LUT | 2 (leading-one / direct-trunc) | YES |
| OPEN-1-007 exp LUT Q-format | 2 (linear-range / scaled-Qmf) | YES |

- **(c) verdict: all 7 open items pass the ≥2-candidate test.** PASS. Each also has populated
  `evaluation_criteria` and `related_iron`. No FAIL conditions per the iron/open verification rules.

- **[MINOR] F1-AMB-03** — OPEN-1-003 (softmax flavor) and OPEN-1-005 (score*V engine) are arguably
  **already decided** for the C1 primary build (two-pass + reuse are LOCKED in selected-approach as
  the C1 definition), so listing them as still-open ≥2-candidate research topics is slightly
  inconsistent with calling C1 the confirmed primary. They are legitimately open only as
  *fallback/stretch* contingencies (C2 separate, C3 online). The open items would be clearer if their
  `resolution_expected` framed them as "confirm C1 default; fall back only if X" (OPEN-1-005 already
  does this well; OPEN-1-003 partially). Cosmetic — does not fail the ≥2 test. Owner: spec-analyst.

### (d) Any iron req with vague acceptance criteria?

Scanned all 18 iron requirements (REQ-F-001..015, REQ-P-001..003) for vague terms
("adequate/sufficient/should support/reasonable"):

- Most acceptance_criteria are measurable (bit-exact, exact widths, exact entry counts). GOOD.
- **[MINOR] F1-AMB-04** — REQ-F-009 acceptance_criteria[1] uses "**documented headroom argument**"
  but no argument exists (root of F1-FXP-01). REQ-P-003 acceptance uses "low-thousands range (target
  band 3K-6K)" which is a soft estimate with its own [AMBIGUITY] admitting "no absolute gate ceiling"
  — acceptable because REQ-P-003 is priority "may" and explicitly a relative estimate, but it sits at
  the boundary of the vague-term rule. No change required for P-003 (correctly self-disclaimed); the
  REQ-F-009 case is the actionable one and is already captured as F1-FXP-01 (critical). Owner: spec-analyst.

---

## Findings by Owner / Artifact (for re-delegation to Round 2)

### spec-analyst — iron-requirements.json (PRIMARY revision load)
- **F1-FXP-01 (CRITICAL)**: REQ-F-009 — add score*V INT32 overflow proof parameterized by exp/O-acc
  Q-format, OR demote "exactly 32-bit / no overflow" to an open item bound to the Q-format decision.
- **F1-FXP-03 (MAJOR)**: add sum-accumulator `l` width + overflow note (32×Q1.15 ≤ Q5.15 / 20-bit),
  or fold l-format into OPEN-1-006 scope.
- **F1-FXP-02 (MAJOR)**: mark scale-constant 1/sqrt32 frozen Q-format + rounded value as an explicit
  Phase-2 deliverable closing REQ-F-005.
- **F1-PERF-01 (MAJOR)**: fix REQ-P-001 / selected-approach "~70 cyc/problem" → "/row" label.
- **F1-AMB-01 (MAJOR)**: resolve REQ-P-001 ambiguity inline or promote to OPEN-1-008.
- **F1-AMB-02 / F1-AMB-03 / F1-AMB-04 (MINOR)**: tighten REQ-F-005↔OPEN linkage; reframe
  OPEN-1-003 resolution_expected; the REQ-F-009 vague-term note (subsumed by F1-FXP-01).

### rtl-architect — domain-analysis.md / timing_constraints.json
- **F1-FXP-01 (CRITICAL, shared)**: domain-analysis §4 row 9 — add the score*V worst-case expression.
- **F1-FXP-03 (MAJOR, shared)**: domain-analysis §4 row 7 — replace "wider fixed acc" with concrete
  Q5.15/20-bit and the headroom note.
- **F1-XB-01 (MINOR)**: relabel §2 "B5→B8" data as un-normalized exp_j; clarify single 1/l multiply
  at B8→B9.
- **F1-PERF-02 (MINOR)**: add reuse-mux + LUT-index line items to the per-row cycle budget for Phase 2.

### spec-analyst — io_definition.json
- **F1-DF-01 (MINOR)**: document inter-stream (q/k/v) ingest ordering / back-pressure contract as a
  Phase-2 input note.

### No revision needed
- open-requirements.json: passes ≥2-candidate, evaluation_criteria, related_iron checks (verify F1-AMB-01
  resolution does not require a new OPEN-1-008).
- candidate-comparison.md, solution-tree.json, literature-survey.md, selected-approach.md (datapath/DSE
  content): no Round-1 findings on DSE correctness; selected-approach.md needs only the F1-PERF-01 label fix.

---

## Round 1 Verdict

**REVISION REQUIRED — proceed to spec-analyst rebuttal (Round 2).**

Blocking item for Phase 2 entry: **F1-FXP-01 (score*V INT32 overflow proof)** must be closed —
either a written worst-case bound or demotion to an open item. F1-FXP-03 (sum-accumulator width)
and the F1-PERF-01/F1-AMB-01 performance-label/ambiguity cleanup are required before the iron set
can be called settled. Data-flow, no-NxN fusion, two-pass barrier, bit-exact contract enumeration,
and the 7-open-item ≥2-candidate structure are all sound and need no rework.

Re-delegate the 11 findings above; reconvene for Round 2 convergence assessment.
