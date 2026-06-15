# scale_unit — μArch Specification

- Phase: 3 (μArch) · Module: `scale_unit` · Arch block: `scale_unit` (from B2)
- Upstream: architecture.md §2, §5, §7 (chain #4,5); iron REQ-F-005/011, REQ-A-002/007
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Scales the raw INT32 QK^T score by the frozen constant `1/√32 = 11585` (Q0.16) and rounds to a
Q17.4 scaled score: `scaled = round_half_up(raw_int32 × 11585 >> 16)`. The single `>>16` yields the
.4 fractional format directly (no separate reframe). This is physical round point #5 (round-half-up).

Implements: REQ-F-005 (single frozen Q0.16 shared const 11585), REQ-F-011/REQ-A-002 (round-half-up),
REQ-A-007 (Q17.4 out, .4 frac aligns exp index).

Bit-exact ref: `attn_scale_score()` in refc/src/attn_ref.c — `(int64)raw*11585` then
`attn_round_half_up(prod,16)`.

## 2. Module Decomposition
**Single module.** A constant-coefficient multiply + one round-half-up shifter. CSD-reducible
constant multiply is an RTL/synth detail, not a sub-block boundary.

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| raw in (`i_raw`/`i_raw_valid`) | dot_engine | **registered handoff** | §5 raw_score = "reg handoff, 1/cyc, QK^T phase" |
| scaled out → score_regfile (`o_scaled`/`o_scaled_valid`) | score_regfile | **1W/cyc** | §5 scaled_score→score_regfile = "1W/cyc; all 32 retained" |
| scaled out → max_tracker | max_tracker | **streaming** | §5 scaled_score→max_tracker = "streaming; max sees all 32 before m final" |

Single produced `o_scaled` fans out to both consumers same cycle.

## 5. Design Partitioning
- Pipeline stages: 1 (registered output). Optionally 2 (split multiply / round) if STA needs it.
  Baseline: 1-stage (multiply+round+register) — constant multiply is cheap.
- Parallelism: 1 score/cyc (matches dot_engine 1 dot/cyc).
- Resource sharing: none.

## 6. Register / SRAM / FSM Allocation
| Element | Width | Total bits | Decision | Rationale |
|---------|-------|-----------|----------|-----------|
| `o_scaled` output reg | 22b (Q17.4) | 22 | **flop** | ≤256b; pipeline handoff register |
No SRAM, no FSM (combinational multiply + output flop).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_raw` | INT32 signed, \|.\|≤2^19 | chain #3 |
| const | `L_SCALE` | Q0.16 = 11585 (17b unsigned) | chain #4 (frozen, shared verbatim) |
| product | `prod` | `i_raw × L_SCALE` → 37b signed (`PROD_W=37`) | 2^19 × 2^17 = 2^36 magnitude; 37b signed holds it (1 sign + 36 mag). Ref uses 64b container, RTL freezes `PROD_W=37` |
| round | `round_half_up(prod,16)` | add `1<<15`, arithmetic `>>16` | physical round #5 (REQ-A-002) |
| out | `o_scaled` | **Q17.4 signed (22b)**, range ±~92682 | chain #5 |

**Round detail (round-half-up, #5):** `o_scaled = (prod + (1<<15)) >>> 16` (arithmetic shift; signed).
Matches `attn_round_half_up(prod,16)` byte-for-byte. NO saturation at this stage (Q17.4 22b holds
±92682 with margin; 2^21 = 2097152 ≫ 92682).

## 8. Bus Width Parameterization
- `RAW_W = 32` (INT32 #3); `SCALE_W = 17` (Q0.16=11585 needs 17b: 11585 < 2^14, but format width 17)
- `L_SCALE = 11585` (frozen, NOT a magic literal — = `round(1/sqrt(32) * 2^16)`, chain #4)
- `SCALE_FRAC = 16` (round shift amount, chain #4)
- `SCORE_INT = 18`, `SCORE_FRAC = 4` → `SCORE_W = SCORE_INT + SCORE_FRAC = 22` (Q17.4; 18 int incl sign)
- `PROD_W = 37` (FROZEN, R1-4): product magnitude ≤ 2^36 (= 2^19 × 2^17) → 37b signed (1 sign + 36
  mag) is exact and sufficient. The naive `RAW_W + SCALE_W = 49` is an over-estimate (it assumes both
  operands use full width simultaneously, but `i_raw` is bounded \|.\|≤2^19, not 2^31). Freeze to 37b;
  do NOT carry 49b into RTL.

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: single feed-forward stage; no hazard.
- Inter: produces 1 scaled score/cyc during pass-1 QK^T, in lockstep with dot_engine result stream.
  Fan-out to score_regfile (write) and max_tracker (compare) is same-cycle; both consume combinationally
  + register. No RAW/WAW/WAR (pure dataflow).
- Backpressure: if dot_engine pipeline stalls (`i_raw_valid` low), scale_unit holds (clock-enable).

## 10. Reset Behavior
`sys_rst_n=0`: `o_scaled`→0, `o_scaled_valid`→0 (safe: no spurious write to score_regfile / compare
in max_tracker). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_raw_valid` → `o_scaled_valid` | 1 cycle (registered output) |
| throughput | 1 scaled score/cycle |
