# Phase 3 μArch Review — Consolidated Verdict (R1 + R2 + R3)

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 3 μArch Review Coordinator)
- Upper Spec (binding): `docs/phase-2-architecture/architecture.md`
- Rounds: R1 (`uarch-review-r1.md`), R2 (`uarch-review-r2.md`), R3 (`uarch-review-r3.md`)
- **Verdict: PASS — CONVERGED** (3 mandatory rounds complete; 0 Critical, 0 Major open)

---

## 1. Executive Summary

Phase 3 microarchitecture for the INT8 fused-attention accelerator is **APPROVED for Phase 4 RTL**.
Three iterative review rounds converged: all 5 Major findings resolved, 0 Critical, no SPEC VIOLATION.
The defining design event of this phase was the **R1-3 row-stationary score*V remodel** (driven by R1
BFM I/O log-fidelity defects), which was reconciled across all sub-spec docs in R2 and back-annotated to
the binding upper spec (architecture.md §5/§4) + ratified by ADR-006 in R3 — closing the last Major
(R2-1) and achieving finding_delta = 0.

## 2. Feature Coverage Checklist (upper spec → μArch)

| Axis | Result | Evidence |
|------|--------|----------|
| REQ traceability | **26/26 MAPPED** (15 REQ-F + 3 REQ-P + 8 REQ-A) | `docs/phase-3-uarch/req-uarch-traceability.md` |
| 13-block boundaries preserved | YES (G10 mux internal to dot_engine; exp_wbuf on exp_lut path) | architecture.md §2 ↔ per-block μArch docs |
| §5 interface paths assigned | 17/17 §5 + 4 ext streams | `protocol-assignments.md` |
| Two-pass + SERIAL barrier | preserved (exp_wbuf FULL before score*V dot-0, ADR-005) | dot_engine.md §9, scorev_oacc.md §9, exp_lut.md §9 |
| Bit-exact vs refc | G4b **104/104**, 0/106496 elem mismatch | `bfm/logs/g4b_compare.log` |
| Feature preservation | zero loss/merge/split/shrink | `feature-preservation.md` |

No upper-spec feature is missing, merged, split, or shrunk. **No SPEC VIOLATION.**

## 3. Key Decision: Row-Stationary score*V (ADR-006)

- **What:** score*V realized as ROW-STATIONARY 1/cyc accumulate. Each cycle dot_engine broadcasts one
  scalar `exp_j` (Q1.15, 16b) across 32 lanes against V row j (256b), emits 32 per-column products
  `o_wv[c]=exp_j×V[j][c]` (768b); scorev_oacc does `oacc[c]+=o_wv[c]` (1/cyc) accumulating over j=0..31.
- **Why:** original P2 column-inner-product schedule produced BFM I/O logs that were not faithful P4-5
  unit goldens (v_buf 32× read inflation; scorev_oacc not 1/cyc). Row-stationary makes both faithful AND
  matches the refc loop order (j outer) → bit-exact by construction.
- **Invariants preserved (ADR-006 §52–61):** REQ-F-009 (INT32 ≤2^27, 4b headroom, single downstream
  round), REQ-F-010 (no NxN; O(N) state), REQ-A-005 (ONE shared engine, phase_sel time-mux), ADR-005
  SERIAL barrier (~102 cyc/row unchanged), bit-exact 104/104.
- **Contract reconciliation:** architecture.md §5 rows 281/282 + §4 node 247 + exp_wbuf note 124
  back-annotated; protocol-assignments rows 14/15, dot_engine.md §7/§8, scorev_oacc.md §7/§8 all aligned.

## 4. Cross-Round Finding Tally

| Round | Critical | Major | Minor | Net open after round |
|-------|----------|-------|-------|----------------------|
| R1 | 0 | 4 raised | 4 | 0 C / 0 M / 4 m + 2 P4-STA |
| R2 | 0 | 1 raised (R2-1) | 0 new | 0 C / 1 M / 4 m |
| R3 | 0 | 0 (R2-1 CLOSED) | 1 (R3-1) | 0 C / 0 M / 5 m + 2 P4-STA |
| **TOTAL** | **0** | **5** | **5** | **0 C / 0 M open** |

**Resolution:** Critical 0/0. Major **5 raised / 5 resolved** (R1 MAJOR-1/2 BFM FIXED + bit-exact
verified; R1 M1/M2 reclassified P4-STA confirmation; R2-1 CLOSED via architecture.md back-annotation +
ADR-006). Minor 5: 2 fixed in-round (R1-4, R1-5), 3 deferred non-blocking (MIN/R1-6/7/8, R3-1).
P4-STA confirmation items: 2 (R1-1, R1-2). Wonder-log: 0 High open.

## 5. Major Finding Dispositions (final)

| ID | Round | Disposition | Evidence |
|----|-------|-------------|----------|
| MAJOR-1 (scorev_oacc BFM log) | R1 | FIXED + VERIFIED | 1/cyc `oacc[c]+=i_wv` log; README documents; G4b 104/104 |
| MAJOR-2 (v_buf BFM log) | R1 | FIXED + VERIFIED | row-read addr-j; `v_buf_io.log` 106,603 lines |
| M1 (dot_engine stage balance) | R1 | ACCEPT → P4-STA | parameterized L_PIPE; STA-measured, not a μArch defect |
| M2 (output_requant stage) | R1 | ACCEPT → P4-STA | consumer-paced valid/ready; throughput-neutral split if >5ns |
| **R2-1 (interface divergence)** | R2 | **CLOSED (R3)** | architecture.md:281/282/124/247 back-annotated; ADR-006 created |

## 6. Convergence Gate

| Criterion | Status |
|-----------|--------|
| Critical open | 0 — MET |
| Major open | 0 — MET (R2-1 closed) |
| NEW Critical/Major in R3 | 0 — MET |
| finding_delta | 0 (|delta| < 0.1) — MET |
| wonder-log stable | 0 High open — MET |
| BFM bit-exact (no regression) | 104/104 — MET |
| Traceability | 26/26 — MET |
| Mandatory rounds | 3/3 complete — MET |

## 7. Final Verdict

**PASS — CONVERGED.** Phase 3 μArch satisfies the binding upper spec (architecture.md) on functional,
interface, and traceability axes. Functional iron (REQ-F-*) is bit-exact (104/104). The score*V
interface contract is now identical across the upper spec and all μArch sub-specs (row-stationary,
ADR-006). No Critical, no open Major, no SPEC VIOLATION.

**Carry to Phase 4 (non-blocking):**
- P4-STA confirmation: R1-1 (dot_engine stage balance), R1-2 (output_requant stage split if >5ns).
- P4 cosmetic doc-pin: R3-1 (architecture.md:201/202 D2 diagram edge labels still say "32-parallel" /
  "[INT32]" — update to row-stationary wording; normative §5 table is already correct).
- P4 pins from R1: MIN-1 (CAUSAL verification scope), MIN-2/R1-6 (exp_rom register if STA marginal),
  R1-7 (accumulator-forward decision), R1-8.

Phase 3 → Phase 4 handoff: **CLEARED.**
