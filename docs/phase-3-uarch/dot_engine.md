# dot_engine — μArch Specification

- Phase: 3 (μArch) · Module: `dot_engine` · Arch block: `dot_engine` (from B1 + G10 mux)
- Upstream: architecture.md §2 (`dot_engine`), §5, §7 (chain #2,3,12), §8; iron REQ-F-004/009,
  REQ-P-001/003, REQ-A-005; OI-2 (pipelined adder-tree)
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
The shared 32-wide dot-product engine. 32 parallel signed multipliers feed a 5-level INT32
adder-tree → one 32-term dot per cycle (steady state). Time-multiplexed across two phases by an
internal 2:1 operand mux (G10) under `ctrl_fsm` `i_phase_sel`:
- **QK^T phase** (`i_phase_sel=0`): A = Q row (INT8×32), B = K row (INT8×32) → raw INT32 score → `scale_unit`.
- **score*V phase** (`i_phase_sel=1`): **ROW-STATIONARY accumulate.** Per cycle j, A = the single
  scalar `exp_j` (Q1.15) **broadcast across all 32 lanes**, B = V **row j** (INT8×32). Each lane c
  computes `exp_j × V[j][c]`; `scorev_oacc` accumulates `oacc[c] += exp_j × V[j][c]` at **1/cyc**
  (one V row per cycle, 32 rows j=0..31 per phase). This is NOT a 32-wide column inner-product — the
  32 multipliers process one V row (all 32 columns) against the broadcast exp_j scalar, producing 32
  per-column partial products that update the 32 output accumulators in parallel. All 32 `exp_j` are
  pre-latched in `exp_wbuf` before score*V dot-0 (ADR-005 SERIAL barrier, §9).

Implements: REQ-F-004 (INT32 accum, 11b headroom, no overflow), REQ-F-009 (signed×signed score*V on
same tree), REQ-P-001 (1 dot/cyc), REQ-P-003 (reuse keeps area in band), REQ-A-005 (reuse shared tree
+ 2:1 phase mux).

## 2. Module Decomposition (internal sub-blocks — NOT top-level modules)
Per architecture.md §2/§99: G10 stays **internal**. Sub-blocks:
1. **g10_operand_mux** (combinational): 2:1 select on operand A and B per `i_phase_sel`.
   - QK^T (`i_phase_sel=0`): A = Q row (32 distinct INT8 lanes), B = K row (32 INT8).
   - score*V (`i_phase_sel=1`): A = single `exp_j` (Q1.15) **broadcast to all 32 lanes**, B = V row j
     (32 INT8). The broadcast (one scalar fanned to 32 A-lanes) is the row-stationary form.
   A-width asymmetry handled by zero/sign-extend to a common 16b multiplier-A lane (see §6).
2. **mul_array**: 32 signed multipliers (operand-A lane × operand-B INT8). In QK^T each lane gets a
   distinct Q lane; in score*V every lane gets the same `exp_j` (row-stationary broadcast).
3. **adder_tree**: 5-level (32→16→8→4→2→1) INT32 carry tree, **pipelined** (register cut points §5).
   **Used only in QK^T phase** (reduce 32 products → one raw score). In score*V (row-stationary) the
   tree is bypassed: the 32 per-lane products `exp_j × V[j][c]` are NOT summed across lanes here — each
   is forwarded per-column to `scorev_oacc`, which owns the 32 cross-row accumulators. The cross-cycle
   sum over rows j is the accumulate `oacc[c] += exp_j×V[j][c]`, not an intra-cycle tree reduction.
4. **result_reg**: registered output handoff. QK^T: one INT32 raw score → `scale_unit`. score*V: the
   32 per-column products `o_wv[c]` (1 V row's contribution) → `scorev_oacc` for 1/cyc accumulate.

Rationale for keeping as one module: the mux, multipliers, and tree share one critical path and one
`i_phase_sel`; splitting would expose internal 32×16b operand buses across a module boundary for no
verification benefit.

## 3. Clock Domain Assignment
All multipliers, tree registers, result register on `sys_clk` / `sys_rst_n`. Single domain.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| operand A in (`i_op_a`) | q_row_buf / exp_wbuf (via mux) | **parallel read (QK^T) / scalar broadcast (score*V)** | §5 q_row = parallel read (32 lanes); score*V A = single `exp_j` from exp_wbuf broadcast to 32 lanes (row-stationary) |
| operand B in (`i_op_b`) | k_buf / v_buf (via mux) | **parallel read, row j** | §5 k_row/v_row = parallel read; score*V reads V **row j** (256b/cyc, 32 reads/phase) |
| `i_phase_sel` | ctrl_fsm | **mux ctrl (1b)** | §5 phase_sel: "governs engine time-mux (pass-1/pass-2)" |
| result out (`o_result` QK^T / `o_wv[c]` score*V) | scale_unit / scorev_oacc | **registered handoff** | §5 raw_score = "reg handoff, 1/cyc" (QK^T scalar); weighted_v = "1/cyc accumulate" (score*V: 32 per-column products `exp_j×V[j][c]` per cycle, row-stationary) |

## 5. Design Partitioning — THROUGHPUT-PRESERVING pipelined adder-tree
**Decision (OI-2): pipeline the engine for timing, preserve 1 dot/cyc throughput.**

Pipeline stages (register cut points at combinational boundaries):
| Stage | Name | Operation | Output reg | Width |
|-------|------|-----------|-----------|-------|
| D0 | mux+mul | g10 operand select; 32 signed multiplies | `s0_prod[0..31]` | 32 × 16b |
| D1 | tree-lvl12 | adder-tree levels 1–2 (32→16→8) | `s1_sum[0..7]` | 8 × ~19b |
| D2 | tree-lvl345 | adder-tree levels 3–5 (8→4→2→1) | `o_result` | 32b (INT32) |

- **Pipeline depth = 3 stages → ~3-cycle ONE-TIME fill latency.** After fill, a new dot result
  emerges **every cycle** (1 dot/cyc steady state). The pipeline register adds latency, NOT
  throughput cost: it does NOT add +1 cyc per dot and does NOT inflate the REQ-P-002 budget.
- Single-cycle (un-pipelined) is the best-case alternative if generic STA shows ~4.95 ns < 5 ns
  holds; pipelined (above) is the expected Phase-3 baseline (OI-2). Block boundary unchanged either way.
- Parallelism degree: 32 multiplies + 31 adds fully parallel per dot.
- Resource sharing: ONE engine serves both phases (REQ-A-005). 2:1 mux is the only added logic
  (~0.15 ns, REQ-P-003 reuse keeps gates in 3–6K band).

### Throughput invariant (MANDATORY — architecture.md §8, ADR-005)
`net_throughput = processing_rate_per_cycle × target_clock_freq ≥ required_rate`
- rate = **1 dot/cyc** (steady state, both phases). freq = 200 MHz (est.).
- Pipelining (3-stage) keeps rate = 1 dot/cyc (fill is one-time, amortized over 32 dots/phase/row).
  `net = 1 dot/cyc × 200 MHz = 200 M dot/s`; per-row dot demand = QK^T 32 + score*V 32 = 64 dots,
  fully covered at 1/cyc. **Adding the 3 pipeline regs does NOT reduce net throughput** (rate
  unchanged; only +3 cyc one-time fill). Verified: no rate×freq net loss (the ADR-005 caution case
  does NOT apply — we do not halve per-cycle rate).

## 6. Datapath Specification (bit-width trace per Q-format chain §7)
| Stage | Signal | Q-format / width | Derivation |
|-------|--------|------------------|-----------|
| operand B | `i_op_b[j]` | INT8 (8b) signed | chain #1 (K or V element) |
| operand A (QK^T) | Q element | INT8 (8b) signed | chain #1 |
| operand A (score*V) | `exp_j` scalar (broadcast ×32) | Q1.15 (16b) unsigned | chain #8 (exp_wbuf), one entry/cycle, fanned to all lanes |
| A-lane (unified) | `mul_a[j]` | 16b signed | QK^T: INT8 sign-extended to 16b; score*V: same `exp_j` Q1.15 (16b, MSB=0, treated signed-positive) on every lane |
| product | `s0_prod[c]` | QK^T: INT16 (±16384, chain #2); score*V: INT8×Q1.15 → 24b signed (per column c) | 8b×16b → ≤24b; QK^T subset uses ≤16b |
| tree lvl-2 (QK^T only) | `s1_sum[k]` | ~19b signed | Σ4 products (QK^T reduction; tree bypassed in score*V) |
| QK^T tree out | `o_result` | **INT32 (32b) signed** | QK^T: Σ32 INT16, \|.\|≤2^19 (chain #3, 11b headroom) |
| score*V per-column out | `o_wv[c]` | 24b signed product / accumulates to INT32 in scorev_oacc | score*V: single product `exp_j×V[j][c]` per cycle; cross-row sum `Σ_j` lands in `scorev_oacc` INT32, \|.\|≤2^27 (chain #13, 4b headroom). Both fit INT32. |

**Overflow proof:**
- QK^T: worst \|raw\| = 32 × (−128)(−128) = 32×16384 = 524288 = 2^19 < 2^31 (REQ-F-004 ✔, 11b headroom).
- score*V (row-stationary): per-cycle per-column product \|exp_j×V[j][c]\| ≤ 0x8000×128 = 2^22 (fits
  24b). The running accumulate `oacc[c] = Σ_j exp_j×V[j][c]` over 32 rows: \|.\|≤32×0x8000×128 =
  32×32768×128 = 2^27 < 2^31 (REQ-F-009 ✔, 4b headroom). dot_engine emits the 32 per-column products
  for V row j each cycle; `scorev_oacc` owns the running INT32 accumulators (1/cyc, 32 rows/phase).

**Saturation:** none inside dot_engine (INT32 has proven headroom; no saturation point in chain §7
at #3 or #13). Truncation/rounding: none here (rounds happen at scale_unit #5 and output_requant #14).

## 7. Signal Naming / Port Table
Params: `N=32`, `DATA_W=8`, `EXP_W=16` (Q1.15), `A_LANE_W=16`, `ACC_W=32`,
`OPB_W = N*DATA_W = 256`, `RIDX_W=$clog2(N)=5`.
Note (row-stationary): score*V operand A is a **single** `exp_j` scalar (EXP_W=16b), broadcast to all
N lanes internally — NOT an N-wide 512b bus. Only QK^T uses an N-wide A (Q row, 256b).

| Port | Dir | Width | Type | Description |
|------|-----|-------|------|-------------|
| `sys_clk` | in | 1 | logic | clock |
| `sys_rst_n` | in | 1 | logic | reset (active low) |
| `i_phase_sel` | in | 1 | logic | 0=QK^T, 1=score*V (G10 mux ctrl from ctrl_fsm) |
| `i_op_a_q` | in | `N*DATA_W`=256 | logic signed [N-1:0][7:0] | Q row (QK^T A source) |
| `i_op_a_exp` | in | `EXP_W`=16 | logic [15:0] | single `exp_j` scalar (score*V A source, Q1.15) — broadcast to N lanes internally (row-stationary) |
| `i_op_b` | in | `OPB_W`=256 | logic signed [N-1:0][7:0] | K row (QK^T) or V row j (score*V) — B source |
| `i_dot_en` | in | 1 | logic | ctrl_fsm: launch a dot/row this cycle (pipeline valid-in) |
| `o_result` | out | `ACC_W`=32 | logic signed | QK^T: INT32 raw score (tree reduced) |
| `o_wv` | out | `N*WV_W`=`32*24`=768 | logic signed [N-1:0][23:0] | score*V: 32 per-column products `exp_j×V[j][c]` (row j contribution → scorev_oacc) |
| `o_result_valid` | out | 1 | logic | result/row valid (i_dot_en delayed by pipeline depth) |

## 8. Bus Width Parameterization
- `DATA_W = 8` (INT8 #1); `EXP_W = 16` (Q1.15 #8); `A_LANE_W = 16` (unified multiplier-A lane)
- `OPB_W = N*DATA_W = 256`; `i_op_a_q` = `N*DATA_W = 256`; `i_op_a_exp` = `EXP_W = 16` (single scalar, broadcast)
- `WV_W = 24` (score*V per-column product `exp_j×V[j][c]`, \|.\|≤2^22); `o_wv` = `N*WV_W = 768`
- `ACC_W = 32` (INT32 #3/#13; proven \|.\|≤2^27 < 2^31; running accumulate owned by scorev_oacc)
- Pipeline depth `L_PIPE = 3` (parameterizable; 1 if un-pipelined fallback)

## 9. Inter / Intra-Module Pipeline + Hazards
- **Intra (3-stage pipeline):** RAW within the tree — each stage reads only the prior stage's
  registers; **no forwarding needed** (feed-forward dataflow, no loop). No WAW/WAR (each stage writes
  distinct regs). Flush: on `i_phase_sel` change at a phase boundary, ctrl_fsm drains the pipe (stops
  launching new dots, waits `L_PIPE` cycles) before switching operand source — prevents mixing QK^T
  and score*V operands in-flight. Stall: if downstream (`scale_unit`/`scorev_oacc`) cannot accept,
  ctrl_fsm deasserts `i_dot_en`; ALL stages stall together (no partial advance) via clock-enable.
- **Inter (phase barrier — SERIAL exp-gen→score*V, ADR-005) — UNCHANGED:** ALL 32 `exp_j` must be
  latched in `exp_wbuf` **before score*V dot-0** (full barrier). The row-stationary remodel does NOT
  weaken this: although each score*V cycle consumes only one scalar `exp_j` (row j) broadcast across
  lanes, the engine still cannot begin score*V row-0 until exp_wbuf is full, because the ctrl_fsm
  schedule reads V rows j=0..31 against the latched exp set and exp-gen reuses the same shared tree.
  exp-gen (32 cyc) and score*V (32 cyc) remain **SERIAL on this shared engine** — they cannot overlap.
  Enforced by ctrl_fsm (holds `i_phase_sel=1` + `i_dot_en` only after exp_wbuf full). Honest ~102
  cyc/row driver (architecture.md §8). NOT a hazard to resolve — structural serial dependency of the
  reuse datapath (REQ-A-005). **Clarification (R1-3): only the per-cycle accumulate granularity
  changed (1 V row/cyc, oacc[c]+=exp_j×V[j][c]); the exp_wbuf-full SERIAL barrier is intact.**

## 10. Reset Behavior
`sys_rst_n=0`: all pipeline registers (`s0_prod`, `s1_sum`, `o_result`) cleared to 0;
`o_result_valid`→0 (safe: no spurious result downstream). `i_phase_sel` is an input (driven by
ctrl_fsm reset state = QK^T). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_dot_en` → `o_result_valid` | `L_PIPE` = 3 cycles (one-time fill) |
| steady-state dot rate | 1 dot/cycle (both phases) |
| QK^T phase (32 dots/row) | 32 cyc + 3 fill (fill once per row entry) |
| score*V phase (32 V rows/row, row-stationary 1 V row/cyc) | 32 cyc + 3 fill, AFTER exp_wbuf full (serial); oacc[c]+=exp_j×V[j][c] at 1/cyc |
| phase switch drain | `L_PIPE` = 3 cycles (pipe flush at QK^T→score*V boundary) |
