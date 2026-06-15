# Phase 2 Architecture Review — Round 2

- Date: 2026-06-14
- Mode: non-team sequential, dynamic convergence (min 2 / max 5 rounds)
- Reviewers: (a) rtl-architect — spec compliance + structure; (b) vcodec-architecture-expert — memory/performance; (c) ref-model-dev — arch↔C model consistency
- Conditional reviewer (d) ref-model-reviewer: SKIPPED — ref model unchanged since Step 4 (R1 fixes were doc-only; refc/ 0% line change; below >30% threshold)
- Input: revised architecture.md (R1 fixes applied), iron-requirements.json (P1+P2), bandwidth_report.json, attn_ref.c

## Findings (deduplicated across reviewers)

| ID | Severity | Area | Issue (short) | New/Recurring | Status |
|----|----------|------|---------------|---------------|--------|
| R2-PERF-01 (=F2-PERF-01/02) | **High** | performance | R1 exp_wbuf fix (32-parallel inner-product operand A) is mutually exclusive with R1 ~72cyc/row overlap reframe. score*V needs full 32-entry exp_wbuf before dot-0 → exp-gen & score*V SERIAL → honest ~102 cyc/row, ~3.3K/problem. Exceeds REQ-P-002 +25% ceiling (3125) by ~6%; REQ-P-001 band [52,88] by ~16%. | New (introduced/exposed by R1) | ACCEPTED |
| R2-SC-01 (=R2-1, =R2-ST-01) | Medium | bit-exact / doc | §4 Mermaid R3 node still said "requantize round_half_up + clip" (double-round); contradicts R1-locked §7/§1/§2 requantize=saturate-only. R1 doc-sync missed the §4 node. C model always correct. | New (incomplete R1 propagation) | ACCEPTED |
| R2-MEM-01 (=F2-MEM-01) | Low | bookkeeping | bandwidth_report.json: stale total_bits (24382 vs actual 24046), exp_wbuf (512b, the F1-MEM-03 add) missing from residency table; "~16.5 Kb" label is K/V-only, full sequential ~23.5 Kb. | New (introduced by R1) | ACCEPTED |
| R2-SC-02 | Medium | coverage | §9 Feature Coverage table mapped 18/18 (REQ-F + REQ-P) but OMITTED REQ-A-001..008 (same-phase authority=2 iron). Implicit via §10 only. | New | ACCEPTED |
| R2-SC-03 | Low | clarity | §9 count "18/18" understates the authoritative set (26 incl. REQ-A-*). | New (consequence of SC-02) | ACCEPTED |

## CLEAN areas (explicitly confirmed in R2)

- R1 fixes 8/9 landed correctly in revised doc: SC-02/03/04/05, MEM-02/03/06 verified present in §1/§2/§5/§6/§7/§8/OI-2. (SC-01 propagation incomplete → R2-SC-01.)
- exp_wbuf (32×Q1.15=512b): consistent across §2/§5/§6/D2; correctly sized & placed (structurally).
- k_buf/v_buf (32×256b width-asymmetric 8bW/256bR): sound; flop-at-depth-32 + Phase-3 macro-vs-flop deferral correct.
- Accumulator widths: QK^T INT32 2^19 (11b headroom), score*V INT32 2^27 (4b headroom) — confirmed.
- Two-pass barrier / dot_engine phase_sel: QK^T (pass-1) & score*V (pass-2) temporally disjoint, no port contention.
- External BW = 0; on-chip 1-cyc latency; single sys_clk; no CDC.
- Round points {5,11,14} all round-half-up, requantize sat-only: architecture.md §7 now bit-exact-consistent with attn_ref.c (boundary 5 scale `round_half_up(raw*11585>>16)`, 11 recip `>>e`, 14 normalize `>>31`; 15 sat-only). Confirmed by reviewer (c).
- Q-formats (scale 11585/Q0.16, score Q17.4, exp Q1.15, recip Q0.16, l Q6.15): identical arch ↔ C.
- exp index = direct bit-slice of Q17.4, step 2^-4, no rescale: matches C.
- Block mapping: all 12 datapath blocks + ctrl_fsm have a C code path (exp_wbuf = HW parallelism latch, functionally fused in C single j-loop — bit-exact equivalent, not a gap).
- snake_case naming Phase-4-ready; interface widths consistent §5↔§6↔§7.
- REQ-A-* ↔ OPEN-1-* ↔ P1 iron: clean 1:1, no contradiction. No P1 iron violation.

## Rebuttal (orchestrator, authority=2)

All 5 findings ACCEPTED, none rejected. Rationale:

- **R2-PERF-01 (High):** Genuine architectural contradiction, NOT spurious — reviewer (b) is correct that an inner-product score*V on the shared adder-tree forces operand A = full exp_wbuf, serializing exp-gen and score*V. The R1 ~72cyc reframe assumed an overlap this datapath forbids. Required **tree exploration** (3 options) — see below.
- **R2-SC-01 (Medium):** The exact intra-doc contradiction the R2 wonder-log L-risk anticipated. R1 synced §7/§1/§2 but left §4 Mermaid R3 stale. C model is correct (sat-only). Doc-only fix.
- **R2-MEM-01 (Low):** Bookkeeping; R1 added exp_wbuf to architecture.md but not to bw_report residency, and the total drifted. No silicon impact.
- **R2-SC-02/03 (Medium/Low):** REQ-A-* are same-phase authority-2 iron and belong in the explicit §9 checklist for Phase-3 traceability. Doc fix.

## Tree Exploration — R2-PERF-01 resolution

Three resolution options evaluated by parallel agents:

| Option | Perf recovered | Area / REQ-P-003 | Re-opens REQ-A-005 | Phase-3 burden | Verdict |
|--------|----------------|------------------|--------------------|----------------|---------|
| **A** — accept honest ~102/row, re-baseline non-binding REQ-P-001/002 estimates | none (re-baseline) | in-band (~4.8–5.5K) | No | minimal (ADR) | **SELECTED** |
| B — outer-product scalar×vector MAC score*V (genuine overlap → ~70/row) | full (~70/2.24K) | OUT of band (~7–8K) | Yes (forced) | high (new datapath) | NOT-RECOMMENDED |
| C — pipeline exp-gen row i+1 behind score*V row i | ~none (blocked) | in-band | No | wasted | NOT-RECOMMENDED (shared dot_engine is the serialization point) |

**Selected: Option A** (both tree agents concur). Rationale (project priority: Functional > Interface > Timing/Perf > Area):
- REQ-P-001/002/003 are priority `should`/`may`, explicitly self-labeled "Phase-1 estimate, NOT a signoff constraint." Functional iron (REQ-F-*) is UNAFFECTED — bit-exact, no-NxN, INT8 output all hold. The 1-dot/cyc steady-state rate is unaffected; only the per-row schedule loses the assumed overlap.
- A keeps REQ-A-005 (shared-tree reuse) intact (no re-resolution / compliance recheck), area in-band, zero schedule cost.
- B buys the perf number at C2 area cost (out-of-band) + forces a "must" architecture-iron (REQ-A-005) re-open — disproportionate for a non-binding target; reserve only if a hard perf constraint appears (none exists).
- C is structurally blocked (the shared engine IS the serialization).

**User escalation:** REQ-P-001/002/003 `violation_policy = user_escalation` (P1 authority=1) governs regardless of `should` priority. The honest re-baseline (~3.3K vs band) is **flagged for user ratification** in the Phase-2 gate and recorded as an ADR. (AskUserQuestion unavailable in this non-interactive session → proceeding with the unanimously-recommended default A, prominently flagged for the user to ratify or override toward a Phase-3 perf-recovery path.)

## Resolutions applied this round

- architecture.md §8: ~72cyc claim RETRACTED; honest ~102/row & ~3.3K/problem with root cause; REQ-P-* re-baseline note + user-ratification flag.
- architecture.md §4 Mermaid R3: → "saturate-only, no second round (rounding done at >>31, MED-2)".
- architecture.md §9: added REQ-A-001..008 rows; REQ-P-001/002 → ⚠ re-baselined; count → 26/26.
- architecture.md §11 summary: coverage 26/26; perf re-baseline note.
- bandwidth_report.json: cycle counts → 3264/3300/3328; validation block within_budget=false + user_ratification_required=true; added exp_wbuf residency row; total_bits → 24046.
- wonder-log.md: R2 rows (consistency CONFIRMED-PARTIAL+fixed; ~72cyc assumption REFUTED→resolved); R3 consistency row CONFIRMED.

## Round 2 verdict: CONDITIONAL FAIL → revisions applied; convergence check requires R3 re-confirm.

Finding_delta R1→R2: 5 new findings vs 9 R1 = 0.56 (NOT converged). all_critical_resolved: R2-PERF-01 resolved via Option A (estimate corrected + flagged); wonder_stability: a High-risk assumption was REFUTED this round (not a NEW unresolved High) → R3 needed to confirm no new High-risk emerges and resolutions are internally consistent.
