# Clock Domain Map — C1 Fused Single-Head INT8 Attention Core

- Phase: 3 (μArch) · Upstream: architecture.md §1, §6, §8; io_definition.json; timing_constraints
  `cdc_crossings: []`
- **Single clock domain. Zero CDC crossings. No synchronizers. No dual-clock SRAM.**

## 1. Clock & Reset
| Signal | Width | Active | Description |
|--------|-------|--------|-------------|
| `sys_clk` | 1 | rising | single system clock, ~200 MHz est. (5 ns period budget); all logic synchronous |
| `sys_rst_n` | 1 | low | reset; clears running state (m, l, accumulators) and ctrl_fsm to ST_IDLE |

## 2. Domain Assignment — every block
| Module | Clock | Reset | Storage in domain | Sync needed |
|--------|-------|-------|-------------------|-------------|
| `q_row_buf` | sys_clk | sys_rst_n | flop array 256b (+opt 512b dbl-buf) | no |
| `k_buf` | sys_clk | sys_rst_n | flop array 8192b | no |
| `v_buf` | sys_clk | sys_rst_n | flop array 8192b | no |
| `dot_engine` | sys_clk | sys_rst_n | pipeline regs (3 stages) | no |
| `scale_unit` | sys_clk | sys_rst_n | output reg 22b | no |
| `max_tracker` | sys_clk | sys_rst_n | m scalar 22b | no |
| `score_regfile` | sys_clk | sys_rst_n | flop array 704b | no |
| `exp_lut` | sys_clk | sys_rst_n | exp_rom 4096b (ROM) + exp_wbuf 512b (flops) | no |
| `sum_acc` | sys_clk | sys_rst_n | l scalar 24b | no |
| `recip_lut` | sys_clk | sys_rst_n | recip_rom 1024b (ROM) + pipe regs | no |
| `scorev_oacc` | sys_clk | sys_rst_n | flop array 1024b | no |
| `output_requant` | sys_clk | sys_rst_n | pipe regs + out reg | no |
| `ctrl_fsm` | sys_clk | sys_rst_n | FSM (one-hot 10b) + counters | no |

All 13 modules on the ONE `sys_clk` domain. Every cross-block path in §5 of architecture.md is
intra-domain. **CDC crossings = 0** (matches timing_constraints `cdc_crossings: []` and
bandwidth_report `no CDC`).

## 3. Reset Strategy (recommendation)
- **Async-assert / sync-deassert**, active-low, per RTL coding conventions (rst_n active-low). Rationale:
  - Async assertion guarantees a known state regardless of clock activity at power-up.
  - Synchronized de-assertion (2-flop `sys_rst_n` de-assert synchronizer at the top) avoids
    metastable release across the (single) domain and meets recovery/removal timing cleanly.
  - io_definition.json describes `sys_rst_n` as "synchronous active-low"; the recommended HW realization
    is async-assert + sync-deassert (a superset that is also synchronous at release). If the integrator
    mandates strictly synchronous reset, all flops use `always_ff @(posedge sys_clk)` with `if(!sys_rst_n)`
    — acceptable since single-domain. **Recommendation: async-assert/sync-deassert.** Flag if integrator
    requires pure-sync (wonder-log W0-5).
- Reset distribution: single `sys_rst_n` fanned to all 13 modules; no per-domain reset (only one domain).
- Reset clears: ctrl_fsm→ST_IDLE, m→0, l→0, all accumulators→0, all readys low, all valids low,
  o_done→0. Data arrays (q/k/v/score/oacc) are don't-care at reset (gated by full/valid before read).

## 4. CDC Verification Scope (Phase 5)
- Expected CDC report: **0 crossings**. The Phase-5 CDC check is a confirmation pass (assert empty),
  not a synchronizer audit. No `sram_dp` dual-clock variant used (architecture.md §6).
