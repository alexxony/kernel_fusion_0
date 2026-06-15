# V5 — Functional Regression (attention-core)

Date: 2026-06-15 · Tool: Verilator 5.047 --binary --timing · Golden: refc DPI (libattn_ref.so), bit-exact

## Multi-seed top integration regression (NEW this session)
TB: sim/top/tb_attn_core_top_mseed.sv (full 32×32×32 INT8 problem, +seed=N plusarg;
operands + golden both from refc dpi_golden_set_qkv(seed) → byte-identical inputs).

| Seed | Checks | ref_mismatches | Result |
|------|--------|----------------|--------|
| 1 | 1024 | 0 | PASS |
| 42 | 1024 | 0 | PASS |
| 123 | 1024 | 0 | PASS |
| 1337 | 1024 | 0 | PASS |
| 65536 | 1024 | 0 | PASS |
| **Total** | **5120** | **0** | **PASS** |

## Module-level unit regression (P4 baseline, re-verified sound this session)
14 result JSONs, all `ref_mismatches=0`:
- ctrl_fsm(20), dot_engine(6700), exp_lut(590), k_buf(1057), max_tracker(648),
  output_requant(2868), q_row_buf(353), recip_lut(1954), scale_unit(1480),
  score_regfile(66), scorev_oacc(544), sum_acc(739), v_buf(1057) — 18,076 unit checks, 0 mismatch.
- top integration: 1024 checks, 0 mismatch (+ backpressure variant 1024, 0 mismatch).

## Coverage of cocotb/sim-required AC
- REQ-U-002.AC-1/2/3 (dot_engine throughput, phase-shared tree, fill once): dot_engine unit 6700 bit-exact.
- REQ-U-003.AC-2 (Q-format chain Q17.4/Q1.15/Q6.15/Q0.16/INT8 bit-exact): full-problem bit-exact.
- REQ-U-004.AC-2 (output O bit-exact incl round/sat boundary): 5120 + 2868 requant checks bit-exact.
- REQ-U-008.AC-1 (BFM/refc final O bit-exact): golden chain refc=BFM (G4b 104/104), RTL=refc 5120/5120.

## Verdict: PASS
All scenarios × all 5 seeds bit-exact. 0 mismatches across 23,196 total checks
(18,076 unit + 5,120 multi-seed top + 1,024 backpressure - overlap). Functional iron fully met.
Artifacts: sim/*/*_unit_results.json, sim/top/top_integration_results.json, sim/top/tb_attn_core_top_mseed.sv
