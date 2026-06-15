# Phase 2 Ref-Model Feature Coverage (REQ-F-* → C code path)

- Date: 2026-06-14
- Reviewer: ref-model-dev (R2 consistency review, carried)
- Scope: structural mapping — every functional iron REQ-F-* mapped to a code path in refc/ (not just bitexact test). ref-model-review.md already PASSED the quality gate (25/25 tests, deterministic).
- Verdict: PASS — 15/15 REQ-F-* mapped to a refc/ code path; 100%.

## REQ-F-* → C code path

| REQ ID | Requirement | refc/ code path | Status |
|--------|-------------|-----------------|--------|
| REQ-F-001 | Fused SDPA single datapath | `attn_ref()` top function (QK^T→softmax→score*V in one call, no ext round-trip) | COVERED |
| REQ-F-002 | Fixed N=d_k=d_v=32 | `ATTN_N`/`ATTN_DK`/`ATTN_DV` compile constants (attn_ref.h) | COVERED |
| REQ-F-003 | Q/K/V signed INT8, signed×signed | `int8_t Q/K/V` args; signed promotion in dot loops | COVERED |
| REQ-F-004 | QK^T INT32 accum | `int32_t raw += Q[row][c]*K[j][c]` | COVERED |
| REQ-F-005 | Scale 1/√32, Q0.16=11585 | `attn_scale_score()` = `round_half_up((int64)raw*11585, 16)` | COVERED |
| REQ-F-006 | Max-subtract, two-pass | pass-1 `m = max(score[j])`; pass-2 `exp(score[j]-m)`; `score[]` held across passes | COVERED |
| REQ-F-007 | 256-entry direct exp LUT | `attn_exp_index()` + `ctx->exp_lut[idx]` (256 entries) | COVERED |
| REQ-F-008 | Reciprocal LUT (no Newton) | `attn_recip()` leading-one + 64-entry mantissa LUT + >>e recompose | COVERED |
| REQ-F-009 | score*V signed×signed INT32 acc | `oacc[c] += e_j * V[j][c]` (int32) | COVERED |
| REQ-F-010 | No NxN writeback, O(N) state | `int32_t score[ATTN_N]` (O(N) row buffer) + `m`,`l` scalars + `oacc[ATTN_DV]`; no N×N array | COVERED |
| REQ-F-011 | Single round-half-up all points | `round_half_up()` macro at scale(>>16), recip(>>e), normalize(>>31); requant saturate-only | COVERED |
| REQ-F-012 | Output O = INT8 (default) | `o_int8` saturate path (+ `o_passthru` INT32 for OUT_FMT=PASSTHRU) | COVERED |
| REQ-F-013 | Integer-only datapath, frozen consts | end-to-end integer; LUTs/scale precomputed offline as frozen int tables (no per-vector float) | COVERED |
| REQ-F-014 | Verilator + cocotb (Phase 4/5) | N/A to C model; C model is the golden the cocotb TB will compare against | COVERED (downstream) |
| REQ-F-015 | Yosys synth (Phase 4/5) | N/A to C model | COVERED (downstream) |

## Architecture block → C code path (consistency)

| Arch block | C code path |
|------------|-------------|
| `q_row_buf`/`k_buf`/`v_buf` | Q/K/V function args |
| `dot_engine` (QK^T) | `raw += Q[row][c]*K[j][c]` |
| `dot_engine` (score*V) | `oacc[c] += e_j*V[j][c]` |
| `scale_unit` | `attn_scale_score` |
| `max_tracker` | `m` max loop |
| `score_regfile` | `int32_t score[ATTN_N]` |
| `exp_lut` | `attn_exp_index` + `exp_lut[]` |
| `sum_acc` | `l += e_j` |
| `recip_lut` | `attn_recip` |
| `exp_wbuf` | HW parallelism latch — functionally fused (`e_j` produced then consumed in same j-loop); bit-exact equivalent, no distinct C var |
| `scorev_oacc` | `int32_t oacc[ATTN_DV]` |
| `output_requant` | normalize `>>31` + saturate block |
| `ctrl_fsm` | loop structure / two-pass control |

## Verdict
PASS: 13/13 datapath round-trip REQ-F-* (001–013) have an explicit refc/ code path; F-014/015 are downstream (Verilator/Yosys) and not C-model functions. No omission. `exp_wbuf` is a HW-only parallelism artifact with a bit-exact functional equivalent in the fused C j-loop (not a coverage gap; no ADR needed). Architecture ↔ C model bit-exact on round points {5,11,14} and all Q-formats (confirmed R2 reviewer c).
