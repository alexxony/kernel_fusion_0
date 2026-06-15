# sum_acc — μArch Specification

- Phase: 3 (μArch) · Module: `sum_acc` · Arch block: `sum_acc` (from B6)
- Upstream: architecture.md §2, §5, §7 (chain #9); iron REQ-F-006
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Pass-2 running sum `l = Σ exp(score_j − m)` over the 32 entries. `l ∈ [1.0, 32.0]` (≥1 guaranteed:
max-subtract forces at least one exp(0)=1.0=0x8000 term). Emits final `l` (Q6.15) once per row after
all 32 exps summed → `recip_lut`.

Implements: REQ-F-006 (sum, Q6.15 width iron contract).

Bit-exact ref: `uint32_t l = 0; ... l += e_j;` in `attn_ref_process` (l accumulated over 32, treated
Q6.15 for recip).

## 2. Module Decomposition
**Single module.** Q6.15 accumulator register + adder + final-latch. No sub-structure.

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| exp_j in (`i_exp_j`/`i_exp_valid`) | exp_lut | **1/cyc** | §5 exp_j→sum_acc "1/cyc; accumulates l" |
| l out (`o_l`/`o_l_valid`) | recip_lut | **latched scalar** | §5 l→recip_lut "latched scalar; once/row after all 32 summed" |
| `i_row_start` | ctrl_fsm | control | clears accumulator at row start |

## 5. Design Partitioning
- Pipeline stages: 1 (accumulate each cycle). 1 exp/cyc.
- Parallelism: scalar accumulator (one adder).
- Resource sharing: none.

## 6. Register / SRAM / FSM Allocation
| Element | Width | Total bits | Decision | Rationale |
|---------|-------|-----------|----------|-----------|
| `l` accumulator reg | 24b (Q6.15 container) | 24 | **flop scalar** | scalar running sum; ≤256b; cleared at row start via `i_row_start` (load-enable, not architectural reset) |
No SRAM, no FSM (accumulate/clear controlled by ctrl_fsm).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_exp_j` | Q1.15 unsigned (16b), ≤1.0=0x8000 | chain #8 |
| accum | `l <= (i_row_start) ? i_exp_j : l + i_exp_j` | Q6.15 (24b container) | Σ≤32 × 0x8000 = 0x100000 (=32.0); needs 6 int + 15 frac = 21b min, 24b container |
| out | `o_l` | **Q6.15 (24b)**, [1.0, 32.0] | chain #9 |

**Overflow proof:** max `l` = 32 × 0x8000 = 0x100000 = 1048576 = 2^20. Q6.15 = 21-bit value (6 int +
15 frac); 24b container holds 2^20 with margin (2^23 ≫ 2^20). No saturation needed (bound proven by
≤32 terms each ≤1.0). No round (exact integer sum of Q1.15 values).

## 8. Bus Width Parameterization
- `EXP_W = 16` (Q1.15 #8)
- `SUM_INT = 6`, `SUM_FRAC = 15` → Q6.15; `L_W = 24` (container; `SUM_INT+SUM_FRAC=21` min, 24 chosen
  per arch §6 "24b container")
- `L_MAX = N * EXP_ONE = 32 * 0x8000 = 0x100000` (derived bound, not a literal)

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: `l` is RMW each cycle. **RAW on `l` across cycles**: resolved structurally — single
  synchronous accumulator register; adder reads registered `l` (cycle N), writes (cycle N+1); 1
  exp/cyc ⇒ no same-cycle back-to-back hazard. No forwarding.
- Inter: `o_l` final only after all 32 exps summed (= exp_wbuf full point). ctrl_fsm gates `o_l_valid`
  → recip_lut after the 32nd accumulate. Because exp-gen is SERIAL before score*V (ADR-005), `l` is
  ready well before score*V completes; recip can proceed in parallel with score*V (off the shared
  tree) — but normalize waits for both `1/l` and `scorev_oacc`.
- Backpressure: follows exp_lut valid (clock-enable when `i_exp_valid`).

## 10. Reset Behavior
`sys_rst_n=0`: `l`→0, `o_l_valid`→0. 0 is safe (cleared each row by `i_row_start` before first
accumulate; never read as a real sum at reset). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_exp_valid` → `l` updated | 1 cycle |
| `l` final after row | 32 cycles (all exps) |
| `o_l` → recip_lut | latched scalar (held) |
