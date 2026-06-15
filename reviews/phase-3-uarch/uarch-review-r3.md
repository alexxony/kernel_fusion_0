# Phase 3 μArch Review — Round 3 (Final Convergence)

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 3 μArch Review Coordinator)
- Upper Spec (binding): `docs/phase-2-architecture/architecture.md`
- Scope: verify R2-1 closure (architecture.md §5/§4 back-annotation + ADR-006), regression scan, convergence gate
- Verdict: **CONVERGED — PASS** (functional iron PASS; interface compliance now reconciled; 1 new cosmetic Minor R3-1)

---

## 1. R2-1 Closure Verification

R2-1 (the sole open Major from R2): μArch row-stationary score*V interface diverged from the binding
upper spec `architecture.md` §5 (old contract: 512b 32-parallel operand A; 32b `weighted_v`).
Disposition (a) was selected: back-annotate architecture.md + create ADR-006.

### A. architecture.md ↔ μArch sub-spec consistency — VERIFIED CLOSED

| Location | Back-annotated content | Verified | Matches μArch sub-spec |
|----------|------------------------|----------|------------------------|
| `architecture.md:281` (`exp_wbuf weights` §5 row) | "latched; 1/cyc scalar broadcast in score*V … P3 realization (ADR-006): score*V is ROW-STATIONARY — each cycle broadcasts one scalar `exp_j` across 32 lanes (not a 512b 32-parallel operand-A read)" | YES | `dot_engine.md:119` `i_op_a_exp`=EXP_W=16 scalar broadcast; `protocol-assignments.md:28` (row 14) 16b/cyc row-select broadcast ×32 |
| `architecture.md:282` (`weighted_v` §5 row) | "INT32×32 (per-lane 24b prod) … ADR-006: o_wv[c]=exp_j×V[j][c] all 32 elems, scorev_oacc oacc[c]+=o_wv[c] 1/cyc. Functionally identical … same INT32 ≤2^27, same refc order (j outer)" | YES | `dot_engine.md:123` `o_wv`=N*WV_W=768 (32×24b); `scorev_oacc.md:62/§7` `i_wv[c]` 24b, `oacc[c]+=i_wv[c]`; `protocol-assignments.md:29` (row 15) 32×24b 768b |
| `architecture.md:124` (exp_wbuf path Note) | ADR-006 row-stationary realization + "exp_wbuf FULL before dot-0, SERIAL barrier (ADR-005)" | YES | `dot_engine.md:19/§9`, `scorev_oacc.md:97/§9`, `exp_lut.md §9` all assert exp_wbuf FULL before score*V dot-0 |
| `architecture.md:247` (§4 dataflow B5x node) | "dot_engine score*V (ROW-STATIONARY, ADR-006): each cyc broadcast scalar exp_j × V row j → o_wv[c]=exp_j*V[j][c] all 32 elems → scorev_oacc oacc[c]+=o_wv[c] … exp-gen and score*V are SERIAL" | YES | identical narrative to dot_engine.md §1 and scorev_oacc.md §1 |

Width reconciliation: upper spec §5 (281/282) ↔ dot_engine.md §7/§8 ↔ scorev_oacc.md §7/§8 ↔
protocol-assignments.md rows 14/15 ALL describe: operand-A = single 16b `exp_j` broadcast ×32;
`o_wv`/`i_wv` = 32×24b (768b) per-column products; `scorev_oacc` owns 32×INT32 (1024b) accumulators
(|.|≤2^27). **No remaining upper-spec ↔ μArch interface contradiction on the score*V path. R2-1 CLOSED.**

### B. ADR-006 correctness — VERIFIED

`docs/decisions/ADR-006.md` records:
- Status ACCEPTED (P3 μArch, 2026-06-14); Authority 3 (refines REQ-A-005 P2 / REQ-F-009 P1 without
  changing functional iron); refines architecture.md §5 rows `exp_wbuf weights`/`weighted_v`.
- Context: P2 column-inner-product schedule → R1 BFM I/O log-fidelity Majors (v_buf 32× inflation,
  scorev_oacc per-column not 1/cyc) drove the row-stationary remodel.
- Options A (relabel logs — rejected), B (row-stationary — CHOSEN), C (separate tree — rejected, area).
- Decision: Option B row-stationary 1/cyc accumulate.
- INVARIANTS PRESERVED (lines 52–61): REQ-F-009 (signed×signed, INT32 ≤2^27, 4b headroom, single
  downstream round >>31), REQ-F-010 (no NxN; O(N) scorev_oacc), REQ-A-005 (ONE shared engine, phase_sel
  time-mux; QK^T adder-tree branch + score*V broadcast-multiply branch), ADR-005 SERIAL barrier (all 32
  exps latched before score*V dot-0; per-row ~102 cyc unchanged), bit-exact G4b 104/104 / 0/106496.
- Consequences: faithful P4-5 goldens, correct v_buf bandwidth; trade-off = dot_engine now owns a
  reduction (QK^T) + broadcast-multiply (score*V) datapath behind phase_sel; P4 STA/gate confirm noted.

ADR-006 correctly captures decision + all four preserved invariants + bit-exact evidence. **VERIFIED.**

### C. Regression scan (no NEW Critical/Major from back-annotation edits)

- §5 table integrity: all 19 rows intact; only 281/282 edited (additive annotation, no row deleted/shrunk).
- §4 dataflow diagram: B5x/B4w/BAR nodes describe the same SERIAL barrier + row-stationary path as
  dot_engine.md/scorev_oacc.md. No feature dropped.
- Traceability unaffected: `req-uarch-traceability.md` 26/26 MAPPED (15 REQ-F + 3 REQ-P + 8 REQ-A); the
  back-annotation added no REQ and removed none.
- 13-block boundaries unchanged; G10 mux internal to dot_engine; exp_wbuf on exp_lut path.
- **No NEW Critical. No NEW Major.** One NEW cosmetic Minor (R3-1) found — see §2.

## 2. R3 Findings

### NEW Minor
#### R3-1 (Doc-hygiene / diagram label lag) — Severity: MINOR
- Category: Documentation consistency (non-normative)
- Location: `docs/phase-2-architecture/architecture.md:201` (D2 block-diagram edge label) and `:202`
- Evidence:
  ```
  201 | exp_wbuf -> dot_engine: "exp weights [Q1.15 x32]\n(score*V operand A, 32-parallel)"
  202 | dot_engine -> scorev_oacc: "weighted V [INT32]\n(score*V phase)"
  ```
- Analysis: The normative §5 interface table (281/282) and the §4 dataflow node (247) were back-annotated
  to the row-stationary contract, but the §3 D2 block-diagram **edge labels** still read "32-parallel"
  and "[INT32]". This is a stale label on a non-normative diagram, NOT a contract divergence: the binding
  interface table, the per-block μArch docs, and protocol-assignments are all consistent. P4 RTL reads the
  §5 table + μArch docs, not the diagram caption.
- Disposition: P4 doc-pin (cosmetic). Update edge label 201 → "exp_j [Q1.15] 16b scalar, broadcast ×32
  (row-stationary, ADR-006)"; 202 → "o_wv 32×24b per-column (row-stationary)". Non-blocking. Logged in
  wonder-log as R3-1.

### Carried (historical narrative, NOT a contradiction)
- `architecture.md:393` (R2 re-baseline blockquote) phrase "operand A = the full 32-entry exp_wbuf" is
  the *root-cause argument for the SERIAL barrier* (exp_wbuf-FULL precondition), not a live operand-A
  contract. ADR-006 explicitly preserves the FULL-fill precondition + SERIAL barrier (dot_engine.md §9),
  and the conclusion (SERIAL exp-gen→score*V, ~102 cyc) is unchanged. Left as historical narrative; no
  action. (Noted so the next reader does not mistake it for a live contract claim.)

### Critical / SPEC VIOLATION
**None.** Every upper-spec feature maps to a μArch artifact; no feature missing/merged/split/shrunk.

## 3. Convergence Decision

| Convergence criterion | R1 | R2 | R3 | Met? |
|-----------------------|----|----|----|------|
| Critical open | 0 | 0 | 0 | YES |
| Major open (functional) | 0 | 0 | 0 | YES |
| Major open (interface) | 0 | 1 (R2-1) | **0 (R2-1 CLOSED)** | YES |
| NEW Critical/Major this round | — | +1 Major | **0** | YES |
| finding_delta | — | +1 Major (≥0.1) | **0** | YES (|delta| < 0.1) |
| wonder stable (no new High) | — | 0 High | 0 High (R3-1 is Low/cosmetic) | YES |
| BFM bit-exact (no regression) | 104/104 | 104/104 | 104/104 | YES |
| Traceability | 26/26 | 26/26 | 26/26 | YES |

### finding_delta computation
- R3 new blocking findings = 0 (R3-1 is a cosmetic Minor, non-blocking).
- R2-1 (the only open Major) is CLOSED with evidence (architecture.md:281/282/124/247 + ADR-006).
- finding_delta = (R3 new blocking − R2 open blocking resolved-to-0) = **0**. |delta| < 0.1. **MET.**

### Decision: **CONVERGED**
All convergence axes satisfied: 0 Critical, 0 Major open, R2-1 closed, no new Critical/Major, finding_delta
= 0, wonder-log stable (0 High open), BFM 104/104, traceability 26/26. Three mandatory rounds complete.

### Gate verdict: **PASS**
- Functional iron (REQ-F-*): PASS — zero feature loss, G4b 104/104 bit-exact, REQ-F-009 ≤2^27 / REQ-F-010
  no-NxN / REQ-A-005 shared-engine / ADR-005 SERIAL barrier all preserved (ADR-006 §52–61).
- Interface compliance: PASS — upper spec §5 ↔ μArch sub-specs now describe the SAME row-stationary
  score*V contract. R3-1 is a non-normative diagram-label lag (P4 cosmetic pin), not a contract gap.
- Phase 3 → Phase 4 handoff: CLEARED.

---

## 4. Cross-Round Finding Tally (R1 + R2 + R3)

| Round | Critical raised | Major raised | Minor raised | Net open after round |
|-------|-----------------|--------------|--------------|----------------------|
| R1 | 0 | 4 (2 BFM-fidelity FIXED in-round → drove R1-3 row-stationary remodel; 2 reclassified P4-STA) | 4 | 0 C / 0 M / 4 m + 2 P4-STA |
| R2 | 0 | 1 (R2-1, NEW interface divergence; 3 sub-spec doc fixes applied in-round) | 0 new | 0 C / 1 M (R2-1) / 4 m |
| R3 | 0 | 0 (R2-1 CLOSED) | 1 (R3-1 cosmetic) | 0 C / 0 M / 5 m + 2 P4-STA |
| **TOTAL** | **0** | **5** | **5** | — |

Resolution status of all findings:
- Critical: 0 raised / 0 open.
- Major: 5 raised / **5 resolved** (0 open). R1 MAJOR-1/2 FIXED+bit-exact-verified; R1 M1/M2 reclassified
  P4-STA (parameterized, non-defect); R2-1 CLOSED via architecture.md back-annotation + ADR-006.
- Minor: 5 raised / 2 fixed in-round (R1-4 scale PROD_W, R1-5 recip idx0) + 3 deferred P4/P5
  (MIN-1..4 collapsed, R1-6/7/8, R3-1). All non-blocking.
- Deferred to P4-STA: 2 (R1-1 dot_engine stage balance, R1-2 output_requant stage) — confirmation items.

## 5. Final Verdict

**CONVERGED + PASS.** R2-1 is the only Major that was open entering R3, and it is now CLOSED with
on-disk evidence (architecture.md:281/282/124/247 back-annotated to row-stationary; ADR-006 records the
decision + 4 preserved invariants + bit-exact 104/104). No new Critical/Major introduced. finding_delta
= 0, wonder-log stable. Phase 3 μArch is approved for Phase 4 RTL implementation. One cosmetic Minor
(R3-1, D2 diagram edge label) is pinned for a P4 doc touch-up; non-blocking.
