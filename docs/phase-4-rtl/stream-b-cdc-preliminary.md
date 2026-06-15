# Stream B — CDC Preliminary (Phase 4 -> Phase 5)

## Verdict: ZERO clock-domain crossings (CDC_PASS) — REQ-U-001 confirmed

Single clock domain `sys_clk`, single reset `sys_rst_n`. Per
docs/phase-3-uarch/clock-domain-map.md this is a confirmation pass, not a synchronizer audit.

## Clock domain topology
- **Domains: 1** (`sys_clk`). All 13 modules + top in this single domain.
- **Reset: 1** (`sys_rst_n`, active-low, async-assert/sync-deassert recommended).
- **cdc_crossings = []** (matches timing_constraints, bandwidth_report "no CDC").

## Evidence (cdc-checker Wave 7, .rat/scratch/phase-4/cdc_confirm.md)
- 16 `always_ff` blocks, ALL on `sys_clk` (15 with `negedge sys_rst_n`; 1 ROM posedge-only in exp_lut).
- No 2nd clock net, no PLL/MMCM/ICG/clock-gate/divider/BUFG, no derived/inverted clocks, no clock mux.
- Single reset net; all 13 instances tie `.sys_rst_n(sys_rst_n)`.
- Top fans `.sys_clk(sys_clk),.sys_rst_n(sys_rst_n)` to every submodule — no boundary.
- No dual-clock SRAM (`sram_dp`): flop arrays + logic ROM only.
- Verilator elaboration EXIT 0, 16 modules.

## Per-domain module assignment
| Domain | Modules |
|--------|---------|
| sys_clk | q_row_buf, k_buf, v_buf, dot_engine, scale_unit, max_tracker, score_regfile, exp_lut, sum_acc, recip_lut, scorev_oacc, output_requant, ctrl_fsm (+ top) |

## Phase 5 scope
System-level CDC check is a confirmation (assert empty). No synchronizer review needed.
