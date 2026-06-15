# Phase 3 → Upstream Feedback Report (P1/P2 gap analysis)

- Date: 2026-06-14
- Author: p3-uarch-orchestrator
- Source: Round 1-3 μArch review findings + BFM validation + compliance check.

## P1 Requirement Gaps

None. All 15 REQ-F-* and 3 REQ-P-* were implementable at the μArch level with zero functional gaps.
The bit-exact golden (refc, 25/25 self-test) fully constrained the datapath; every REQ-F-* maps to a
concrete module + Q-format width that the BFM reproduces bit-exact (104/104 vectors).

## P2 Architecture Assumptions Invalidated

1. **score*V dataflow granularity (architecture.md §5 / §4) — REFINED, not invalidated.**
   - Original P2 description: score*V = 32-wide column INNER-PRODUCT on the shared adder-tree,
     operand A = the full 512b `exp_wbuf` read 32-parallel, producing one `weighted_v` per elem.
   - P3 evidence: that schedule forced the BFM to read V as COLUMNS (re-reading every row per output
     element → 32× v_buf read inflation) and made the scorev_oacc per-block log misrepresent the
     `oacc[c]+=i_wv` 1/cyc accumulate (REQ-F-009). Both are per-block I/O golden-fidelity defects for
     Phase 4-5 RTL unit verification.
   - Resolution: ADR-006 — score*V realized as ROW-STATIONARY 1/cyc accumulate (scalar `exp_j`
     broadcast × V row j; `oacc[c]+=exp_j×V[j][c]`). architecture.md §5/§4 back-annotated. The
     reduction-tree is used for QK^T; the score*V branch is a broadcast-multiply. Function is
     IDENTICAL (same refc loop order j-outer, bit-exact 104/104, INT32 ≤2^27, no NxN, SERIAL
     barrier preserved). This is an Authority-3 realization refinement, NOT an iron change.
   - **No upstream action required** — REQ-A-005 (shared engine reuse) and REQ-F-009/F-010 are all
     preserved. Recorded for traceability only.

2. **Perf estimate (REQ-P-001/002) — already re-baselined in P2 (ADR-005), confirmed by P3.**
   - P3 schedule analysis confirms ~102 cyc/row, ~3.3K cyc/problem (SERIAL exp-gen→score*V on the
     shared tree). This is OVER the original non-binding `should` bands. Already user-ratified via
     ADR-005 in P2. Functional iron unaffected.
   - **No new upstream action** — the re-baseline stands; P3 does not worsen it.

## Recommended Actions

- MODIFY: none (functional iron intact).
- ADD: none.
- DROP: none.
- DOCUMENT (done in P3): ADR-006 records the score*V row-stationary realization; architecture.md §5
  back-annotated so the binding upper spec and μArch agree.

## Carry-forward to Phase 4 (not upstream gaps — P4 confirmation items)

- R1-1 (timing M1): `make syn TOP=dot_engine` — confirm D0 (8b×16b mult array) and D2 (3 adder
  levels + 32b handoff) each ≤5ns at 200MHz; rebalance pipeline cuts or bump L_PIPE if D0 dominates.
- R1-2 (timing M2): STA output_requant stage-1 (32×16 mult + 48b >>31 round); split mult|round if
  >5ns (throughput-neutral, consumer-paced).
- exp_lut 256-entry mux-ROM + 22b sub one-stage STA; register-split if marginal.
- recip_lut 64-entry accuracy sweep (OI-3) vs golden — worst-case 1/l error.
- scorev_oacc accumulator-forward (RMW same-addr) decision — schedule-dependent, no timing risk.
- k_buf/v_buf flop-vs-SRAM-macro final decision under P4 area pressure (flops baseline).
