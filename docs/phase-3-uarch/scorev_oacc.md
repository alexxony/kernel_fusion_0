# scorev_oacc — μArch Specification

- Phase: 3 (μArch) · Module: `scorev_oacc` · Arch block: `scorev_oacc` (from B8)
- Upstream: architecture.md §2, §5, §7 (chain #13); iron REQ-F-009/003
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Pass-2 O accumulator. Accumulates un-normalized `Σ_j exp_j × V_j` over 32 keys into 32 INT32
output-element accumulators (one per d_v output element). The 1/l normalize is NOT applied here
(applied once downstream in output_requant). One accumulator per output column c.

**Dataflow = ROW-STATIONARY accumulate (R1-3).** Each cycle j, dot_engine supplies the 32 per-column
products `exp_j × V[j][c]` for one V **row j** (operand A = scalar `exp_j` broadcast, operand B = V row
j). This module updates all 32 accumulators in parallel: `oacc[c] += exp_j × V[j][c]` at **1/cyc**,
one V row per cycle, j=0..31 per phase. This is the true single-cycle accumulate the BFM `scorev_oacc`
log now reflects (`oacc[c] += i_wv`, REQ-F-009). It is NOT a 32-wide column inner-product reduced in
the dot-tree — the cross-row sum `Σ_j` is performed here across cycles, not in dot_engine.

Implements: REQ-F-009 (INT32, |.|≤2^27, 4b headroom; un-normalized accumulate), REQ-F-003 (signed V).

Bit-exact ref: `int32_t oacc[ATTN_DV]; ... oacc[c] += (int32_t)e_j * (int32_t)V[j][c];` in
`attn_ref_process`.

## 2. Module Decomposition
**Single module.** 32 × INT32 accumulator flop array + 32 parallel accumulate-adds + clear control. No
sub-structure (the multiply `exp_j×V[j][c]` happens in dot_engine; this module accumulates the 32
per-column products of one V row each cycle). Note: the ref does a per-(j,c) MAC; the HW maps score*V
**row-stationary** — one V row j per cycle, 32 column-accumulators updated in parallel
(`oacc[c]+=exp_j×V[j][c]`), summed across cycles j. See §7/§9 dataflow. This matches the ref's loop
order directly (j outer, c inner → here: j per cycle, c across the 32 lanes).

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| weighted_v in (`i_wv[0..31]`/`i_wv_valid`) | dot_engine | **1/cyc accumulate (32-wide, row-stationary)** | §5 weighted_v→scorev_oacc "1/cyc accumulate"; one V row's 32 per-column products `exp_j×V[j][c]` per cycle (no per-elem index — all 32 columns update in parallel) |
| O_unnorm out (`o_oacc`/`i_rd_idx`) | output_requant | **per elem** | §5 O_i_unnorm→output_requant "per elem; after score*V row complete" |
| `i_row_start` | ctrl_fsm | control | clears all 32 accumulators at row start |

## 5. Design Partitioning
- Pipeline stages: 1 (accumulate each cycle). Accumulates one V row's 32 per-column products at 1/cyc
  (row-stationary): all 32 accumulators advance together each cycle j.
- Parallelism: 32 INT32 accumulators + 32 parallel adders (one per output column). Read 1/elem at
  normalize.
- Resource sharing: none.

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `oacc_mem` | 32 × 32 (INT32) | 1024 | 32R/32W parallel accumulate | **flop array** | row-stationary: all 32 columns read-modify-write every cycle (32-wide parallel RMW → register file mandatory, multi-port). architecture.md §6 "flops (per-output-elem accumulate)". RMW + clear-at-row-start (load via i_row_start) favor flops. 1024b; 32-wide parallel-RMW rule dominates |

oacc_mem port structure: `logic signed [DV-1:0][31:0]` (full parallel-access register file). Accumulate
(all c in parallel each cycle j): `for c: oacc_mem[c] <= (i_row_start_c) ? i_wv[c] : oacc_mem[c] +
i_wv[c]`. The first V row (j=0) uses `i_row_start_c` to load (seed) instead of add. Read:
`o_oacc = oacc_mem[i_rd_idx]` (per-elem at normalize).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_wv[c]` | per-column product, 24b signed (`exp_j×V[j][c]`), \|.\|≤2^22 | dot_engine score*V per-column output (one V row j, 32 columns/cycle) |
| accum | `oacc_mem[c] += i_wv[c]` | **INT32 signed**, \|.\|≤2^27 | chain #13: Σ_j (Q1.15 × INT8) over 32 rows; 4b headroom (2^27 < 2^31) |
| out | `o_oacc` | INT32 signed | chain #13 (un-normalized O_i) |

**Overflow proof (REQ-F-009):** worst |oacc[c]| = Σ_j |exp_j(≤0x8000)| × |V_j(≤128)| =
32 × 32768 × 128 = 2^27 = 134217728 < 2^31. INT32 holds with 4b headroom. **No saturation** (bound
proven). **No round** (un-normalized integer accumulate; the single normalize round is downstream #14).

**Dataflow note (R1-3, row-stationary):** dot_engine processes score*V one V **row j** per cycle:
operand A = scalar `exp_j` broadcast across lanes, operand B = V row j (256b). It emits 32 per-column
products `exp_j×V[j][c]`; this module does `oacc[c] += exp_j×V[j][c]` for all c in parallel each cycle,
accumulating across rows j=0..31. This matches the ref loop (`for j: for c: oacc[c]+=e_j*V[j][c]`)
directly — j is the per-cycle index, c is across the 32 lanes. Bit-exactness vs the ref is preserved
because INT32 integer addition is associative/exact (no intermediate rounding); the row-stationary
order is in fact the SAME order as the ref (j outer), so it is exact by construction, not merely
order-independent.

## 8. Bus Width Parameterization
- `ACC_W = 32` (INT32 #13); `DV = 32`; `AIDX_W = $clog2(DV) = 5`
- Capacity = `DV * ACC_W = 32 * 32 = 1024` bits
- `OACC_MAX = N * EXP_ONE * 128 = 32 * 0x8000 * 128 = 2^27` (derived bound, not a literal)

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra (row-stationary): each `oacc_mem[c]` is RMW, and in the row-stationary schedule **every**
  accumulator c is updated **every cycle** (j increments; same c hit on consecutive cycles). So each of
  the 32 accumulators has a same-address back-to-back RAW: cycle j+1's add must read cycle j's written
  value. Because the accumulators are dedicated flop registers (not a shared-port memory) and the add
  is `oacc[c] <= oacc[c] + i_wv[c]` registered every cycle, the just-registered value is directly
  available next cycle through the flop's own Q — this is a standard self-accumulating MAC register, NO
  external forward path or stall needed (the register output IS the operand). The RAW is resolved
  structurally by the dedicated-register accumulate form.
  - Optional accumulator-forward (combinational bypass of the write-back into the same-cycle add) is
    only relevant if a future schedule pipelines the adder (adds a cut between read and write-back).
    Baseline (single-cycle registered accumulate) needs none. Decision deferred to P4 (R1-7) — no
    timing risk either way. Flagged in wonder-log.
- **Inter (V-full + serial barrier):** score*V (hence this accumulate) starts only after exp_wbuf full
  (ADR-005 serial) AND v_buf full. ctrl_fsm enforces. Read by output_requant only after the row's 32
  score*V dots complete (`o_oacc` per elem at normalize). No read-during-accumulate of the same row.
- Backpressure: accumulate follows dot_engine `i_wv_valid`.

## 10. Reset Behavior
`sys_rst_n=0`: all 32 `oacc_mem` entries→0; `o_*_valid`→0. 0 is the correct accumulate seed; also
re-cleared each row via `i_row_start` (load-enable to 0/first-term). Safe. Reset
async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_wv_valid` → 32 accumulators updated (1 V row) | 1 cycle |
| score*V row complete (32 V rows, 1/cyc) | 32 cycles (after exp_wbuf full) |
| `o_oacc` after `i_rd_idx` | 0 cycle comb (or 1 cyc registered) |
