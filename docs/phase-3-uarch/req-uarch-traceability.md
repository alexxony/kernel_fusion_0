# REQ → μArch Traceability — C1 Fused Single-Head INT8 Attention Core

- Phase: 3 (μArch) · 100% coverage required. Maps every REQ-F-001..015, REQ-P-001..003,
  REQ-A-001..008 (26 total) to implementing module(s) + section(s). Status MAPPED for all.
- Upstream iron: docs/phase-1-research/iron-requirements.json (REQ-F-*, REQ-P-*),
  docs/phase-2-architecture/iron-requirements.json (REQ-A-*).

## REQ-F (Functional, 15) — from P1
| REQ | Summary | μArch module(s) · section | Status |
|-----|---------|----------------------------|--------|
| REQ-F-001 | Fused SDPA, single DUT, no ext round-trip | ctrl_fsm §1,§6 (orchestration); all 13 modules on-chip; clock-domain-map §1 | MAPPED |
| REQ-F-002 | Fixed N=d_k=d_v=32, no runtime config | ctrl_fsm §7,§8 (N/DK/DV params); q_row_buf/k_buf/v_buf §6,§8 (32×32 sizing) | MAPPED |
| REQ-F-003 | Q/K/V signed INT8; signed×signed | q_row_buf/k_buf/v_buf §7 (INT8 signed ports); dot_engine §6 (signed mul) | MAPPED |
| REQ-F-004 | QK^T INT32 accum, 11b headroom, no overflow | dot_engine §6 (overflow proof, |.|≤2^19) | MAPPED |
| REQ-F-005 | Scale 1/√32, frozen Q0.16=11585 | scale_unit §7,§8 (L_SCALE=11585, chain #4,5) | MAPPED |
| REQ-F-006 | Max-subtract, two-pass, sum l Q6.15 | max_tracker §1,§7; score_regfile §9 (barrier); exp_lut §7; sum_acc §7 (Q6.15) | MAPPED |
| REQ-F-007 | 256-entry direct exp LUT, clamp | exp_lut §6 (256×16 ROM), §7 (clamp/sat chain #6,7,8) | MAPPED |
| REQ-F-008 | Reciprocal via LUT (no Newton), l∈[1,32], no div0 | recip_lut §2,§7 (lead-one + 64-LUT, l≥1 no div0) | MAPPED |
| REQ-F-009 | score*V signed×signed, INT32 acc, no overflow | dot_engine §6 (signed mul); scorev_oacc §7 (INT32, |.|≤2^27 proof); output_requant §7 (normalize) | MAPPED |
| REQ-F-010 | No NxN writeback, O(N) running state | score_regfile §1,§6,§9 (32-deep, no NxN); max_tracker/sum_acc scalars; scorev_oacc §6 | MAPPED |
| REQ-F-011 | Single rounding mode (round-half-up) all points | scale_unit §7 (#5); recip_lut §7 (#11); output_requant §7 (#14, sat-only #15) | MAPPED |
| REQ-F-012 | Output O = INT8 (default, requant) | output_requant §1,§6,§7 (INT8, OUT_FMT) | MAPPED |
| REQ-F-013 | numpy fixed-point golden, integer-only datapath | every module §7 references refc/attn_ref.c bit-exact; Q-format chain §7 | MAPPED |
| REQ-F-014 | Verilator + cocotb verification | single-clk no-latch design (clock-domain-map §3,§4); deferred Phase 4/5 | MAPPED |
| REQ-F-015 | Yosys generic/abc, no liberty | exp_lut/recip_lut §6 (logic/mux ROM, no liberty); no PDK dependence | MAPPED |

## REQ-P (Performance, 3) — from P1
| REQ | Summary | μArch module(s) · section | Status |
|-----|---------|----------------------------|--------|
| REQ-P-001 | ~1 dot/cyc, ~70 cyc/row ±25% | dot_engine §5 (1 dot/cyc, throughput invariant); ctrl_fsm §11 (per-row Gantt) — RE-BASELINED ~102/row (ADR-005); 1 dot/cyc rate ✔; estimate over band, user-flagged | MAPPED |
| REQ-P-002 | ~2.0K–2.5K cyc/problem | ctrl_fsm §11 (~3.3K whole-problem) — RE-BASELINED (ADR-005); non-binding, over +25% ceiling ~6%, user-flagged | MAPPED |
| REQ-P-003 | 3K–6K combinational gates | dot_engine §1,§5 (shared tree reuse, REQ-A-005); exp_lut/recip_lut ROMs separate (sequential) | MAPPED |

## REQ-A (Architecture, 8) — from P2
| REQ | Summary | μArch module(s) · section | Status |
|-----|---------|----------------------------|--------|
| REQ-A-001 | Output O=INT8 default, OUT_FMT=PASSTHRU | output_requant §1,§6,§7,§8 (OUT_FMT param) | MAPPED |
| REQ-A-002 | Single round-half-up at {5,11,14}, requant sat-only | scale_unit §7 (#5); recip_lut §7 (#11); output_requant §7 (#14 round, #15 sat-only) | MAPPED |
| REQ-A-003 | Per-row two-pass (C1); no O-acc rescale | score_regfile §9 (barrier); ctrl_fsm §6 (ST_QKT/BAR1/EXP/SCOREV); scorev_oacc §7 (un-normalized, no mid-row rescale) | MAPPED |
| REQ-A-004 | Causal omitted; compile-time CAUSAL flag (default 0) | ctrl_fsm §6.2 (CAUSAL generate-bound j<=i), §8 | MAPPED |
| REQ-A-005 | score*V = reuse shared adder-tree; C2 fallback | dot_engine §1,§2 (G10 mux), §5 (reuse, 1 dot/cyc); ctrl_fsm §6 (phase_sel owner) | MAPPED |
| REQ-A-006 | Reciprocal = leading-one + 64-entry mantissa LUT, 1/l Q0.16 | recip_lut §2,§6,§7,§8 (lead-one, 64-LUT, Q0.16) | MAPPED |
| REQ-A-007 | score Q17.4, scale 11585, exp idx direct slice, exp Q1.15 | scale_unit §7 (Q17.4, 11585); exp_lut §7 (direct 8b slice, Q1.15) | MAPPED |
| REQ-A-008 | Row-major element-stream; K/V buffered, Q row-buf, lazy-V | q_row_buf/k_buf/v_buf §4,§9 (ingest, barriers); ctrl_fsm §6 (ST_LOAD, readys); protocol-assignments #1-3 | MAPPED |

## Coverage Summary
**26 / 26 REQ MAPPED (100%)** — 15 REQ-F + 3 REQ-P + 8 REQ-A. Zero UNMAPPED.
- REQ-P-001/002 are functionally covered (datapath implements 1 dot/cyc); their cycle-count
  *estimates* are re-baselined (ADR-005) and flagged for user ratification — functional iron
  (REQ-F-*) UNAFFECTED.
- All REQ-F-* (functional iron) fully implemented with bit-exact ties to refc/attn_ref.c.

## Reverse note: REQ-U-* (this phase's own requirements)
The orchestrator writes docs/phase-3-uarch/iron-requirements.json (REQ-U-*). Each REQ-U-* should
`traces_to` an upstream REQ-F-*/REQ-A-* per the module it derives from (e.g., a REQ-U for the
pipelined dot_engine traces_to REQ-A-005 + REQ-F-004/009; a REQ-U for exp_wbuf serial barrier
traces_to REQ-A-005). This .md is the REQ→module forward map that informs those traces.
