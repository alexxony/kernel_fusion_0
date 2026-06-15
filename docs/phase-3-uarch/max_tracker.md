# max_tracker — μArch Specification

- Phase: 3 (μArch) · Module: `max_tracker` · Arch block: `max_tracker` (from B3)
- Upstream: architecture.md §2, §5, §7 (chain #4); iron REQ-F-006; REQ-A-003
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Pass-1 per-row running max `m` of the 32 streamed scaled scores (Q17.4). Final `m` is the subtrahend
for every pass-2 exp argument `(score_j − m)`. Seeded at the first score of the row (j==0), then
`m = max(m, score_j)`.

Implements: REQ-F-006 (max-subtract for numerical stability), REQ-A-003 (per-row two-pass max).

Bit-exact ref: `attn_ref_process` pass-1 — `if (j==0 || score[j] > m) m = score[j];`.

## 2. Module Decomposition
**Single module.** A 22b comparator + 22b register + seed control. No sub-structure.

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| scaled in (`i_scaled`/`i_scaled_valid`) | scale_unit | **streaming** | §5 scaled_score→max_tracker = "streaming; max sees all 32 before m final" |
| `m` out (`o_m`) | exp_lut | **latched scalar** | §5 m→exp_lut = "latched scalar; subtrahend for every pass-2 exp" |
| `i_row_start` | ctrl_fsm | control | seeds first compare (j==0) |
| `o_m_valid` | ctrl_fsm | status | m final after 32 scores seen (pass-1 done) |

## 5. Design Partitioning
- Pipeline stages: 1 (compare + update register each cycle). 1 score/cyc.
- Parallelism: scalar (one comparator).
- Resource sharing: none.

## 6. Register / SRAM / FSM Allocation
| Element | Width | Total bits | Decision | Rationale |
|---------|-------|-----------|----------|-----------|
| `m` reg | 22b (Q17.4) | 22 | **flop scalar** | scalar running max; ≤256b; non-zero "reset" = seed-on-j0 (not architectural reset), handled by `i_row_start` load-enable |
No SRAM, no FSM (seed/update controlled by ctrl_fsm `i_row_start`).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_scaled` | Q17.4 signed (22b) | chain #5 |
| compare | `i_scaled > m` | signed 22b compare | greater-than |
| update | `m <= (i_row_start) ? i_scaled : (i_scaled>m ? i_scaled : m)` | 22b | seed at j0, else max |
| out | `o_m` | Q17.4 signed (22b) | chain (m subtrahend) |

Signed comparison (Q17.4 is signed; scores may be negative). No rounding, no saturation (max is a
selection, width preserved).

## 8. Bus Width Parameterization
- `SCORE_W = SCORE_INT + SCORE_FRAC = 18 + 4 = 22` (Q17.4, chain #5) — `m` width = `SCORE_W`
- No literals; width derived from the score Q-format.

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: `m` is a read-modify-write register each cycle. **RAW on `m` across cycles** (next compare
  reads the just-updated `m`): resolved structurally — single register, updated synchronously; the
  comparator reads the registered `m` (cycle N) and writes `m` (cycle N+1). 1 score/cyc rate ⇒ no
  back-to-back same-cycle dependency. No forwarding needed.
- Inter: `m` must be FINAL before pass-2 exp begins (the pass-1→pass-2 barrier, architecture.md §4).
  ctrl_fsm asserts `o_m_valid` consumption only after all 32 pass-1 scores compared. `exp_lut` reads
  `o_m` as a stable latched scalar through all of pass-2 (no further writes in pass-2).
- Backpressure: follows scale_unit valid (clock-enable when `i_scaled_valid`).

## 10. Reset Behavior
`sys_rst_n=0`: `m`→0, `o_m_valid`→0. Note: 0 is NOT a meaningful max; correctness comes from the
`i_row_start` seed (j==0 forces `m=score[0]` regardless of prior value), so a 0 reset is safe (never
used as a real max — first row score overwrites). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_scaled_valid` → `m` updated | 1 cycle |
| `m` final after row | 32 cycles (all pass-1 scores) |
| `o_m` stable through pass-2 | held (latched scalar) |
