# Design Note: Compute Datapath

Modules: `dot_engine`, `scale_unit`, `max_tracker`, `exp_lut`, `sum_acc`, `recip_lut`.
These form the arithmetic spine of the Q-format chain (overview §2.2).

---

## 1. dot_engine (`rtl/dot_engine/dot_engine.sv`, 94 lines)

### Purpose & Context
The shared 32-wide dot engine. ONE instance, time-multiplexed by `phase_sel`:
- **QKᵀ (phase_sel=0):** A=Q row, B=K row → 5-level INT32 adder-tree → `o_result` (INT32 raw score).
- **score·V (phase_sel=1):** A=`exp_j` scalar broadcast ×32, B=V row j → 32 per-column products `o_wv`.
3-stage pipeline (D0/D1/D2), throughput 1 dot/cyc. It is the area-critical block the whole core
is organized around.

### Decision Rationale (WHY)
- **Shared dot_engine, not separate accumulator (ADR-004).** Both phases reuse the one `dot_engine`
  (its 32-wide multiplier stage); the 5-level **adder-tree reduction is used by QKᵀ only**. In score·V
  the multiplier products are forwarded row-stationary on `o_wv` and the tree result is unused (per
  ADR-006), so "reuse the shared tree" here means reuse of the shared engine/multiplier under
  `phase_sel`, not reuse of the adder-tree sum. Reusing the engine across the two temporally disjoint
  phases keeps area in the REQ-P-003 band; a separate score·V accumulator (C2) would add ~7–8k gates,
  out of band. Cost: +0.15ns critical path and the exp_wbuf serialization. The 2:1 operand mux is
  internal combinational logic, *not* a separate module — `phase_sel` is its only external control
  (ADR-004).
- **Row-stationary score·V (ADR-006).** score·V reads ONE scalar `exp_j`, broadcasts it to all 32
  lanes, reads ONE V row, and emits 32 per-column products `exp_j·V[j][c]` accumulated downstream.
  This is bit-exact by construction against faithful per-block goldens; the rejected column-gather
  alternative re-read each V row 32× and produced log entries matching no hardware event.

### Module Connections (HOW)
Operand A: `i_op_a_q` (=`q_row` from q_row_buf) for QKᵀ, `i_op_a_exp` (=`exp_j_rd` from exp_lut)
for score·V. Operand B: `i_op_b` = top-level `op_b` mux = `phase_sel ? v_row : k_row`
(`attn_core_top.sv:62-63`). `i_dot_en` from ctrl_fsm launches a dot. `o_result` → scale_unit (QKᵀ);
`o_wv` → scorev_oacc (score·V); `o_result_valid` → ctrl_fsm + scale_unit + scorev_oacc, gated by
phase at the consumers.

### I/O Table (verified `dot_engine.sv:10-20`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, async reset |
| `i_phase_sel` | in | 1 | 0=QKᵀ, 1=score·V |
| `i_op_a_q` | in | `ROW_W`=256 | Q row (QKᵀ A) |
| `i_op_a_exp` | in | `EXP_W`=16 | exp_j scalar (score·V A, broadcast) |
| `i_op_b` | in | `ROW_W`=256 | K row (QKᵀ) or V row j (score·V) |
| `i_dot_en` | in | 1 | Launch a dot (pipeline valid-in) |
| `o_result` | out | `ACC_W`=32 | QKᵀ INT32 raw score |
| `o_wv` | out | `N*WV_W`=768 | score·V: 32 × 24b per-column products |
| `o_result_valid` | out | 1 | Pipeline output valid (launch+3) |

### Internal Structure
```d2
direction: right
dot_engine: dot_engine {
  D0: "D0 (reg): operand mux + 32 signed mul\nQKᵀ: Q[c]*K[c]  | score·V: exp_j*V[c]\n-> s0_prod[0..31] (24b), s0_valid"
  D1: "D1 (reg): adder-tree lvl1-2\n32->8 (4:1), s1_sum[0..7] (26b)\n+ forward s1_prod for score·V"
  D2c: "D2 (comb): tree lvl3-5\n8->1 tree_sum_c (INT32)"
  D2r: "D2 (reg): o_result <- tree_sum_c\no_wv <- s1_prod | o_result_valid"
  D0 -> D1 -> D2c -> D2r
}
```

### Algorithm
- D0: `s0_prod[c] = signed(Q[c])*signed(K[c])` (QKᵀ) or `signed({1'b0,exp_j})*signed(V[c])`
  (score·V). exp_j is Q1.15 unsigned, zero-extended to positive signed 16b before multiply.
- D1: four-input reductions `s1_sum[k] = Σ s0_prod[k*4 .. k*4+3]` (8 partials), products forwarded.
- D2: combinational `tree_sum_c = Σ s1_sum[k]` (INT32, exact — boundary 3), registered to `o_result`;
  score·V path registers the 32 forwarded products to `o_wv` (boundary 12).

### Timing
Latency 3 cyc (L_PIPE), throughput 1 dot/cyc both phases. QKᵀ adds 1 more cyc downstream in scale.

### Edge Cases & Gotchas
- **score·V tree result is garbage in phase 1** — only `o_wv` is meaningful; `o_result` is ignored
  by the consumer gating (scale_unit valid is `dot_result_valid && !phase_sel`).
- **D0/D2 stage balance is an STA watch item** (appendix future-work): D0 = 32 multiplies; D2 = an
  8→1 comb tree into the output register. Potential imbalance under real liberty timing. Not a
  functional defect (V8: 0 latch).
- **INT32 exactness:** the adder tree is exact (no rounding); the only QKᵀ round is downstream in
  scale_unit (boundary 5).

### What-If
- **N-scaling:** the tree fanout (8/`*4`/loop bounds) is hard-coded for N=32. The single
  highest-leverage change for any other N is to make the tree `generate`-based on N (design-review
  A.3-1). INT16 elements only widen `WV_W`/`ACC_W` in `attn_pkg`.

---

## 2. scale_unit (`rtl/scale_unit/scale_unit.sv`, 37 lines)

### Purpose & Context
Scales the raw INT32 QKᵀ by `1/√32 = 11585` (Q0.16) and rounds to Q17.4 (boundary 5). 1-stage
registered. The only round point between QKᵀ and the exp index.

### Decision Rationale
Frozen single scale const (REQ-F-005, ADR-002). The Q17.4 output format is chosen so the exp LUT
index is a direct slice (boundary 7) — `.4` frac aligns to the `2⁻⁴` LUT step. Round-half-up reuses
the shared `attn_pkg::round_half_up` (no new bit-exact knob).

### Module Connections
In: `i_raw` = `dot_engine.o_result`, `i_raw_valid` = `dot_result_valid && !phase_sel`. Out:
`o_scaled` → score_regfile (write) + max_tracker (compare); `o_scaled_valid` → ctrl_fsm (`qkt_res`
advance) + both consumers.

### I/O Table (verified `scale_unit.sv:7-13`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_raw` | in | `RAW_W`=32 | INT32 raw QKᵀ |
| `i_raw_valid` | in | 1 | Raw valid (QKᵀ only) |
| `o_scaled` | out | `SCORE_W`=22 | Q17.4 scaled score |
| `o_scaled_valid` | out | 1 | Scaled valid |

### Internal Structure
```d2
scale_unit: scale_unit {
  M: "comb: prod = i_raw * L_SCALE(11585)\n(PROD_SCALE_W=37 signed)"
  R: "comb: round_half_up(prod, 16)\n-> Q17.4 scaled_c"
  REG: "reg: o_scaled, o_scaled_valid"
  M -> R -> REG
}
```

### Algorithm
`prod = i_raw × 11585` (≤2³⁶, 37b); `scaled = round_half_up(prod, 16) = (prod + (1<<15)) >>> 16`.

### Timing / Edge Cases
Latency 1 cyc. `L_SCALE` is zero-extended (`{1'b0, L_SCALE}`) so the const stays positive in the
signed multiply — easy to break if widened carelessly. PROD_SCALE_W=37 carries the worst-case
magnitude with sign.

### What-If
A different head dim changes `1/√d_k`; regenerate `L_SCALE` and re-verify boundary 5. INT16 only
widens `RAW_W`/`PROD_SCALE_W`.

---

## 3. max_tracker (`rtl/max_tracker/max_tracker.sv`, 32 lines)

### Purpose & Context
Pass-1 running row max `m` (Q17.4) for the max-subtract stability (FlashAttention idea, overview
§2.1). Seeded at j==0, then running signed-max.

### Decision Rationale
A trivial running-max register is the cheapest faithful realization of `m = max_j score[j]`
(REQ-F-006). Seeding (vs reset-to-−∞) avoids a wide negative constant and matches the ref
`if (j==0 || score>m)`.

### Module Connections
In: `i_scaled`/`i_scaled_valid` = scale_unit; `i_row_start` = `row_start && !phase_sel` from
ctrl_fsm (QKᵀ result domain). Out: `o_m` → exp_lut; `o_m_valid` → ctrl_fsm (BAR1 release).

### I/O Table (verified `max_tracker.sv:7-14`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_scaled` | in | `SCORE_W`=22 | Q17.4 scaled score |
| `i_scaled_valid` | in | 1 | Compare enable |
| `i_row_start` | in | 1 | Seed first compare (j==0) |
| `o_m` | out | `SCORE_W`=22 | Running max (Q17.4) |
| `o_m_valid` | out | 1 | Pulses each accepted update |

### Algorithm
`if (row_start) m=scaled; else if (scaled > m) m=scaled;` — signed compare.

### Edge Cases
- **Seed alignment is critical:** `i_row_start` must coincide with the *first* scaled result
  (qkt_res==0), handled by ctrl_fsm's result-domain seed (ctrl-fsm file §8). A misaligned seed
  silently corrupts `m`.
- `o_m_valid` pulses on every accepted compare; ctrl_fsm uses it only to confirm `m` settled at
  BAR1 (the last pulse).

### What-If
Width-agnostic; INT16/different N need no logic change, only `SCORE_W`.

---

## 4. exp_lut (`rtl/exp_lut/exp_lut.sv`, 81 lines)

### Purpose & Context
The exp engine: 256-entry exp ROM (Q1.15) + `exp_wbuf` (32×Q1.15 flop array). Computes
`exp(score_j − m)` via index `sat(m − score_j, [0,255])` (boundaries 6–8, direct slice, no round)
and latches each exp into `exp_wbuf` for the score·V broadcast (ADR-006).

### Decision Rationale
Direct-slice LUT index (REQ-F-007): because score is Q17.4, the LUT step `2⁻⁴` makes `m − score_j`
a direct address — no rescale multiply. The `exp_wbuf` is the row-stationary store that lets
score·V broadcast one scalar/cyc (ADR-006). ROM is refc-generated (`exp_rom_init.svh`), bit-exact.

### Module Connections
In: `i_score_j` = score_regfile read; `i_m` = max_tracker; `i_rd_valid` = `fsm_state[4]` (ST_EXP
one-hot tap); `i_clr` = `fsm_state[3]` (ST_BAR1 tap — clears `fill_cnt` so all 32 latch); wbuf
indices from ctrl_fsm. Out: `o_exp_j`/`o_exp_valid` → sum_acc; `o_exp_j_rd` → dot_engine A
(score·V broadcast); `o_wbuf_full` → ctrl_fsm (BAR2 release).

### I/O Table (verified `exp_lut.sv:8-24`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_score_j` | in | `SCORE_W`=22 | Q17.4 score from score_regfile |
| `i_m` | in | `SCORE_W`=22 | Q17.4 latched max |
| `i_rd_valid` | in | 1 | exp-gen launch (1/cyc, =ST_EXP) |
| `i_wbuf_wr_idx` | in | `IDX_W`=5 | exp_wbuf write addr (=exp_j) |
| `i_wbuf_rd_idx` | in | 5 | score·V row-select read |
| `i_clr` | in | 1 | Clear wbuf fill_cnt (=ST_BAR1) |
| `o_exp_j` | out | `EXP_W`=16 | Q1.15 to sum_acc |
| `o_exp_valid` | out | 1 | exp valid (registered i_rd_valid) |
| `o_exp_j_rd` | out | 16 | Q1.15 row-select read to dot_engine A |
| `o_wbuf_full` | out | 1 | 32 exps latched |

### Internal Structure
```d2
direction: right
exp_lut: exp_lut {
  ROM: "exp ROM 256x16 Q1.15\n(exp_rom_init.svh)"
  IDX: "comb idx_gen: d = m - score_j\nsat [0,255], direct slice"
  GEN: "reg: o_exp_j <- ROM[idx]\no_exp_valid"
  WBUF: "exp_wbuf 32x16 flop array\n1W (idx=exp_j) / 1R (row-select)"
  FILL: "fill_cnt 0..32 -> o_wbuf_full"
  IDX -> ROM -> GEN
  ROM -> WBUF
  WBUF -> FILL
}
```

### Algorithm
`d = m − score_j`; `idx = (d<0)?0 : (d>255)?255 : d[7:0]`; `o_exp_j = ROM[idx]` (registered).
`exp_wbuf[wbuf_wr_idx] = ROM[idx]` each ST_EXP cycle; `o_exp_j_rd = exp_wbuf[wbuf_rd_idx]`. Note the
defensive `d<0` branch: by max-subtract `score ≤ m` so `d ≥ 0` always (the branch is unreachable but
kept for safety).

### Timing / Edge Cases
- exp-gen latency 1 cyc; `o_exp_valid` = registered `i_rd_valid`.
- **`i_clr` is held through ST_BAR1** (`fsm_state[3]`) so `fill_cnt=0` on ST_EXP entry → all 32 exps
  latch. If clr were a single pulse misaligned, wbuf could miss row 0.
- `exp_rom_q` (combinational ROM read) is what gets latched into `exp_wbuf`, *the same value*
  `o_exp_j` registers next cycle — keeping wbuf and the sum_acc stream bit-identical.

### What-If
A wider exp range (e.g., bigger score int bits) needs a deeper ROM or different clamp; the
[−16,0] arg clamp (boundary 6) is the underflow floor. INT16 widens score but exp stays Q1.15.

---

## 5. sum_acc (`rtl/sum_acc/sum_acc.sv`, 32 lines)

### Purpose & Context
Pass-2 running sum `l = Σ exp_j` (Q6.15, boundary 9), cleared at row start. Exact integer sum, no
round.

### Decision Rationale
`l ∈ [1.0, 32.0]` (at least exp(0)=1.0 from the max element; at most 32×1.0). Max `32×0x8000 = 2²⁰`
fits the 24b Q6.15 container (`L_W=24`, 6 int bits). A trivial accumulator is the faithful ref.

### Module Connections
In: `i_exp_j`/`i_exp_valid` = exp_lut; `i_row_start` = `o_exp_row_start` (ctrl_fsm exp result
domain). Out: `o_l`/`o_l_valid` → recip_lut (gated `l != 0` at top).

### I/O Table (verified `sum_acc.sv:7-14`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_exp_j` | in | `EXP_W`=16 | Q1.15 unsigned exp |
| `i_exp_valid` | in | 1 | Accumulate enable |
| `i_row_start` | in | 1 | Clear+seed at j==0 |
| `o_l` | out | `L_W`=24 | Q6.15 running sum |
| `o_l_valid` | out | 1 | Sum valid |

### Algorithm
`if (row_start) l = exp_j; else l = l + exp_j;` — zero-extended to L_W.

### Edge Cases
The seed (`i_row_start`) must coincide with exp[0] valid — handled by the FSM's `exp_v_q` mirror
(ctrl-fsm file §9). A non-zero reset would break the exact-sum invariant, so reset clears to 0.

### What-If
N>32 needs more int bits (`SUM_INT`) to hold up to N×1.0. INT16 unaffected (exp stays Q1.15).

---

## 6. recip_lut (`rtl/recip_lut/recip_lut.sv`, 79 lines)

### Purpose & Context
Computes `1/l` (Q0.16) via leading-one range-reduce (exponent e∈{0..5}) + 64-entry mantissa ROM +
`>>e` round-half-up recompose (boundaries 10–11). 2-stage pipeline. No Newton-Raphson, no divide.

### Decision Rationale
LUT method (REQ-F-008, ADR/OPEN-1-006): `l ∈ [1,32]` so a leading-one normalize to a Q1.15 mantissa
+ 64-entry ROM gives `1/l` with one shared round point and no iteration / no div-by-zero. ROM is
refc-generated (`recip_rom_init.svh`), bit-exact.

### Module Connections
In: `i_l`/`i_l_valid` = sum_acc, gated `l != '0` at top (`attn_core_top.sv:163`). Out:
`o_inv_l`/`o_inv_l_valid` → output_requant + ctrl_fsm (`inv_l_done` sticky capture).

### I/O Table (verified `recip_lut.sv:7-13`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_l` | in | `L_W`=24 | Q6.15 sum [1.0,32.0] |
| `i_l_valid` | in | 1 | Input valid |
| `o_inv_l` | out | `INV_W`=16 | Q0.16 reciprocal [1/32,1.0] |
| `o_inv_l_valid` | out | 1 | Output valid (2 cyc later) |

### Internal Structure
```d2
direction: right
recip_lut: recip_lut {
  S1: "S1 (comb): leading-one e (0..5)\nmant = l>>e (Q1.15)\nidx = mant frac[14:9] (6b)"
  R1: "S1 reg: e_q, idx_q, v_s1"
  ROM: "recip ROM 64x16 Q0.16"
  S2: "S2 (comb): recip_norm = ROM[idx_q]\ninv_l = round_half_up(recip_norm, e)"
  R2: "S2 reg: o_inv_l, o_inv_l_valid"
  S1 -> R1 -> S2
  ROM -> S2
  S2 -> R2
}
```

### Algorithm
Find `e` = position of leading one above bit 15 (capped at 5, mirrors ref while-loop). `mant = l>>e`
∈ [0x8000, 0xFFFF]; `idx = mant[14:9]` (top 6 of 15 frac bits, implicit-1 dropped).
`recip_norm = ROM[idx]`; if `e==0` `inv_l = recip_norm` else
`inv_l = round_half_up(recip_norm, e)`.

### Timing / Edge Cases
- Latency 2 cyc.
- **l=1.0 saturation:** Q0.16 can't represent 1.0; `1/l` saturates to 0xFFFF.
- **div-by-zero guard is upstream:** top gates with `l != '0` so the LUT never sees l=0
  (`recip_lut` itself has no zero guard — relies on this).
- **STA watch (appendix):** the leading-one loop (`recip_lut.sv:31-39`) is a 5-iteration
  sequential-dependency `for` in `always_comb` — a 5-deep comb chain, flagged for commercial STA;
  may need registering if it becomes critical. Not a functional defect (V8: 0 latch).

### What-If
A larger `l` range (bigger N) needs more leading-one steps (`E_W`) and possibly a deeper ROM.
Registering the lead-one detect is the recommended fix if STA flags it (design-review A.3-4).
