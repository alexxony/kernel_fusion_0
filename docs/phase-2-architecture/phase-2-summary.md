# Phase 2 Architecture — Summary

- Project: fused-single-head-attention-core (attention-core)
- Core: C1 fused single-head INT8 attention, two-pass (FlashAttention-style online softmax, no O-acc running rescale)
- Date: 2026-06-14
- Gate verdict: **PASS** (1 user-ratification item: REQ-P-001/002 perf estimate re-baseline)

## Architecture at a glance

- 13 top-level modules (12 datapath/storage + `ctrl_fsm`), 17 inter-block paths, 1 clock domain (`sys_clk`), 0 CDC.
- Fully on-chip; external memory BW = 0; compute-bound by the shared 32-wide adder-tree.
- Shared `dot_engine` time-multiplexed (phase_sel mux) across QK^T (pass-1) and score*V (pass-2).

## Locked decisions (ADRs)

| ADR | Decision | REQ |
|-----|----------|-----|
| ADR-001 | Output = INT8 requantize (default) + OUT_FMT=PASSTHRU bring-up param | REQ-A-001 / OPEN-1-001 |
| ADR-002 | Single round-half-up at {5,11,14}; requantize saturate-only (single round) | REQ-A-002 / OPEN-1-002 |
| ADR-003 | Per-row two-pass C1; C3 true-online deferred stretch | REQ-A-003 / OPEN-1-003 |
| ADR-004 | score*V = reuse shared adder-tree (phase_sel mux); C2 separate-acc fallback | REQ-A-005 / OPEN-1-005 |
| ADR-005 | Perf re-baseline ~70→~102 cyc/row, ~2240→~3.3K (exp_wbuf serialization); user-flagged | REQ-P-001/002 |

Other resolved opens: causal omitted + `CAUSAL` flag (REQ-A-004); recip leading-one + 64-entry LUT, 1/l Q0.16 (REQ-A-006); score Q17.4 + scale 11585 + exp direct-slice (REQ-A-007); row-major element-stream ingest (REQ-A-008).

## Bit-exact contract

Physical round points {5 scale `>>16`, 11 recip recompose `>>e`, 14 normalize `>>31`} all round-half-up; requantize (15) saturate-only. Q-formats: scale 11585/Q0.16, score Q17.4, exp Q1.15, recip Q0.16, l Q6.15. architecture.md §7 bit-exact-consistent with refc/ (ref-model-review PASS, 25/25 tests).

## Memory

| Block | Size | Class | Note |
|-------|------|-------|------|
| k_buf / v_buf | 8192 b each (32×256b wide-word) | SRAM/flop | width-asym 8bW/256bR; macro-vs-flop = Phase-3 |
| q_row_buf | 256 b | regfile | one live row |
| score_regfile | 704 b (32×Q17.4) | regfile | two-pass barrier, no NxN |
| exp_lut | 4096 b (256×Q1.15) | ROM | frozen |
| exp_wbuf | 512 b (32×Q1.15) | regfile | score*V operand A latch |
| recip_lut | 1024 b (64×Q0.16) | ROM | frozen |
| scorev_oacc | 1024 b (32×INT32) | regfile | un-normalized |
| m,l scalars | 46 b | flops | running max/sum |
| **Total** | **24046 b (~23.5 Kb)** | | K/V = 16 Kb of that (REQ-P-003 scope) |

Accumulators: QK^T INT32 (worst 2^19), score*V INT32 (worst 2^27).

## Performance (re-baselined, user-ratification pending)

- Per-row ~102 cyc (QK^T 32 + exp/sum 32 + recip ~2 + score*V 32 + norm ~2 + barrier ~2); exp-gen and score*V SERIAL (operand A = full exp_wbuf).
- Whole-problem ~3.3K cyc (32×102 + fill). 1 dot/cyc steady-state rate preserved.
- REQ-P-001/002 (`should`, non-binding estimates) exceed their bands (~16% per-row, ~6% whole-problem); flagged for user ratification (ADR-005). Functional iron unaffected. Area ~4.8–5.5K gates (REQ-P-003 in-band).

## Coverage & compliance

- Feature coverage: 26/26 (feature-coverage.md). Ref-model coverage: 15/15 REQ-F-* (ref-model-feature-coverage.md).
- All 8 OPEN-1-* resolved → REQ-A-001..008.
- Compliance vs P1 iron: PASS-WITH-USER-ESCALATION (.rat/state/compliance-report.json) — 0 REQ-F violations.

## Open issues → Phase 3

- OI-1: INT8-default ratify (ADR-001, non-blocking).
- OI-2: dot_engine critical path ~4.95 ns vs 5 ns; Phase-3 baseline = throughput-preserving pipelined adder-tree (one-time fill, 1 dot/cyc).
- OI-3: recip_lut 64-entry accuracy sweep.
- Perf recovery (optional): double-buffer exp_wbuf or C2 fallback to chase the ~2.0–2.5K band.
- Cycle-accurate per-row Gantt = Phase-3 uArch gate item.
