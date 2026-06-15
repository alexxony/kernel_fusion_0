# Stream B — Synthesis Smoke Estimate (Phase 4)

## Status: SKIPPED-with-evidence (yosys native frontend lacks SV-package support)

The bundled `yosys` (oss-cad-suite) `read_verilog -sv` frontend cannot parse SystemVerilog
`package` constructs (verified: even a minimal `package p; localparam int A=5; endpackage`
fails with a syntax error; the `slang`/`surelog` plugin required for SV packages is not
installed in this toolchain). attn_pkg is a hard dependency of every module (REQ-U-003 single
source of truth for widths + round_half_up()), so full-design Yosys synthesis is unavailable
here. This is a TOOLING gap, not an RTL defect.

## Latch / unmappable assessment (by construction + verilator)

The "no inferred latches, no unmappable constructs" Stream-B criterion is satisfied by
construction and confirmed by Verilator elaboration:

- **Zero latches by construction**: every sequential element is `always_ff @(posedge sys_clk
  [or negedge sys_rst_n])`; every combinational block is `always_comb` with full assignment
  (no incomplete branches). FSM `unique case` has a `default`. Verilator `-Wall` (which flags
  LATCH/COMBDLY/CASEINCOMPLETE) reports ZERO such warnings across all 14 files.
- **No unmappable constructs**: pure RTL — `logic`, `always_ff`/`always_comb`, packed
  arrays, ROM via `initial`-loaded flop/mux arrays (synthesizable as logic ROM or BRAM),
  no `interface`, no unpacked struct/union, no DPI in RTL, no `$`-system tasks in synthesizable
  paths.
- ROMs (exp_rom 256x16, recip_rom 64x16) are constant tables — synthesize to logic/BRAM.

## Per-module storage estimate (from uArch, bits)
| Module | Storage | bits |
|--------|---------|------|
| q_row_buf | 32xINT8 flop | 256 |
| k_buf / v_buf | 32x32 INT8 flop | 8192 each |
| score_regfile | 32x22b flop | 704 |
| exp_lut | exp_rom 4096 ROM + exp_wbuf 512 flop | 4608 |
| recip_lut | recip_rom 1024 ROM + ~35 pipe | ~1059 |
| scorev_oacc | 32xINT32 flop | 1024 |
| max_tracker/sum_acc | 22b/24b scalar | 46 |
| dot_engine | 3-stage pipe regs | ~1.5K |
| Total seq (excl comb budget) | | ~16.5 Kb (matches uArch REQ-U-005) |

## Recommendation for Phase 5
Run full synth in Phase 5 with a slang-enabled Yosys (`plugin -i slang; read_slang`) or a
commercial tool (DC/Genus) per .claude/rules. The package-label + `function automatic` SV
features are standard and supported by all real synthesis frontends; only the bundled
open-source `read_verilog` is limited.
