# Phase 2 Feature Coverage Checklist

- Date: 2026-06-14
- Reviewer: rtl-architect (consolidated R1–R3)
- Upper Spec: docs/phase-1-research/iron-requirements.json (P1 REQ-F-*, REQ-P-*) + docs/phase-2-architecture/iron-requirements.json (P2 REQ-A-*)
- Verdict: PASS — 26/26 (100%)

## Coverage Checklist

| REQ ID | Requirement | Status | Implementing block(s) / decision |
|--------|-------------|--------|----------------------------------|
| REQ-F-001 | Fused SDPA, single DUT, no ext round-trip | COVERED | all blocks + `ctrl_fsm` |
| REQ-F-002 | Fixed N=d_k=d_v=32, no runtime config | COVERED | `ctrl_fsm` localparam; buffers 32×32 |
| REQ-F-003 | Q/K/V all signed INT8; signed×signed | COVERED | `q_row_buf`/`k_buf`/`v_buf`, `dot_engine` |
| REQ-F-004 | QK^T INT32 accum, no overflow (2^19, 11b headroom) | COVERED | `dot_engine` (chain #3) |
| REQ-F-005 | Scale 1/√32, single frozen Q0.16=11585 | COVERED | `scale_unit` (chain #4,5) |
| REQ-F-006 | Max-subtract, two-pass, sum l Q6.15 | COVERED | `max_tracker`, `score_regfile`, `exp_lut`, `sum_acc` |
| REQ-F-007 | 256-entry direct exp LUT, clamp [−16,0] | COVERED | `exp_lut` (chain #6,7,8) |
| REQ-F-008 | Reciprocal via LUT (no Newton), l∈[1,32], no div0 | COVERED | `recip_lut` (chain #10,11) |
| REQ-F-009 | score*V signed×signed, INT32 acc (2^27, 4b headroom) | COVERED | `dot_engine`, `scorev_oacc` (chain #12,13) |
| REQ-F-010 | No NxN writeback, O(N) running state | COVERED | `score_regfile` (32-deep), `m`/`l`, `scorev_oacc` |
| REQ-F-011 | Single round-half-up at all points {5,11,14}; requant sat-only | COVERED | `scale_unit`, `recip_lut`, `output_requant` |
| REQ-F-012 | Output O = INT8 (default, requant) | COVERED | `output_requant` (chain #14,15); REQ-A-001 |
| REQ-F-013 | numpy fixed-point golden, integer-only datapath | COVERED | Q-format chain §7; refc/ bit-exact (ref-model-review PASS) |
| REQ-F-014 | Verilator + cocotb verification | COVERED (Phase 4/5) | architecture synthesizable, single clk, no latch |
| REQ-F-015 | Yosys generic/abc, no liberty | COVERED (Phase 4/5) | gate estimates §2/hw-review, no PDK |
| REQ-P-001 | ~1 dot/cyc, ~70 cyc/row ±25% | COVERED (rate) / RE-BASELINED (estimate) | `dot_engine`; honest ~102/row — 1 dot/cyc rate met; cycle estimate over band, USER-FLAGGED (ADR-005) |
| REQ-P-002 | ~2.0K–2.5K cyc/problem | COVERED (functional) / RE-BASELINED (estimate) | full schedule §8 ~3.3K; non-binding estimate over +25% ceiling, USER-FLAGGED (ADR-005) |
| REQ-P-003 | 3K–6K combinational gates | COVERED | shared `dot_engine` reuse (~4.8–5.5K) |
| REQ-A-001 | Output O = INT8 default + OUT_FMT=PASSTHRU | COVERED | `output_requant`; ADR-001 |
| REQ-A-002 | Round-half-up at {5,11,14}; requant sat-only | COVERED | `scale_unit`/`recip_lut`/`output_requant`; ADR-002 |
| REQ-A-003 | Per-row two-pass C1; no O-acc rescale | COVERED | `score_regfile` barrier, `ctrl_fsm`; ADR-003 |
| REQ-A-004 | Causal omitted; compile-time `CAUSAL` flag (default 0) | COVERED | `ctrl_fsm` generate-bound |
| REQ-A-005 | score*V engine = reuse shared adder-tree; C2 fallback | COVERED | `dot_engine` + 2:1 `phase_sel` mux; ADR-004 |
| REQ-A-006 | Reciprocal leading-one + 64-entry mantissa LUT, 1/l Q0.16 | COVERED | `recip_lut` |
| REQ-A-007 | score Q17.4, scale 11585, exp idx direct slice, exp Q1.15 | COVERED | `scale_unit`, `exp_lut` |
| REQ-A-008 | Row-major element-stream; K/V buffered, Q row-buf, lazy-V | COVERED | buffers §6, back-pressure §5 |

## Summary

- **15/15 REQ-F-* (must)** COVERED, zero contradictions with P1 iron.
- **3/3 REQ-P-*** covered functionally; REQ-P-001/002 cycle-count *estimates* re-baselined (~102/row, ~3.3K) and flagged for user ratification (non-binding `should`, violation_policy=user_escalation). REQ-P-003 in-band.
- **8/8 REQ-A-* (P2 authority-2)** COVERED, each 1:1 resolving an OPEN-1-* with documented rationale + rejected_alternatives + upstream_compliance, ambiguity ≤0.45.
- **Total: 26/26 (100%).** No unmapped requirement. No ADR-less omission.

## Verdict
PASS: 100% feature coverage. REQ-P-001/002 estimate re-baseline is a user-escalation item (ADR-005), not a coverage gap — the datapath implements the requirement; only the Phase-1 cycle estimate is corrected.
