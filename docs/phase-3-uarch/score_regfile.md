# score_regfile — μArch Specification

- Phase: 3 (μArch) · Module: `score_regfile` · Arch block: `score_regfile` (from B4)
- Upstream: architecture.md §2, §4 (two-pass barrier), §5, §6, §7 (chain #5); iron REQ-F-010/006;
  REQ-A-003
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
The no-NxN-writeback property. Holds all 32 scaled scores (Q17.4) of the current row across the
two-pass barrier: written 1/cyc in pass-1, read 1/cyc in pass-2. NEVER written to NxN/external
memory — only O(N)=32 entries live (REQ-F-010, the binding fusion property).

Implements: REQ-F-010 (O(N) row state, no NxN writeback), REQ-F-006, REQ-A-003 (two-pass barrier store).

Bit-exact ref: `int32_t score[ATTN_N]` in `attn_ref_process` (written pass-1, read pass-2).

## 2. Module Decomposition
**Single module.** 32-deep × 22b register file, 1W (pass-1) / 1R (pass-2). No sub-structure.

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| scaled in (`i_scaled`/`i_wr_en`/`i_wr_idx`) | scale_unit | **1W/cyc** | §5 scaled_score→score_regfile = "1W/cyc; written as produced; all 32 retained" |
| score out (`o_score_j`/`i_rd_idx`) | exp_lut | **1R/cyc** | §5 score_j→exp_lut = "1R/cyc; pass-2 only; strictly after barrier" |

## 5. Design Partitioning
- Pipeline stages: none (storage). Write pass-1 1/cyc; read pass-2 1/cyc.
- Parallelism: 1R/1W (single address each, not 32-parallel — exp_lut consumes one score_j/cyc).
- Resource sharing: write port active pass-1 only; read port active pass-2 only (temporally disjoint).

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `score_mem` | 32 × 22 | 704 | 1W (pass1) + 1R (pass2) | **flop array** | 257–4096b range → SRAM "recommended" BUT exception applies: full-row retention across the barrier with **0 SRAM read-latency in the pass-2 critical loop** (exp index path) and 1W/1R temporally-disjoint single-port-like access at depth 32 favors flops. Per architecture.md §6 "flops (full-row retention, no SRAM latency)". **Decision: flop array.** |

Flop-array port structure: `score_mem` = `logic signed [N-1:0][SCORE_W-1:0]`.
Write: `score_mem[i_wr_idx] <= i_scaled` when `i_wr_en` (pass-1). Read: `o_score_j =
score_mem[i_rd_idx]` (pass-2; comb or 1-cyc reg per P4 timing).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_scaled` | Q17.4 signed (22b) | chain #5 |
| store | `score_mem[idx]` | 22b | width-preserving |
| out | `o_score_j` | Q17.4 signed (22b) | chain #5 (to exp_lut arg) |
No arithmetic, no round, no saturation (pure storage).

## 8. Bus Width Parameterization
- `SCORE_W = 18 + 4 = 22` (Q17.4, chain #5)
- `IDX_W = $clog2(N) = 5` (read/write address)
- Capacity = `N * SCORE_W = 32 * 22 = 704` bits

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: none.
- **Inter (two-pass barrier — THE key fused property, architecture.md §4):** ALL 32 writes (pass-1)
  complete BEFORE any read (pass-2). ctrl_fsm enforces: pass-2 `i_rd_idx` activity only after pass-1
  `i_wr_en` for all 32 indices done AND `m` final. **WAR/RAW avoided structurally** by the barrier
  (no read-during-write of the same problem-row). Across rows, the next pass-1 overwrites all 32
  entries before its pass-2 reads them (full overwrite each row; no stale carry). No WAW issue (each
  index written once per pass-1).
- Backpressure: write follows scale_unit valid; read paced by exp_lut/ctrl_fsm.

## 10. Reset Behavior
`sys_rst_n=0`: no architectural state to clear in the data array (overwritten each row before read);
optional clear of a `written_mask` if used for assertion. ctrl_fsm gates reads on pass-1-complete, so
stale data is never read. Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_wr_en` → entry stored | 1 cycle |
| pass-1 fill (32 scores) | 32 cycles |
| `o_score_j` after `i_rd_idx` | 0 cycle comb (pass-2 critical loop) OR 1 cycle if registered |
