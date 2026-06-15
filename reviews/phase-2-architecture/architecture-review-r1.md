# Phase 2 Architecture Review — Round 1

Date: 2026-06-14
Mode: non-team sequential, dynamic convergence (min 2 / max 5 rounds)
Reviewers: (a) rtl-architect — spec compliance + structure; (b) rtl-architect — memory/performance; (c) ref-model-dev — arch<->C model consistency

## Findings (deduplicated across reviewers)

| ID | Severity | Area | Issue (short) | Status |
|----|----------|------|---------------|--------|
| F1-SC-01 / F1-RM-01 | High | bit-exact | architecture.md §7 rows 14/15 prescribe DOUBLE round (normalize R + requantize R+sat); iron REQ-A-002 locks SINGLE round at #14 (`>>31`), #15 saturate-only | ACCEPTED |
| F1-SC-02 / F1-RM-02 | High/Low | bit-exact | architecture.md §7 row 11 missing RHU-on-`>>e` (MED-1) + l=1.0 -> 0xFFFF saturate lock | ACCEPTED |
| F1-SC-03 | Medium | bit-exact | realized round-point set stated {5,14,15}; iron-locked = {5,11,14} | ACCEPTED (consequence of SC-01/02) |
| F1-MEM-02 | Major | memory | k_buf/v_buf mis-stated as 1024x8b 1R/1W; access needs 32xINT8(256b) row/cycle -> 32-deep x 256b wide-word, width-asymmetric write(8b)/read(256b) | ACCEPTED |
| F1-MEM-03 | Major | memory | missing 32xQ1.15 (512b) exp-weight buffer between exp_lut (1R/cyc) and 32-wide score*V dot | ACCEPTED |
| F1-MEM-01 | Major | performance | per-row line items sum ~102 pre-overlap; ~70 is post-overlap optimum (honest ~72-75); needs Phase-3 cycle-accurate Gantt | ACCEPTED (doc reframe now; Gantt -> Phase-3 gate) |
| F1-MEM-06 | Major | timing | 1% critical-path margin below generic-mapping noise; pipeline must be baseline; clarify pipeline = one-time fill (throughput-preserving), NOT +1 cyc/dot (would falsely blow REQ-P-002) | ACCEPTED |
| F1-SC-04 | Medium | structure | G10 reuse-mux Phase-4 module ownership ambiguous (inside dot_engine vs separate) | ACCEPTED |
| F1-SC-05 | Low | clarity | exp index (m-score) vs arg (score-m) presentation reads as sign flip | ACCEPTED |

## CLEAN areas (explicitly confirmed)
- Feature Coverage: 18/18 P1 REQ mapped (no unmapped req, no spec violation).
- REQ-A-* <-> OPEN-1-* <-> P1 iron: clean 1:1, no contradiction.
- Block decomposition B0-B10: complete, no orphans, snake_case Phase-4-ready.
- Access conflicts (dot_engine K/V, score_regfile W/R): correctly serialized by two-pass barrier (F1-MEM-04 PASS).
- Bandwidth: external BW = 0, on-chip feasible, 1-cyc internal latency, no CDC (F1-MEM-05 PASS).
- Accumulator widths: QK^T INT32 (2^19, 11b headroom), score*V INT32 (2^27, 4b headroom) correct (F1-MEM-07 PASS).
- arch<->C model: block mapping, data flow, Q-format/interface widths, 3 realized round points all bit-exact-consistent vs C code (ref-model-review already PASS).

## Rebuttal (orchestrator, authority=2)

All 9 findings ACCEPTED. None spurious. Rationale:
- The High bit-exact findings (SC-01/02/03, RM-01/02) are a single root cause: the MED-1/MED-2 doc-locks were applied to hw-candidate-review.md §3 but not propagated to the consolidated copy in architecture.md §7. The C model is already correct (ref-model-review PASS); this is a doc-to-doc sync, not a code/contract change. MUST fix — architecture.md is the Phase-3 blueprint.
- The Major memory findings (MEM-02/03) are architecture-precision fixes (correct aspect ratio + add missing buffer) with NO change to the algorithm or Q-format chain. Required before Phase-3 freeze.
- MEM-01/06 are reframes + a documentation correction (pipeline = one-time fill); the underlying REQ targets remain satisfiable. The cycle-accurate Gantt is correctly deferred to Phase-3 uArch.
- SC-04/05 are clarity/ownership cleanups.

No findings rejected. No tree-exploration alternatives needed: each finding has a single unambiguous resolution (doc sync to the already-ratified iron / correct the physical memory organization). Resolutions applied to architecture.md this round.

## Round 1 verdict: CONDITIONAL FAIL -> revisions applied, re-review in Round 2.
