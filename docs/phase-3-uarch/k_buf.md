# k_buf — μArch Specification

- Phase: 3 (μArch) · Module: `k_buf` · Arch block: `k_buf` (from B0)
- Upstream: architecture.md §2, §5, §6; iron REQ-F-002/003/004, REQ-A-008
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Fully buffers K (32×32 INT8) before pass-1. Delivers one full K row (32 INT8 = 256b) per cycle to
`dot_engine` operand port B during the QK^T phase, addressed by key index `j`. Ingested via
`k_stream` valid/ready, 1024 beats row-major; K must be fully resident before the first QK^T dot.

Implements: REQ-F-002 (32×32), REQ-F-003 (signed INT8), REQ-F-004 (feeds INT32 dot), REQ-A-008
(K-full barrier before first QK^T dot).

## 2. Module Decomposition
**Single module.** Rationale: a depth-32 storage with a narrow 8b element write port and a wide 256b
row read port; no internal datapath. The macro-vs-flop choice (below) is an implementation attribute,
not a sub-module boundary.

## 3. Clock Domain Assignment
All storage/control on `sys_clk`, reset `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| `k_stream` in (`i_k_data`/`i_k_valid`/`o_k_ready`) | external | **valid/ready streaming** | external producer-paced; §5 "K full before first dot"; `o_k_ready` high until k_buf full |
| K row out (`o_k_row` + `i_rd_idx`) | `dot_engine` B | **parallel read, addr `j`** | §5 k_row: "parallel read, addr j; QK^T phase"; one 256b row/cycle |

## 5. Design Partitioning
- Pipeline stages: write = 1 element/beat (1024 beats fill). Read = 1 row/cycle (256b).
- Parallelism: 256b (one full K row) read per dot.
- Resource sharing: none. Read used only in QK^T phase (idle in score*V phase).

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `k_mem` | 32 × 256 (one packed 32×INT8 row/word) | 8192 | 1 wide R (256b) + 1 narrow W (8b) — **WIDTH-ASYMMETRIC** | **flop array (recommended)** | >4096b would normally mandate SRAM, BUT ports are width-asymmetric (8b write / 256b read): a standard single-aspect SP-SRAM cannot serve a 256b read AND an 8b write. Options: byte-write-enable wide SRAM OR flop array. At depth 32 a flop array is preferred (small depth, no SRAM read-latency in QK^T loop, native partial-word write). **Decision: flop array.** SRAM macro = deferred fallback if area pressure appears in P4 synth. |

**Flop-array port structure (selected):** `k_mem` = `logic signed [N-1:0][N-1:0][7:0]`
(N rows × N cols × INT8). Write: address = `i_wr_idx` (10b linear, row-major) → decode to
[row][col], `k_mem[row][col] <= i_k_data`. Read: `o_k_row = k_mem[i_rd_idx]` (full 256b row,
combinational or 1-cycle registered — see §11).

**If SRAM fallback chosen later:** `sram_sp` with byte-write-enable, DEPTH=32, WIDTH=256,
1-cycle read latency, ports `clk/i_ce/i_we[31:0]/i_addr[4:0]/i_wdata[255:0]/o_rdata[255:0]`,
instance `u_mem_k`. Documented but NOT the baseline.

## 7. Signal Naming / Port Table
Params: `N=32`, `DK=32`, `DATA_W=8`, `ROW_W = DK*DATA_W = 256`, `RIDX_W=$clog2(N)=5`,
`WIDX_W=$clog2(N*DK)=10`.

| Port | Dir | Width | Type | Description |
|------|-----|-------|------|-------------|
| `sys_clk` | in | 1 | logic | clock |
| `sys_rst_n` | in | 1 | logic | reset (active low) |
| `i_k_data` | in | `DATA_W`=8 | logic signed | K element ingest |
| `i_k_valid` | in | 1 | logic | ingest valid |
| `o_k_ready` | out | 1 | logic | ingest ready (high until full) |
| `i_wr_en` | in | 1 | logic | ctrl_fsm write strobe |
| `i_wr_idx` | in | `WIDX_W`=10 | logic | linear write address (row-major) |
| `i_rd_idx` | in | `RIDX_W`=5 | logic | key row index `j` for QK^T |
| `o_k_row` | out | `ROW_W`=256 | logic signed [DK-1:0][7:0] | K row `j` → dot_engine B |
| `o_buf_full` | out | 1 | logic | all 1024 elements latched (K-full barrier status) |

## 8. Bus Width Parameterization
- `DATA_W = 8` (INT8, chain #1)
- `ROW_W = DK * DATA_W = 32 * 8 = 256` (one K row → dot_engine B)
- `RIDX_W = $clog2(N) = 5`; `WIDX_W = $clog2(N*DK) = $clog2(1024) = 10`
- Capacity = `N * DK * DATA_W = 32*32*8 = 8192` bits

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: none (storage).
- Inter (K-full barrier): ctrl_fsm holds the first QK^T dot until `o_buf_full=1`. **WAR/RAW avoided
  structurally**: all writes (fill) complete before any read (QK^T) in a problem. K is read-only
  through both passes after fill (re-read each row; no writes interleave). No hazard.
- Backpressure: `o_k_ready` low once full (refuses further K until next problem `i_start`).

## 10. Reset Behavior
`sys_rst_n=0`: write pointer→0, `o_buf_full`→0, `o_k_ready`→0 (safe: refuses ingest until armed).
Data flops don't-care (never read before `o_buf_full`). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| element latched (`i_k_valid & o_k_ready`) | 1 cycle |
| full K ingest | 1024 cycles (1/beat) |
| `o_k_row` after `i_rd_idx` | 0 cycle (comb read) OR 1 cycle (registered, P4 timing-driven) |

**Note (read latency):** baseline flop-array read may be combinational (0-cycle) to keep the QK^T
dot 1/cyc; if the 256b read mux pushes the dot critical path, register the read (1-cycle), absorbed
by the pipelined adder-tree fill (OI-2) — does NOT reduce steady-state throughput.
