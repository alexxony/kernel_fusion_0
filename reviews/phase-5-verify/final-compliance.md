# Phase 5 Final Compliance — attention-core (C1 fused single-head INT8 attention)

Date: 2026-06-15 · Verdict: **PASS** · Mode: non-team sequential (Agent Teams disabled)

## Verdict: PASS — ZERO unmet iron requirements across all 9 categories

All 8 REQ-U-001..008 (and traced upstream REQ-F-*/REQ-A-*/REQ-P-*) VERIFIED or FORMAL at
ac_id granularity. REQ-P-* (perf) are non-binding estimates (authority=1); their over-band
status is user-ratified (ADR-005) and re-confirmed by measurement — does not block.

## Per-category gate (9/9)
| Cat | Category | Verdict | Evidence |
|-----|----------|---------|----------|
| V1 | Lint | PASS | verilator -Wall EXIT0 (0 correctness warn), slang 0/0 |
| V2 | SVA/Formal | PASS | 9 asserts + 3 covers (ctrl_fsm + output_requant) BMC + k-induction proved, non-vacuous (armed-cell verified). NOTE: corrected 2026-06-15 — prior "6 props" suite was vacuous (bind not elaborated, 0 cells); re-proven via slang FV-wrapper. See V2-sva-formal.md CRIT-001 notice. |
| V3 | CDC | PASS | zero crossings (single sys_clk domain), REQ-U-001 confirmed |
| V4 | Protocol | PASS | valid/ready data-stable FORMAL + backpressure integration PASS; no bus fabric |
| V5 | Functional | PASS | 5-seed top regression 5120 checks 0 mismatch + 18,076 unit 0 mismatch |
| V6 | Coverage | PASS | line 97.87%raw/100%post, toggle 97.48%/99.20%, FSM 100% (10/10) |
| V7 | Performance | PASS* | 174 cyc/row steady (σ=0); compute matches ADR-005 ~102; *non-binding perf escalation note |
| V8 | Synthesis | PASS | yosys-slang real synth: 213,387um² ≈ 267 kGE, 0 latch, 0 unmapped |
| V9 | Code Review | PASS | no CRITICAL/blocking-HIGH; HIGH=STA watch (recip lead-one, tracked carry-forward) |

## REQ traceability (ac_id granularity)
| REQ-U | Title | AC | Status | Verified by |
|-------|-------|----|--------|-------------|
| 001 | single clock, zero CDC | AC-1 (formal CDC=0) | FORMAL | V3 structural scan + slang/verilator elab |
| 001 | | AC-2 (sys_clk/rst_n only) | VERIFIED | V3 inspection + V8 netlist (1 clock) |
| 002 | dot_engine 3-stage pipe, shared tree | AC-1 (1 dot/cyc steady) | VERIFIED | V5 dot_engine 6700 + V7 cadence |
| 002 | | AC-2 (QK^T/score*V share tree bit-exact) | VERIFIED | V5 6700 unit + full-problem bit-exact |
| 002 | | AC-3 (one-time fill) | VERIFIED | V7 uniform 174/row σ=0 (no per-dot penalty) |
| 003 | frozen Q-format widths, no literals | AC-1 (widths=localparams) | VERIFIED | V9 review (no magic literals) + V1 |
| 003 | | AC-2 (Q17.4/Q1.15/Q6.15/Q0.16/INT8 bit-exact) | VERIFIED | V5 5120 + chain unit checks |
| 004 | single round-half-up, 3 points, sat-only | AC-1 (3 sites, requant sat-only) | FORMAL | V2 a_sat_hi/lo/pass relational clamp proof (BMC+induction) + V9 review. (a_int8_bound retained as weak companion bound; the relational asserts are the non-tautological evidence) |
| 004 | | AC-2 (O bit-exact incl round/sat boundary) | VERIFIED | V5 + requant 2868 unit bit-exact |
| 005 | storage type selection | AC-1 (score_regfile barrier, no NxN writeback) | FORMAL+VERIFIED | V2 fsm barrier + V5 |
| 005 | | AC-2 (exp/recip ROM bit-for-bit refc) | VERIFIED | ROMs auto-gen from refc (P4), V5 exp/recip unit |
| 006 | two-pass + SERIAL barrier | AC-1 (score*V dot-0 after wbuf full) | FORMAL | V2 a_serial_barrier edge invariant ST_BAR2→ST_SCOREV ⇒ prev(wbuf&&vbuf) (BMC+induction) |
| 006 | | AC-2 (pass-2 read after pass-1 + m final) | FORMAL | V2 a_twopass edge invariant ST_BAR1→ST_EXP ⇒ prev(m_valid) + a_scorev_guard (BMC+induction) |
| 006 | | AC-3 (no deadlock) | FORMAL (safety) + COVER (progress) | V2 barrier-safety asserts proved unbounded (BMC+induction) + 3 reachability COVERs reached (c_reach_scorev@71, c_reach_norm@104, c_reach_rowend@136). NOTE: the covers are EXISTENTIAL progress witnesses (a favorable trace passes both barriers and completes a row), NOT a universal/fair-environment liveness proof. Full all-traces no-deadlock under arbitrary fair backpressure is not formally closed; deadlock-freedom is additionally evidenced by V4 backpressure integration + V5 full-problem regression (0 hang, 1024 problems). |
| 007 | protocol binding per interface | AC-1 (valid/ready data-stable) | FORMAL | V2 ap_data_stable (induction) |
| 007 | | AC-2 (K/V full before, Q row-paced) | VERIFIED | V4 backpressure integration + V2 fsm guards |
| 008 | BFM golden bit-exact | AC-1 (BFM final O bit-exact refc) | VERIFIED | G4b 104/104 (P3) + RTL=refc 5120 (V5) |
| 008 | | AC-2 (13 per-block I/O logs populated) | VERIFIED | bfm/logs/*.log present (inspection) |

Critical/High AC: **0 UNTESTED, 0 PARTIAL** — all VERIFIED or FORMAL. P6-entry traceability gate: PASS.

## Carry-forward resolution (from P4)
1. OSS synthesis — **RESOLVED**: yosys-slang plugin enables full SV-package synthesis; real 267 kGE, 0 latch.
2. STA closure (dot_engine D0/D2, recip lead-one) — analyzed in V8/V9; flagged for commercial STA
   (OSS abc has no real timing). Not a synthesizability defect; non-blocking, tracked to P6/signoff.
3. P4 Codex cross-review NOT run — noted (below). P5 Codex cross-review status: see escalation.

## User-escalation items (non-blocking)
- **V7 perf**: measured 174 cyc/row wall-clock (incl. Q streaming + drain) vs ADR-005 compute-only
  ~102. Non-binding estimate (REQ-P-* authority=1, ADR-005 user-ratified). Compute schedule faithful;
  serial barrier formally proven. Optional double-buffer recovery deferred (ADR-005 §deferred).
- **Codex cross-review (Stage 4)**: P4 Wave-11 NOT run; P5 Codex cross-review NOT run this session
  (codex CLI not invoked). Per policy, cross-review is recommended but not a hard P5 blocker unless
  user requires. **Flagged for user decision before P6.**
- **STA**: no real static timing (OSS area-mode synth only). Recommend DC/PrimeTime before signoff.

## Conclusion
Phase 5 PASS. Zero unmet iron requirements; all Critical/High ac_ids VERIFIED/FORMAL. Functional
correctness bit-exact (23k+ checks, 0 mismatch). Real synthesis + formal proofs achieved with OSS.
