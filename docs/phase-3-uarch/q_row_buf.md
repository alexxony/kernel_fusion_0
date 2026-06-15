# q_row_buf — μArch Specification

- Phase: 3 (μArch) · Module: `q_row_buf` · Arch block: `q_row_buf` (from B0)
- Upstream: architecture.md §2, §5, §6; iron REQ-F-002/003/010, REQ-A-008
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Holds one live Q row (32 INT8 elements) for the current query row `i`. Provides all 32 elements
in parallel to `dot_engine` operand port A during the QK^T phase. Ingested via the external
`q_stream` valid/ready interface, gated by `ctrl_fsm` per-row.

Implements: REQ-F-002 (d_k=32), REQ-F-003 (signed INT8), REQ-F-001/F-010 (O(N) Q residency, no
NxN), REQ-A-008 (row-major element-stream, Q row-buffered, per-row interleave).

## 2. Module Decomposition
**Single module.** Rationale: a flat 32×INT8 flop array with a write pointer and a 32-wide parallel
read port has no internal sub-structure worth a boundary. The optional double-buffer (OI-Q1) adds a
second bank + 1-bit bank select; still a single module (a `BANKS` parameter), not a decomposition.

## 3. Clock Domain Assignment
All storage and control on `sys_clk`, reset `sys_rst_n`. Single domain → no synchronizers needed.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| `q_stream` in (`i_q_data`/`i_q_valid`/`o_q_ready`) | external | **valid/ready streaming** | external producer-paced ingest; §5 q_row port = valid/ready; back-pressure via `o_q_ready` deassert when row buffer full and not yet consumed |
| Q row out (`o_q_row`) | `dot_engine` A | **parallel read** | §5 q_row row: "parallel read; operands ready before each QK^T cyc"; 32 flops read combinationally, 0-cycle |

## 5. Design Partitioning
- Pipeline stages: none (storage). Write = 1 element/beat; read = 32-parallel combinational.
- Parallelism: 32-wide read (all dot operands same cycle).
- Resource sharing: none.

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `q_row` | 32 × 8 | 256 | 32R parallel + 1W | **flop array** | ≤256b → flop; AND >2 read ports (32R) mandates register file regardless of size; 0-cycle parallel read required by dot_engine |

No SRAM wrapper. Flop-array port structure: write `q_row[i_wr_idx] <= i_q_data` on accepted beat;
read `o_q_row = {q_row[31],...,q_row[0]}` (combinational concatenation, 256b bus).

Optional double-buffer (OI-Q1, EXCLUDED from 24046b baseline): `BANKS=2` → 512b, 1-bit `bank_sel`
toggled per row by `ctrl_fsm`; overlaps next-row ingest with current-row compute. Baseline `BANKS=1`.

## 7. Signal Naming / Port Table
Params: `N=32`, `DATA_W=8`, `ROW_W = N*DATA_W = 256`, `IDX_W = $clog2(N) = 5`.

| Port | Dir | Width | Type | Description |
|------|-----|-------|------|-------------|
| `sys_clk` | in | 1 | logic | clock |
| `sys_rst_n` | in | 1 | logic | async-assert/sync-deassert reset (active low) |
| `i_q_data` | in | `DATA_W`=8 | logic signed | Q element ingest |
| `i_q_valid` | in | 1 | logic | ingest valid |
| `o_q_ready` | out | 1 | logic | ingest ready (deassert when full) |
| `i_wr_en` | in | 1 | logic | ctrl_fsm write strobe (gates accepted beat) |
| `i_row_consumed` | in | 1 | logic | ctrl_fsm: current row done in dot_engine; frees buffer |
| `o_q_row` | out | `ROW_W`=256 | logic signed [N-1:0][7:0] | 32-parallel Q row → dot_engine A |
| `o_row_full` | out | 1 | logic | all 32 elements latched (status to ctrl_fsm) |

## 8. Bus Width Parameterization (derivation, no magic literals)
- `DATA_W = 8` (INT8, Q-format chain #1)
- `ROW_W = N * DATA_W = 32 * 8 = 256` (parallel dot operand A bus)
- `IDX_W = $clog2(N) = 5` (write pointer)

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: none (no compute pipeline).
- Inter: write (ingest) and read (compute) of the SAME bank are temporally disjoint per row in
  `BANKS=1` (ctrl_fsm holds `o_q_ready` low until `i_row_consumed`). **RAW hazard avoided
  structurally** by the per-row barrier. With `BANKS=2`, the two banks remove the barrier (ingest
  bank ≠ compute bank); no RAW because ports address different banks.
- Backpressure: `o_q_ready` low when `o_row_full` and not yet consumed.

## 10. Reset Behavior
`sys_rst_n=0`: write pointer → 0, `o_row_full`→0, `o_q_ready`→0 (safe: refuses ingest until
ctrl_fsm arms). Data flops are don't-care at reset (overwritten before read; never read stale —
ctrl_fsm gates read on `o_row_full`). Reset = async-assert / sync-deassert (see clock-domain-map.md).

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_q_valid & o_q_ready` → element latched | 1 cycle |
| 32 elements ingested | 32 cycles (1/beat) |
| `o_q_row` valid after `o_row_full` | 0 cycle (combinational read) |
