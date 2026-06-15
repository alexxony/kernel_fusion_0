# v_buf — μArch Specification

- Phase: 3 (μArch) · Module: `v_buf` · Arch block: `v_buf` (from B0)
- Upstream: architecture.md §2, §5, §6; iron REQ-F-002/003/009, REQ-A-008
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Fully buffers V (32×32 INT8) before the score*V phase. May arrive lazily (V unused in pass-1).
Delivers one full V row (32 INT8 = 256b) per cycle to `dot_engine` operand port B during the
score*V phase, addressed by key index `j`.

Implements: REQ-F-002, REQ-F-003 (signed V → signed×signed), REQ-F-009, REQ-A-008 (lazy-V, V-full
barrier before score*V).

## 2. Module Decomposition
**Single module.** Same rationale as `k_buf`: depth-32, 8b write / 256b read, no internal datapath.

## 3. Clock Domain Assignment
All on `sys_clk`, reset `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| `v_stream` in (`i_v_data`/`i_v_valid`/`o_v_ready`) | external | **valid/ready streaming** | §5 "V full before pass-2; lazy"; `o_v_ready` high until v_buf full; V stall does NOT block QK^T |
| V row out (`o_v_row` + `i_rd_idx`) | `dot_engine` B | **parallel read, addr `j`** | §5 v_row: "parallel read, addr j; score*V phase"; one 256b row/cycle |

## 5. Design Partitioning
- Pipeline stages: write = 1 element/beat (1024 fill). Read = 1 row/cycle (256b) in score*V phase.
- Parallelism: 256b row read per score*V dot.
- Resource sharing: none. Idle during QK^T phase (lazy-V ingest may overlap pass-1).

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `v_mem` | 32 × 256 (packed 32×INT8 row/word) | 8192 | 1 wide R (256b) + 1 narrow W (8b) — **WIDTH-ASYMMETRIC** | **flop array (recommended)** | identical to k_buf: width-asymmetric 8b-write/256b-read rules out single-aspect SP-SRAM; depth 32 → flop array preferred (native partial-word write, no read latency in score*V loop). SRAM macro = deferred P4 fallback. |

**Flop-array port structure (selected):** `v_mem` = `logic signed [N-1:0][DV-1:0][7:0]`.
Write: `v_mem[row][col] <= i_v_data` at `i_wr_idx`. Read: `o_v_row = v_mem[i_rd_idx]` (256b).

**SRAM fallback (documented, not baseline):** `sram_sp` byte-write-enable, DEPTH=32, WIDTH=256,
1-cyc read, instance `u_mem_v`.

## 7. Signal Naming / Port Table
Params: `N=32`, `DV=32`, `DATA_W=8`, `ROW_W = DV*DATA_W = 256`, `RIDX_W=$clog2(N)=5`,
`WIDX_W=$clog2(N*DV)=10`.

| Port | Dir | Width | Type | Description |
|------|-----|-------|------|-------------|
| `sys_clk` | in | 1 | logic | clock |
| `sys_rst_n` | in | 1 | logic | reset (active low) |
| `i_v_data` | in | `DATA_W`=8 | logic signed | V element ingest |
| `i_v_valid` | in | 1 | logic | ingest valid |
| `o_v_ready` | out | 1 | logic | ingest ready (high until full) |
| `i_wr_en` | in | 1 | logic | ctrl_fsm write strobe |
| `i_wr_idx` | in | `WIDX_W`=10 | logic | linear write address (row-major) |
| `i_rd_idx` | in | `RIDX_W`=5 | logic | key row index `j` for score*V |
| `o_v_row` | out | `ROW_W`=256 | logic signed [DV-1:0][7:0] | V row `j` → dot_engine B |
| `o_buf_full` | out | 1 | logic | all 1024 elements latched (V-full barrier status) |

## 8. Bus Width Parameterization
- `DATA_W = 8` (INT8, chain #1)
- `ROW_W = DV * DATA_W = 32 * 8 = 256`
- `RIDX_W = $clog2(N) = 5`; `WIDX_W = $clog2(N*DV) = 10`
- Capacity = `N * DV * DATA_W = 8192` bits

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: none.
- Inter (V-full barrier): ctrl_fsm holds the first score*V dot until `o_buf_full=1`. Lazy-V: V fill
  may overlap pass-1 QK^T (different phase, V unread in pass-1). **No RAW**: V read-only in score*V,
  fully written before. **No cross-stream deadlock**: V stall independent of Q/K (architecture.md §5).
- Backpressure: `o_v_ready` low once full.

## 10. Reset Behavior
`sys_rst_n=0`: write pointer→0, `o_buf_full`→0, `o_v_ready`→0 (safe). Data don't-care (gated by
`o_buf_full`). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| element latched | 1 cycle |
| full V ingest | 1024 cycles (1/beat), may overlap pass-1 |
| `o_v_row` after `i_rd_idx` | 0 cycle comb OR 1 cycle registered (P4 timing-driven, same as k_buf) |
