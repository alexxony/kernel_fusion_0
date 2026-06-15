# Phase 4 RTL Implementation — Summary (attn-core)

## Gate: PASS (2026-06-14)

C1 fused single-head INT8 attention core. 13 modules + top, FlashAttention-style two-pass
online softmax, single sys_clk domain, FOREGROUND verilator/yosys session.

## Result Highlights
- **Functional iron PROVEN**: full 32x32x32 INT8 attention bit-exact vs refc
  (`PASS top: 1024 checks, ref_mismatches=0`, independently re-verified) + backpressure
  variant (data-stable-while-valid violations=0).
- **13/13 modules unit bit-exact**, ref_mismatches=0 (DPI-C vs refc / SV-modeled golden).
- **14/14 result JSONs**, all ref_mismatches=0.
- Lint: 14/14 clean (verilator -Wall, shared-pkg UNUSEDPARAM waived w/ rationale).
- CDC: 0 crossings confirmed (REQ-U-001).
- Code review: REVIEW_PASS after Wave 5 fix of 3 Critical + 3 Major integration bugs.

## 10-Wave execution
| Wave | Result |
|------|--------|
| W0 Prepare | pkg (iron widths + round_half_up), exp/recip ROMs bit-exact from refc, dirs |
| W1 Write | 13 modules + attn_core_top + filelists |
| W2-3 Lint | 14/14 clean (fixed WIDTHTRUNC/WIDTHEXPAND/unused; pkg waiver) |
| W4 Review | rtl-critic: found 3 Crit + 3 Maj integration bugs (unit tests missed) |
| W5 Bugfix | ctrl_fsm + top control-path redesign (launch vs result domains); all resolved |
| W6 Unit test | 13 modules bit-exact + top integration 1024-beat bit-exact |
| W7 CDC | 0 crossings (REQ-U-001 confirm) |
| W8 Protocol | external q/k/v/o valid/ready + backpressure verified (REQ-U-007) |
| W9 Refactor | portability fix: round_half_up <<<->>>/intermediate (yosys-friendly); no other refactor needed |
| W10 Gate | PASS — all criteria green |

## Key fixes (Wave 5 — integration correctness)
Root cause: ctrl_fsm used launch-domain controls vs multi-cycle datapath latency (QK^T=4,
score*V=3, requant=2). Fix = split launch/result counters; latency-aligned write indices +
seed strobes; per-row Q re-ingest (ROWEND->LOAD); single o_o_valid source (output_requant);
o_clr_problem + q_consume driven. See reviews/phase-4-rtl/design-review.md Wave 5 addendum.

## Iron preserved (functional gate)
- 3 round-half-up sites {scale>>16, recip>>e, normalize>>31} + requant sat-only [-128,127].
- 1/sqrt(32)=11585 Q0.16; exp_rom 256x16 + recip_rom 64x16 bit-exact to refc.
- Widths frozen in attn_pkg (REQ-U-003 no magic literals). ADR-005 SERIAL barrier + ADR-006
  row-stationary score*V honored.

## Artifacts
- RTL: rtl/{13 modules}/*.sv + rtl/top/attn_core_top.sv + rtl/include/attn_pkg.sv
       + rtl/{exp_lut,recip_lut}/*_rom_init.svh (refc-generated) + rtl/filelist_*.f
- TBs: sim/*/tb_*.sv (13) + sim/top/tb_attn_core_top_smoke.sv ; sim/run_unit.sh
- Results: sim/*/*_unit_results.json (13) + sim/top/top_integration_results.json
- Reviews: reviews/phase-4-rtl/{lint-report,design-review,functional-completeness}.md
- Stream B: docs/phase-4-rtl/stream-b-{sva-skeletons,cdc-preliminary,tb-skeletons,synth-estimate}.md
- DPI golden shim: refc/src/dpi_shim.c -> refc/build/libattn_ref.so

## Known limitation (non-blocking, deferred to P5)
- Yosys native read_verilog lacks SV-package support -> full open-source synth deferred to P5
  (slang-enabled Yosys or commercial DC/Genus). Design is latch-free by construction
  (verilator -Wall confirms zero LATCH/CASEINCOMPLETE). See stream-b-synth-estimate.md.
- Codex cross-review (Wave 11) NOT run this session — flag for user if required before P5.

## Performance (honest, ADR-005 ratified)
~102 cyc/row, ~3.3K cyc/problem (serial exp-gen->score*V barrier). Functional iron unaffected.

## Next: Phase 5 verification (formal SVA, system CDC confirm, protocol, coverage, full synth).
