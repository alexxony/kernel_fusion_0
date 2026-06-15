# Phase 3 μArch Summary — C1 Fused Single-Head INT8 Attention Core

- Date: 2026-06-14
- Phase: 3 (Microarchitecture + BFM)
- Verdict: **PASS — CONVERGED** (3 review rounds). Cleared for Phase 4 RTL.
- Upstream: P1 iron (REQ-F-001..015, REQ-P-001..003) + P2 iron (REQ-A-001..008), architecture.md.

## What Phase 3 produced

- **13 per-module μArch docs** (`docs/phase-3-uarch/{module}.md`): q_row_buf, k_buf, v_buf,
  dot_engine, scale_unit, max_tracker, score_regfile, exp_lut, sum_acc, recip_lut, scorev_oacc,
  output_requant, ctrl_fsm. Each: decomposition, clock domain, protocol, pipeline, storage type,
  FSM/register/SRAM allocation, parameterized port widths (no magic literals).
- **Supporting docs**: clock-domain-map.md, protocol-assignments.md (all 17 §5 interfaces),
  req-uarch-traceability.md (26/26), pipeline-diagram.md (Mermaid), wonder-log.md.
- **iron-requirements.json**: REQ-U-001..008 (new μArch binding decisions) with `traces_to` +
  `acceptance_criteria`; all ambiguity ≤0.5. Zero-opens invariant honored (no open-requirements.json).
- **SystemC TLM-2.0 BFM** (`bfm/`): real SystemC 3.0.2 LT model, 13 blocks, re-hosts refc integer
  primitives. Builds clean. **G4b: 104/104 vectors bit-exact vs refc, 0/106496 element mismatch.**
- **13 per-block I/O logs** (`bfm/logs/*_io.log`) = Phase 4-5 RTL unit verification golden;
  documented in bfm/logs/README.md.
- **ADRs**: ADR-006 (score*V row-stationary realization).

## Key design facts for Phase 4

- **Single clock domain** sys_clk (200 MHz est.) / rst_n (async-assert, sync-deassert). Zero CDC.
- **Two-pass online softmax**: pass-1 QK^T→scale(×11585 Q0.16 >>16 round-half-up)→Q17.4 scores +
  running max m; barrier-1; pass-2 exp (arg=score-m clamp[-16,0], 256-entry direct LUT→Q1.15) →
  sum l (Q6.15) + latch 32 exps into exp_wbuf; **SERIAL barrier-2** (all 32 latched, ADR-005);
  score*V; recip 1/l (Q0.16, l=1.0→0xFFFF); normalize O×(1/l) >>31 round-half-up; requant→INT8 sat-only.
- **dot_engine**: shared 32× INT8 mult + 5-level INT32 adder-tree, 3-stage pipeline (one-time fill,
  1 dot/cyc steady), 2:1 G10 operand mux (phase_sel). QK^T = reduction-tree; score*V = ROW-STATIONARY
  broadcast-multiply (ADR-006): scalar exp_j × V row j → o_wv[c], scorev_oacc accumulates oacc[c]+=o_wv[c].
- **3 physical round points** {scale >>16, recip >>e, normalize >>31} round-half-up; requant sat-only.
- **Storage**: q_row_buf/score_regfile/scorev_oacc/exp_wbuf = flops; exp_lut(256×16)/recip_lut(64×16)
  = ROM; k_buf/v_buf(8192b ea) = flop-array baseline (SRAM-macro fallback under P4 area pressure).
- **Port widths** (parameterized): ROW_W=256, SCORE_W=22 (Q17.4), EXP_W=16 (Q1.15), EXP_WBUF_W=512,
  L_W=24 (Q6.15), INV_W=16 (Q0.16), NORM_SHIFT=31, OUT_W=8, ACC_W=32.

## Gate status

| Item | Status |
|------|--------|
| 13 module docs + decomposition | DONE |
| clock-domain-map / protocol-assignments / traceability (26/26) | DONE |
| BFM G4a build / G4b bit-exact 104/104 / G4c 13 logs | PASS |
| Review convergence (3 rounds, 0 Crit, 0 open Major) | CONVERGED PASS |
| iron-requirements REQ-U-001..008 (AC + traces_to, ambiguity ≤0.5) | DONE |
| Zero-opens invariant | PASS |
| Compliance vs P1+P2 iron | PASS (0 violations, authority null) |
| Decomposition (22/22 upstream must-reqs traced) | PASS |
| wonder-log (0 High-risk open) | PASS |
| upstream-feedback-report / ADR-006 | DONE |

## Carry-forward (Phase 4, non-blocking)

- Timing STA: dot_engine D0/D2 stage balance; output_requant normalize mult+round; exp_lut 256-ROM.
- recip_lut 64-entry accuracy sweep (OI-3).
- scorev_oacc accumulator-forward decision (schedule-dependent, no timing risk).
- k_buf/v_buf flop-vs-SRAM-macro final call.
- Perf REQ-P-001/002 over non-binding band (~102 cyc/row, ~3.3K/problem) — user-ratified ADR-005.
