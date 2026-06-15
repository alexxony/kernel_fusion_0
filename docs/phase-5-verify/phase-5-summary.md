# Phase 5 Verification Summary — attention-core (C1 fused INT8 attention)

Date: 2026-06-15 · Verdict: **PASS** · Mode: non-team sequential · Single clock sys_clk, zero CDC

## Gate: 9/9 categories PASS (zero unmet iron requirements)
| Cat | Verdict | Key result |
|-----|---------|------------|
| V1 Lint | PASS | verilator -Wall EXIT0 (0 correctness warn), slang 0/0 |
| V2 Formal | PASS | 6 SVA props (ctrl_fsm barriers + output_requant sat/stable) BMC+k-induction proved |
| V3 CDC | PASS | zero crossings, single sys_clk domain (REQ-U-001) |
| V4 Protocol | PASS | valid/ready data-stable FORMAL + backpressure PASS; no bus fabric |
| V5 Functional | PASS | 5-seed top regression 5120 checks 0 mismatch + 18,076 unit checks 0 mismatch |
| V6 Coverage | PASS | line 97.87%/100%post, toggle 97.48%/99.20%, FSM 100% (10/10 states) |
| V7 Perf | PASS* | 174 cyc/row steady σ=0; compute matches ADR-005 ~102; *non-binding perf note |
| V8 Synth | PASS | yosys-slang real synth 213,387um² ≈ 267 kGE, 0 latch, 0 unmapped |
| V9 Review | PASS | no CRITICAL/blocking-HIGH; HIGH = STA watch (tracked carry-forward) |

## Three-stage execution
- Stage 1 (module): all 13 modules graduated — lint clean, unit bit-exact, no per-module gate failures.
- Stage 2 (top): integration 1024 + backpressure 1024 + 5-seed 5120, all 0 mismatch; top synth 267 kGE.
- Stage 3 (final): traceability-audit PASS, final-compliance PASS.

## Synthesis (T8)
attn_core_top: 213,387 um² ≈ **267 kGE** (NanGate45 proxy, 28nm-class). Seq 43.7% (21,684 DFF).
**0 inferred latches** confirmed by real synthesis. ROMs as logic (conservative).

## Performance (V7)
Steady-state 174 cyc/row (uniform, σ=0). Compute schedule = ADR-005 ratified ~102 cyc/row
(QK^T 32 + exp 32 + recip 2 + score*V 32 + norm 2 + barrier 2); +Q-stream 32 + drain ~40 = 174
wall-clock. 1 dot/cyc preserved. Serial barrier (ADR-005) FORMALLY PROVEN. Whole-problem ≈ 6.7K cyc.

## Carry-forward resolution
1. OSS synthesis — RESOLVED (yosys-slang plugin; real 267 kGE, 0 latch). ✓
2. STA closure (dot_engine D0/D2, recip lead-one) — analyzed, flagged for commercial STA (non-blocking). ⚠
3. Codex cross-review — P4 not run; P5 not run this session. Flagged for user (non-blocking per policy). ⚠

## Requirement compliance
8/8 REQ-U "must" + 17/17 ac_ids VERIFIED or FORMAL. 0 Critical/High UNTESTED/PARTIAL.
Functional iron bit-exact (23k+ checks, 0 mismatch). REQ-P-* (perf) non-binding, user-ratified (ADR-005).

## User-escalation items (non-blocking)
- V7 wall-clock 174 vs ADR compute-only 102 (non-binding estimate; optional double-buffer recovery deferred).
- Codex cross-review (P4 + P5) not run — user decision before P6.
- No real STA (OSS area-mode only) — recommend DC/PrimeTime before signoff.

## Artifacts
- reviews/phase-5-verify/: V1..V9 + final-compliance.md + traceability-audit.md
- docs/phase-5-verify/: phase-5-summary.md, synthesis-estimate.md, lint-report.md
- sim/formal/: ctrl_fsm.sby, output_requant.sby, *_props.sv, v2v/*_v2v.v
- sim/top/tb_attn_core_top_mseed.sv (multi-seed + perf TB)
- syn/: scripts/syn_top.ys, lib/nangate45_proxy.lib, reports/, vnet/
- reviews/phase-5-verify/coverage-report.md
