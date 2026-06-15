# Phase 3 μArch Review — Round 2 (Convergence Check + Aggregation)

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 3 μArch Review Coordinator)
- Upper Spec (binding): `docs/phase-2-architecture/architecture.md`
- Scope: verify R1 resolutions (BFM remodel + doc-hygiene), check for regressions, convergence gate
- Verdict: **CONVERGED on functional/feature axis; NOT-CONVERGED on interface-contract axis → 1 NEW MAJOR (R2-1). Overall gate: CONDITIONAL PASS** (functional iron PASS; one interface back-annotation required before P4)

---

## 1. What changed since R1 (re-verified)

| Change | Claim | R2 verification | Result |
|--------|-------|-----------------|--------|
| BFM scorev_oacc log (MAJOR-1) | 1/cyc `oacc[c]+=i_wv` accumulate | `scorev_oacc_io.log` present, records per-cycle accumulate sequence (i_row_start clear + 32×32 accumulate events); README §"Round-1 fixes" documents it | VERIFIED (faithful 1/cyc accumulate; cumulative cycle index over run as README states) |
| BFM v_buf log (MAJOR-2) | row-read addr-j, 256b/cyc, ~32× smaller | `wc -l v_buf_io.log` = **106,603** (claim matched exactly) | VERIFIED |
| G4b bit-exact | 104/104 | `g4b_compare.log`: vectors=104 pass=104 **elem_mismatch=0/106496** | VERIFIED |
| μArch docs row-stationary | dot_engine.md + scorev_oacc.md describe row-stationary 1/cyc | Read both: dot_engine §1/§2/§6/§9, scorev_oacc §1/§2/§7/§9 all describe exp_j scalar broadcast × V row j; oacc[c]+=exp_j×V[j][c] | VERIFIED — internally consistent |
| dot_engine port change | i_op_a_exp 512b→16b scalar; new o_wv[31:0][23:0] | dot_engine.md §7/§8: `i_op_a_exp`=EXP_W=16; `o_wv`=N*WV_W=768 (32×24b) | VERIFIED |
| scorev_oacc i_wv 32-wide | self-accumulating oacc_mem 32R/32W | scorev_oacc.md §6: oacc_mem flop array, `oacc[c]+=i_wv[c]` parallel; §9 self-accumulating MAC reg, no forward needed (R1-7 deferred) | VERIFIED |
| SERIAL exp_wbuf-full barrier (ADR-005) | preserved | dot_engine §9, scorev_oacc §9, exp_lut §9: exp_wbuf FULL before score*V dot-0; serial exp-gen→score*V intact | VERIFIED — barrier intact |
| Doc-hygiene Minors | scale PROD_W 37b; recip idx0 wording | wonder-log R1-4/R1-5 marked fixed | VERIFIED |
| wonder-log | 9 new R1 rows; zero High open | R1-1..R1-8 (+W0-9 supersede note); all M/L risk, no H | VERIFIED |

## 2. Re-verification of the convergence gate items (A–D)

### A. Row-stationary internal consistency + invariant preservation
- **dot_engine.md ↔ scorev_oacc.md consistent:** dot_engine emits `o_wv` 32×24b per-column products
  `exp_j×V[j][c]`; scorev_oacc consumes `i_wv[c]` 24b ×32, `oacc[c]+=i_wv[c]`. Widths match (768b ↔
  32×24b). Scalar-broadcast model identical in both. **CONSISTENT.**
- **REQ-F-009** (signed×signed score*V, INT32 acc ≤2^27): dot_engine §6 + scorev_oacc §7 overflow
  proof Σ_j 32×0x8000×128 = 2^27 < 2^31, 4b headroom. **PRESERVED.**
- **REQ-F-010** (no NxN writeback): score_regfile 32-deep + scalar O(N) state; scorev_oacc 32×INT32.
  Row-stationary does not introduce NxN. **PRESERVED.**
- **SERIAL exp_wbuf-full barrier (ADR-005):** all 32 exps latched before score*V dot-0; dot_engine §9
  explicitly states the row-stationary remodel does NOT weaken it (per-cycle granularity only changed).
  **PRESERVED.**
- **13-block boundaries:** G10 mux internal to dot_engine; exp_wbuf on exp_lut path. **PRESERVED.**

### B. NEW Critical/Major from the remodel — **ONE NEW MAJOR FOUND (R2-1)**
See §3. The remodel changed two interface contracts (operand-A protocol + weighted_v width) at μArch
level; the binding upper spec `architecture.md` §5 still states the OLD contract → Hierarchical Spec
Compliance (Interface) divergence.

### C. req-uarch-traceability.md still 26/26
- Read `docs/phase-3-uarch/req-uarch-traceability.md`: **26/26 MAPPED** (15 REQ-F + 3 REQ-P + 8 REQ-A),
  zero UNMAPPED. Remodel dropped no REQ mapping. **VERIFIED.**

### D. feature-preservation.md verdict
- Updated with an R2 note: feature-preservation stays **PASS** (zero feature loss, bit-exact), with the
  R2-1 interface divergence cross-referenced as an Interface-Compliance item (not a feature-preservation
  failure). **UPDATED.**

---

## 3. R2 Findings

### NEW Major
#### R2-1 (Interface / Hierarchical Spec Compliance) — Severity: MAJOR
- Category: Interface Compliance (μArch vs binding upper spec architecture.md)
- Location: `docs/phase-2-architecture/architecture.md:281-282` (also lines 96, 247, 393) vs
  `docs/phase-3-uarch/dot_engine.md:119,123,128` + `scorev_oacc.md §7` + `protocol-assignments.md` row 14/15
- Evidence (upper spec, OLD contract — NOT updated by the remodel):
  ```
  architecture.md:281 | exp_wbuf weights | Q1.15×32 (512b) | → dot_engine (A) | 32-parallel | ...
  architecture.md:282 | weighted_v       | INT32 (32b)     | → scorev_oacc    | 1/cyc accumulate
  architecture.md:247 | operand A = exp_wbuf[0..31] (Q1.15, 32-parallel) × V_col (INT8) -> scorev_oacc
  architecture.md:393 | operand A = the full 32-entry exp_wbuf — all 32 ...
  ```
- Evidence (μArch, NEW row-stationary contract):
  ```
  dot_engine.md:119 | i_op_a_exp | in | EXP_W=16 | single exp_j scalar (broadcast ×32) — NOT 512b
  dot_engine.md:123 | o_wv       | out| N*WV_W=768 | 32 per-column products exp_j×V[j][c]
  ```
- Analysis: The R1-3 row-stationary remodel is an **interface-level change**, not merely an internal
  rewrite: (1) score*V operand-A protocol changed from a 512b 32-parallel A-bus to a 16b row-select
  scalar read broadcast inside dot_engine; (2) weighted_v changed from a 32b/INT32 1/cyc handoff to a
  768b (32×24b) per-column-product bus. The binding upper spec architecture.md §5/§"data flow" still
  describes the OLD column-gather contract (512b A, 32b weighted_v). Per the project's Hierarchical Spec
  Compliance invariant (μArch must comply with architecture's interfaces), this is a contract
  divergence. **It is NOT a functional/feature regression** — numeric path is identical, G4b 104/104
  bit-exact, the row-stationary order IS the ref's loop order (j outer) so exactness is by construction.
  The change is in fact an *improvement* (32× smaller BFM logs, true 1/cyc accumulate). But the upper
  spec must be reconciled so P4 RTL implements against a single consistent contract.
- Disposition / required action (before P4 RTL freeze): EITHER
  (a) back-annotate architecture.md §5 (lines 281-282), §"data flow" (96, 247, 393), §memory table to
      the row-stationary contract (operand A = 16b row-select scalar broadcast; weighted_v = 32×24b
      per-column products; scorev_oacc owns the 32×INT32 accumulator), with an ADR (ADR-006) recording
      the Phase-2→Phase-3 interface re-baseline; OR
  (b) escalate to the user for ratification of the μArch-level interface change without architecture.md
      edit (treating the remodel as an authorized Phase-3 refinement).
  Recommended: (a) + ADR-006 (consistent with how ADR-005 handled the SERIAL-barrier re-baseline).

### Resolved-in-R2 (sub-spec reconciliation done this round)
- **R2-fix-1:** `protocol-assignments.md` row 14 (exp_wbuf weights) updated 512b parallel → 16b
  row-select scalar broadcast (i_wbuf_rd_idx), row-stationary note added.
- **R2-fix-2:** `protocol-assignments.md` row 15 (weighted_v) updated 32b → 32×24b (768b) per-column
  products; clarified 32b/INT32 is the scorev_oacc *accumulator* width.
- **R2-fix-3:** `exp_lut.md` §1/§4/§5/§6/§8/§11 read-port wording updated from "32-parallel 512b read
  to dot_engine A" → "row-select 16b/cyc read, broadcast ×32 in dot_engine" (store stays 32×16=512b).
- These reconcile the μArch *sub-spec* docs to the dot_engine/scorev_oacc remodel. The remaining open
  item (R2-1) is the **upper-spec** architecture.md back-annotation, which is out of μArch-doc scope and
  requires ADR/user ratification.

### Minor (carried, no new)
- MIN-1..MIN-4 + R1-6 carried to P4/P5 (unchanged). No new Minor in R2.

### Critical / SPEC VIOLATION
**None.** No feature missing/merged/split/shrunk. R2-1 is interface-contract divergence, not feature loss.

---

## 4. Convergence Decision

| Convergence criterion | R1 | R2 | Met? |
|-----------------------|----|----|------|
| Critical findings | 0 | 0 | YES (all critical resolved) |
| Major open (functional) | 0 (after in-round fix) | 0 | YES |
| Major open (interface) | 0 | **1 (R2-1)** | NO — new this round |
| finding_delta vs R1 | — | see below | — |
| wonder stable (no new High) | — | 0 High, no new wonder rows | YES |
| BFM bit-exact (no regression) | 104/104 | 104/104 | YES |
| Traceability 26/26 | 26/26 | 26/26 | YES |

### finding_delta computation
- R1 net (after in-round resolution): 0 Critical, 0 Major open, 4 Minor + 2 P4-STA deferred = weighted
  open severity ≈ 4×0.1 (Minor) = 0.4 (informational; non-blocking).
- R2: 0 Critical, **1 Major (R2-1)** newly surfaced, 3 sub-spec fixes applied, 0 new Minor.
- **finding_delta = (R2 new blocking findings − R1 new blocking findings) = +1 Major.**
  This is a POSITIVE delta (one new Major), so the |delta| < 0.1 convergence threshold is **NOT met**.

### Decision: **NOT-CONVERGED (one more round required)**
Rationale: the convergence rule (delta<0.1 + all critical resolved + wonder stable → CONVERGED) is not
satisfied because R2 surfaced a NEW Major (R2-1). All other axes (functional, bit-exact, traceability,
wonder, the 4 original R1 Majors) ARE converged and stable. The single open item is well-scoped:
architecture.md interface back-annotation + ADR-006 (or user ratification). A focused **Round 3** that
applies action (a) or (b) and re-verifies the architecture.md↔μArch interface contract is expected to
converge cleanly (delta → 0).

### Gate verdict: **CONDITIONAL PASS**
- Functional iron (REQ-F-*): **PASS** — zero feature loss, G4b 104/104 bit-exact, all barriers/REQ
  intact, 26/26 traceability.
- Interface compliance: **CONDITIONAL** — R2-1 must be closed (architecture.md back-annotation + ADR-006,
  or user ratification) before P4 RTL freeze. Sub-spec docs already reconciled in R2.
- The gate does NOT block on functional grounds; R2-1 is a documentation-contract reconciliation, not a
  silicon-correctness defect.

## 5. Rebuttal Section (R1 findings — final disposition carried into R2)
| R1 ID | Final disposition | Rationale |
|-------|-------------------|-----------|
| M1 (dot_engine stage balance) | **ACCEPT, P4-STA (R1-1)** | parameterized L_PIPE; STA-measured, not μArch defect |
| M2 (output_requant stage) | **ACCEPT, P4-STA (R1-2)** | consumer-paced; split if >5ns, throughput-neutral |
| MAJOR-1 (scorev_oacc BFM log) | **ACCEPT, FIXED + VERIFIED** | 1/cyc accumulate log; README documents; G4b 104/104 |
| MAJOR-2 (v_buf BFM log) | **ACCEPT, FIXED + VERIFIED** | row-read addr-j; 106,603 lines confirmed |
| MIN-1..4, R1-4..R1-8 | **ACCEPT** | fixed (R1-4/5) or P4/P5-deferred (R1-6/7/8, MIN-1..4) |
| (NEW) R2-1 | **OPEN — Round 3** | architecture.md interface back-annotation + ADR-006 / user ratification |

---

## Summary
- R2 finding count by severity: **0 Critical, 1 Major (R2-1, NEW), 0 new Minor** (3 sub-spec doc fixes applied in-round).
- NEW Critical/Major: **1 NEW Major (R2-1)** — interface-contract divergence (μArch row-stationary remodel vs architecture.md §5 OLD contract). No new Critical.
- finding_delta vs R1: **+1 Major** (positive; |delta| ≥ 0.1 → convergence threshold NOT met).
- All 4 original R1 Majors: resolved + verified (2 BFM fixed & bit-exact-confirmed, 2 reclassified P4-STA).
- Convergence: **NOT-CONVERGED** (Round 3 required to close R2-1).
- Verdict: **CONDITIONAL PASS** — functional iron PASS; interface compliance pending architecture.md back-annotation (ADR-006) or user ratification before P4.
