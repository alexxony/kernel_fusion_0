# Phase 4 Functional Completeness — attn-core

## Verdict: PASS — every REQ-U-* implemented + verified bit-exact

| REQ | Title | Implemented in | Verified by |
|-----|-------|----------------|-------------|
| REQ-U-001 | Single sys_clk domain, zero CDC | all modules, top | CDC confirm PASS (0 crossings) |
| REQ-U-002 | dot_engine 3-stage pipe + 2:1 phase mux | dot_engine.sv | tb_dot_engine 6700 checks bit-exact (both phases) |
| REQ-U-003 | Frozen widths, no magic literals | attn_pkg.sv + all | lint + all unit TBs |
| REQ-U-004 | 3 round points + sat-only requant | scale_unit, recip_lut, output_requant | scale 1480 / recip 1954 / requant 2868 bit-exact |
| REQ-U-005 | Storage type per block (flop/ROM) | buffers, regfile, LUTs | unit TBs + ROM bit-exact vs refc |
| REQ-U-006 | Two-pass + SERIAL exp->score*V barriers | ctrl_fsm.sv | tb_ctrl_fsm + top integration (barrier invariants) |
| REQ-U-007 | valid/ready external + internal protocols | ctrl_fsm, output_requant, top | top integration + backpressure variant (stable_violations=0) |
| REQ-U-008 | BFM per-block goldens used | sim/*/tb_*.sv | unit TBs (DPI refc + SV golden) |

## Functional iron (bit-exactness gate)
- Full 32x32x32 INT8 attention: **PASS top: 1024 checks, ref_mismatches=0** vs refc
  attn_ref_process (independently re-verified).
- Round-half-up at exactly 3 physical sites {scale>>16, recip>>e, normalize>>31}; requantize
  sat-only [-128,127] no 2nd round — verified bit-exact.
- 1/sqrt(32)=11585 Q0.16 scale const; exp_rom 256x16 + recip_rom 64x16 ROMs bit-exact to refc.
- ADR-005 SERIAL exp_wbuf-full barrier + ADR-006 row-stationary score*V honored.

## Coverage
- 13/13 modules unit bit-exact (ref_mismatches=0), 13 unit_results.json.
- Top integration 1024-beat bit-exact + backpressure.
- No functional gaps. No spec-omission.
