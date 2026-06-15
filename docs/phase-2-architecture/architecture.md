# Phase 2 Architecture — C1 Fused Single-Head INT8 Attention Core

- Date: 2026-06-14
- Author: arch-designer (Phase 2 block-level architecture)
- Upstream (binding): `docs/phase-1-research/iron-requirements.json` (REQ-F-001..015, REQ-P-001..003)
- Primary input (resolved decisions): `docs/phase-2-architecture/hw-candidate-review.md` (all 8 OPEN items resolved, Q-format chain frozen, gate/timing/memory feasibility PASS)
- Refines: `docs/phase-1-research/domain-analysis.md` (B0–B10 decomposition)
- I/O: `docs/phase-1-research/io_definition.json`; Timing: `docs/phase-1-research/timing_constraints.json`
- Verdict carried: **C1 HW-FEASIBLE — PASS**. This document is the authoritative block-level blueprint for Phase 3 (μArch) and Phase 4 (RTL).

---

## 1. Overview & Design Intent

C1 is a fused single-head scaled-dot-product attention core for a fixed `N = d_k = d_v = 32`,
INT8 problem. It computes `O = softmax(QK^T · 1/√d_k) · V` for one head inside a single DUT with
**no external memory round-trip** between the three sub-operations (REQ-F-001).

**Three pillars of the design intent:**

1. **Fused, no NxN writeback (REQ-F-010).** No 32×32 = 1024-element score matrix is ever
   materialized. Only O(N) running state lives on chip: a 32-deep per-row score register file,
   scalar running max `m`, scalar running sum `l`, and a 32-element O accumulator. Two-pass C1
   re-streams K but materializes only O(N) state — this satisfies the binding fusion intent.

2. **Two-pass online softmax (C1, OPEN-1-003).** Per row: **pass-1** computes all 32 scaled scores
   and the row max `m`; a **barrier**; **pass-2** computes `exp(score_j − m)`, accumulates the sum
   `l`, and accumulates un-normalized `exp_j · V` into the O accumulator. The single `1/l` multiply
   is applied **once** at normalize (B8→B9), not per term. No running O-accumulator rescale →
   single shared round point per stage → lowest order-of-operations bit-exact risk vs the numpy
   golden (REQ-F-006, REQ-F-013).

3. **Shared adder-tree dot engine (reuse, OPEN-1-005).** ONE 32-wide INT8 multiply + 5-level INT32
   adder-tree is time-multiplexed across the QK^T phase (pass-1) and the score*V phase (pass-2).
   The phases are temporally disjoint, so reuse adds a 2:1 operand mux but no throughput loss, and
   it is what keeps area inside REQ-P-003 (a duplicate tree would push ~7–8K gates, out of band).

**Frozen numeric contract** (full chain in §7): scale const `1/√32 = Q0.16 = 11585`; scaled score
**Q17.4** signed (22b); exp argument clamp **[−16, 0]**; exp LUT out **Q1.15**; sum `l` **Q6.15**;
reciprocal `1/l` **Q0.16**; output **INT8** (default, OPEN-1-001). Single rounding mode =
**round-half-up** at every round point (OPEN-1-002, REQ-F-011).

**Single clock domain (`sys_clk`, 200 MHz est.). No CDC** — every storage element and datapath
register is in the one domain (timing_constraints.json `cdc_crossings: []`).

---

## 2. Block Decomposition

The B0–B10 functional blocks from domain-analysis are refined into named architecture blocks. Each
name is `lowercase_snake_case` and becomes the Phase-4 RTL module name. Input buffers B0 split into
three named storage blocks. The B10 controller becomes `ctrl_fsm`. The reuse mux (G10) is folded
into `dot_engine` as its operand-select front end (an internal sub-feature on the shared engine's
critical path, not a separate top-level module).

| Arch block | From | Role |
|------------|------|------|
| `q_row_buf` | B0 | Q row buffer, one live row [32×INT8] |
| `k_buf` | B0 | K full buffer [32×32 INT8] |
| `v_buf` | B0 | V full buffer [32×32 INT8] |
| `dot_engine` | B1 (+G10 mux) | Shared 32-wide INT8 mult + 5-level INT32 adder-tree; time-mux QK^T / score*V |
| `scale_unit` | B2 | Multiply raw INT32 score × 11585 (Q0.16) → scaled score Q17.4 |
| `max_tracker` | B3 | Pass-1 per-row running max `m` of scaled scores |
| `score_regfile` | B4 | 32-deep store of scaled scores across the two-pass barrier |
| `exp_lut` | B5 | 256-entry direct exp ROM; arg (m−score) → Q1.15 |
| `sum_acc` | B6 | Pass-2 running sum `l = Σ exp` (Q6.15) |
| `recip_lut` | B7 | leading-one normalize + 64-entry mantissa LUT → `1/l` (Q0.16) |
| `scorev_oacc` | B8 | Pass-2 score*V O-accumulator [32×INT32], un-normalized |
| `output_requant` | B9 | Normalize (×1/l) + requantize INT32 → INT8 |
| `ctrl_fsm` | B10 | Two-pass sequencer; owns engine phase-select + all valid/ready handshakes |

### Per-block detail

#### `q_row_buf` — Q row buffer
- **Role:** Hold one live Q row (32 INT8 elements) for the current query row `i`. Baseline = single bank (256 b, counted in the 24046 b residency). Double-buffering (second 256 b bank) to overlap next-row ingest with compute is an OPTIONAL Phase-3 latency optimization, NOT in the baseline residency total.
- **Inputs:** `i_q_data` INT8 (1/beat, row-major), gated by `o_q_ready` handshake from `ctrl_fsm`.
- **Outputs:** 32×INT8 Q row, all 32 read in parallel into `dot_engine` operand port A.
- **Implements:** REQ-F-002 (32 d_k), REQ-F-003 (signed INT8), REQ-F-001/F-010 (O(N) Q residency, no NxN), OPEN-1-008 (row-buffered, lazy interleave).

#### `k_buf` — K buffer
- **Role:** Fully buffer K (32×32 INT8) before pass-1. Random row read per QK^T dot.
- **Inputs:** `i_k_data` INT8 (1024 beats, row-major), `i_k_valid` / `o_k_ready`.
- **Outputs:** 32×INT8 K row (selected by dot key index `j`) into `dot_engine` operand port B (QK^T phase).
- **Implements:** REQ-F-002, REQ-F-003, REQ-F-004 (feeds INT32 dot), OPEN-1-008 (K-full barrier before first QK^T dot).

#### `v_buf` — V buffer
- **Role:** Fully buffer V (32×32 INT8) before score*V. May arrive lazily (V unused in pass-1).
- **Inputs:** `i_v_data` INT8 (1024 beats, row-major), `i_v_valid` / `o_v_ready`.
- **Outputs:** 32×INT8 V row (key index `j`) into `dot_engine` operand port B (score*V phase).
- **Implements:** REQ-F-002, REQ-F-003 (signed V → signed×signed), REQ-F-009, OPEN-1-008 (lazy-V, V-full barrier before score*V).

#### `dot_engine` — shared QK^T + score*V dot engine
- **Role:** 32× INT8 signed multiply → 5-level INT32 adder-tree → one 32-term dot/cycle. Time-multiplexed across QK^T (pass-1) and score*V (pass-2) via an internal 2:1 operand mux (G10) under `ctrl_fsm` phase-select.
- **Inputs:** operand A = {Q row | exp-weights}, operand B = {K row | V row}; `phase_sel` (1-bit) from `ctrl_fsm`.
  - QK^T phase: A = Q row (INT8×32), B = K row (INT8×32) → raw INT32 score.
  - score*V phase: A = exp_j weights (Q1.15×32 from `exp_wbuf`), B = V row (INT8×32) → un-normalized weighted partial into `scorev_oacc`.
- **Outputs:** INT32 result (raw score → `scale_unit` in QK^T phase; weighted-V partial → `scorev_oacc` in score*V phase).
- **Implements:** REQ-F-004 (INT32 accum, 11b headroom, no overflow), REQ-F-009 (signed×signed score*V on same tree), REQ-P-001 (1 dot/cyc), REQ-P-003 (reuse keeps area in band), OPEN-1-005 (reuse).
- **Note (G10 operand-mux):** the G10 operand-mux (2:1 phase select) is an internal combinational sub-block of `dot_engine`, NOT a separate Phase-4 module; `phase_sel` from `ctrl_fsm` is its only external control.
- **Note (timing):** reuse-mux adds ~0.15 ns; critical path ~4.95 ns vs 5 ns budget. The 1% margin (4.95 vs 5 ns) is below Yosys generic-mapping estimation noise; Phase-3 baseline = a THROUGHPUT-PRESERVING pipelined adder-tree (pipeline register adds ~3 cyc ONE-TIME fill latency, throughput stays 1 dot/cyc). This does NOT add +1 cyc per dot and does NOT blow the REQ-P-002 2500-cyc budget. Single-cycle is best-case; pipelined is the expected Phase-3 path. Does not change block boundary.

#### `scale_unit` — score scaling
- **Role:** `scaled = round_half_up(raw_int32 × 11585 >> 16)`. Constant-coefficient multiply (CSD-reducible).
- **Inputs:** raw INT32 score from `dot_engine`.
- **Outputs:** scaled score **Q17.4** (22b signed) → `score_regfile` and `max_tracker`.
- **Implements:** REQ-F-005 (single frozen Q0.16 shared const 11585), REQ-F-011 (round-half-up), OPEN-1-007 (Q17.4, .4 frac aligns exp index).

#### `max_tracker` — running max `m`
- **Role:** Pass-1 per-row running max of the 32 scaled scores; final `m` is the subtrahend for every pass-2 exp.
- **Inputs:** scaled score Q17.4 (streaming, pass-1).
- **Outputs:** row max `m` Q17.4 → `exp_lut` (argument formation).
- **Implements:** REQ-F-006 (max-subtract for numerical stability).

#### `score_regfile` — 32-deep score store (the no-NxN-writeback property)
- **Role:** Hold all 32 scaled scores of the current row across the two-pass barrier. Written in pass-1, read in pass-2. NEVER written to NxN/external memory.
- **Inputs:** scaled score Q17.4 (1W/cyc pass-1).
- **Outputs:** score_j Q17.4 (1R/cyc pass-2) → `exp_lut`.
- **Implements:** REQ-F-010 (O(N) row state, no NxN writeback — the binding fusion property), REQ-F-006.

#### `exp_lut` — 256-entry direct exp LUT
- **Role:** `arg = (score_j − m) ≤ 0`; clamp domain [−16, 0]; index = top 8 bits of saturated Q4.4 `(m − score_j)` (direct bit-slice, step 2^−4, no rescale); output `exp` Q1.15. No interpolation.
- **Inputs:** score_j Q17.4 (`score_regfile`), m Q17.4 (`max_tracker`).
- **Outputs:** exp Q1.15 → `sum_acc` (sum) AND `exp_wbuf` (score*V weights).
- **Note (exp_wbuf path):** `exp_lut` produces 1 exp/cyc; the 32 per-row exps are latched into `exp_wbuf` (32×Q1.15 flop array). **P3 realization (ADR-006):** score*V is ROW-STATIONARY — each cycle `dot_engine` reads ONE scalar `exp_j` from `exp_wbuf` (broadcast across 32 lanes) and one V row j, producing `o_wv[c]=exp_j×V[j][c]` for all 32 output elems; `scorev_oacc` accumulates `oacc[c]+=o_wv[c]` over j. `exp_wbuf` must still be FULL (all 32 latched) before score*V dot-0 (SERIAL barrier, ADR-005). Functionally identical to the original "32-parallel operand A" description; only the per-cycle granularity is refined.
- **Implements:** REQ-F-007 (256 direct entries, clamp), REQ-F-006 (arg ≤ 0), REQ-F-005 (score.f=4 alignment), REQ-F-011 (index round/sat), OPEN-1-007.

#### `sum_acc` — softmax denominator `l`
- **Role:** Pass-2 running sum `l = Σ exp(score_j − m)` over 32 entries. `l ∈ [1.0, 32.0]` (≥1 guaranteed by max-subtract → exp(0)=1.0 term).
- **Inputs:** exp Q1.15 (`exp_lut`).
- **Outputs:** row sum `l` Q6.15 (24b container) → `recip_lut`, once per row after all 32 summed.
- **Implements:** REQ-F-006 (sum, Q6.15 width iron contract).

#### `recip_lut` — reciprocal `1/l`
- **Role:** leading-one normalize of `l` (exponent e∈{0..5}) → 6-bit mantissa index → **64-entry** LUT → recompose `1/l` by `>> e`. Output **Q0.16** (`1/l ∈ [1/32, 1.0]`). No Newton-Raphson. l=1.0 → 1/l saturates to 0xFFFF (Q0.16 cannot represent 1.0).
- **Inputs:** row sum `l` Q6.15 (`sum_acc`).
- **Outputs:** `1/l` Q0.16 → `output_requant` (the single normalize multiply).
- **Implements:** REQ-F-008 (LUT method, no iteration; l-range [1,32]; no div-zero), REQ-F-011 (index round under single mode), OPEN-1-006.

#### `scorev_oacc` — score*V O accumulator
- **Role:** Pass-2 accumulate un-normalized `exp_j × V_j` over 32 keys into 32 INT32 output-element accumulators (one per d_v output element). The 1/l normalize is NOT applied here (applied once downstream).
- **Inputs:** weighted-V INT32 partial from `dot_engine` (score*V phase).
- **Outputs:** un-normalized O_i INT32 (32 elements/row) → `output_requant`.
- **Implements:** REQ-F-009 (INT32, ≤2^27, 4b headroom; un-normalized accumulate), REQ-F-003 (signed V).

#### `output_requant` — normalize + requantize
- **Role:** Normalize applies the single round-half-up via `>>31`: `O_norm = round_half_up(O_i × 1/l)` (the sole physical round, MED-2); then requantize INT32 → INT8 is **saturate-only** (clip to [−128, 127]; NO second round_half_up at requantize — rounding is already done at the normalize `>>31`). Drives `o_o_data` stream.
- **Inputs:** un-normalized O_i INT32 (`scorev_oacc`), `1/l` Q0.16 (`recip_lut`).
- **Outputs:** `o_o_data` INT8 signed (default) + `o_o_valid` (handshake `i_o_ready`).
- **Implements:** REQ-F-012 (INT8 default, OPEN-1-001), REQ-F-009 (normalize), REQ-F-011 (round + sat), OPEN-1-002.
- **Note:** `OUT_FMT` compile-time param exposes 32b pre-requantize Q-passthrough for bring-up golden cross-check (OPEN-1-001); not the iron port.

#### `ctrl_fsm` — controller
- **Role:** Sequences input capture → QK^T (pass-1) → barrier → pass-2 (exp/sum/score*V) → reciprocal → normalize/requantize → next row → o_done. Owns `dot_engine` `phase_sel`, all stream valid/ready, `i_start`/`o_done`, buffer address generation, two-pass barrier enforcement, per-stream back-pressure.
- **Inputs:** `i_start`, all `i_*_valid`, `i_o_ready`; internal block status (buffer-full, pass-done).
- **Outputs:** `o_*_ready`, `o_o_valid`, `o_done`, `phase_sel`, buffer addresses, pass/barrier enables.
- **Implements:** REQ-F-001 (orchestration), REQ-F-002 (compile-time N/d_k/d_v, no runtime config; `CAUSAL` generate flag default 0 per OPEN-1-004), REQ-P-001/002 (re-baselined ~102 cyc/row, ~3.3K cyc/problem schedule — see §8; non-binding estimate, user-flagged), OPEN-1-005 (phase-mux owner), OPEN-1-008 (back-pressure + barrier contract).

---

## 3. Top-Level Block Diagram (D2)

```d2
direction: right

attention_core: {
  label: "fused_attention_core (sys_clk, single domain, no CDC)"

  ibuf: input_buffers {
    q_row_buf: { label: "q_row_buf\n[32 x INT8 = 256 b baseline]\n(opt P3 dbl-buf, not in baseline)"; shape: cylinder }
    k_buf: { label: "k_buf\n[32x32 INT8]\n8192 b"; shape: cylinder }
    v_buf: { label: "v_buf\n[32x32 INT8]\n8192 b"; shape: cylinder }
  }

  dot_engine: { label: "dot_engine (SHARED)\n32x INT8 mul + 5-lvl tree -> INT32\n2:1 operand mux: QK^T / score*V"; shape: hexagon }
  scale_unit: { label: "scale_unit\nx 11585 (Q0.16) >> 16\n-> Q17.4 [R: round-half-up]" }
  max_tracker: { label: "max_tracker\nrunning m (Q17.4)" }
  score_regfile: { label: "score_regfile\n[32 x Q17.4 = 704 b]\nNO NxN writeback"; shape: queue }
  exp_lut: { label: "exp_lut\n256 x Q1.15 ROM (4096 b)\narg=(m-score) clamp[-16,0]"; shape: page }
  sum_acc: { label: "sum_acc\nl = SUM exp (Q6.15)" }
  exp_wbuf: { label: "exp_wbuf\n[32 x Q1.15 = 512 b]\nlatch 32 exps -> score*V op A"; shape: queue }
  recip_lut: { label: "recip_lut\nlead-one + 64 x 16b ROM (1024 b)\n-> 1/l (Q0.16)"; shape: page }
  scorev_oacc: { label: "scorev_oacc\n[32 x INT32 = 1024 b]\nun-normalized" }
  output_requant: { label: "output_requant\nnormalize >>31 (single round) + requant sat-only -> INT8" }
  ctrl_fsm: { label: "ctrl_fsm\ntwo-pass sequencer\nphase_sel + handshakes"; shape: diamond }

  # ingest
  ibuf.q_row_buf -> dot_engine: "q row [32 x INT8]\nvalid/ready"
  ibuf.k_buf -> dot_engine: "k row [32 x INT8]\n(QK^T phase)"
  ibuf.v_buf -> dot_engine: "v row [32 x INT8]\n(score*V phase)"

  # pass-1: scores + max
  dot_engine -> scale_unit: "raw score [INT32]\n(QK^T phase)"
  scale_unit -> score_regfile: "scaled score [Q17.4 22b]"
  scale_unit -> max_tracker: "scaled score [Q17.4]"

  # pass-2: exp + sum + score*V
  score_regfile -> exp_lut: "score_j [Q17.4]"
  max_tracker -> exp_lut: "m [Q17.4]"
  exp_lut -> sum_acc: "exp_j [Q1.15]"
  exp_lut -> exp_wbuf: "exp_j [Q1.15] (1/cyc latch)"
  exp_wbuf -> dot_engine: "exp_j [Q1.15] scalar/cyc\n(score*V op A, row-stationary, ADR-006)"
  dot_engine -> scorev_oacc: "weighted V [INT32]\n(score*V phase)"

  # normalize
  sum_acc -> recip_lut: "l [Q6.15]"
  recip_lut -> output_requant: "1/l [Q0.16]"
  scorev_oacc -> output_requant: "O_i un-norm [INT32]"
  output_requant -> ctrl_fsm: "O [INT8]"

  # control
  ctrl_fsm -> dot_engine: "phase_sel (QK^T / score*V) [1b]"
}

i_start -> attention_core.ctrl_fsm: "i_start"
attention_core.output_requant -> o_o_data: "o_o_data [INT8] valid/ready"
attention_core.ctrl_fsm -> o_done: "o_done"
```

---

## 4. Datapath / Dataflow — Two-Pass Softmax (Mermaid)

```mermaid
flowchart TD
  S0["i_start: capture Q/K/V into q_row_buf / k_buf / v_buf
  (K full before pass-1; V lazy before score*V)"] --> P1

  subgraph P1["PASS 1 — scores + max (per row i)"]
    direction TB
    A1["dot_engine QK^T: 32-term INT8 dot -> raw score INT32 (1/cyc, x32)"]
    A1 --> A2["scale_unit: round_half_up(raw x 11585 >> 16) -> Q17.4"]
    A2 --> A3["score_regfile: write all 32 scaled scores [Q17.4]"]
    A2 --> A4["max_tracker: m = max scaled score [Q17.4]"]
  end

  P1 --> BAR{{"BARRIER: all 32 scores stored AND m final"}}
  BAR --> P2

  subgraph P2["PASS 2 — exp + sum + score*V (per row i)"]
    direction TB
    B1x["score_regfile read score_j"] --> B2x["arg = (score_j - m), clamp [-16,0];
    idx = top 8b of Q4.4 (m - score_j) [sat]"]
    B2x --> B3x["exp_lut: 256-entry direct -> exp_j [Q1.15]"]
    B3x --> B4x["sum_acc: l += exp_j [Q6.15]"]
    B3x --> B4w["exp_wbuf: latch 32 exp_j [Q1.15] (1/cyc); ALL 32 must be present before score*V dot-0"]
    B4w --> BAR{"exp_wbuf FULL? (all 32 latched)\nSERIAL barrier — ADR-005"}
    BAR -->|yes| B5x["dot_engine score*V (ROW-STATIONARY, ADR-006): each cyc broadcast scalar exp_j (Q1.15) x V row j (INT8) -> o_wv[c]=exp_j*V[j][c] all 32 elems -> scorev_oacc oacc[c]+=o_wv[c] [INT32 accumulate, un-normalized] over j=0..31. exp_wbuf FULL before dot-0; exp-gen and score*V are SERIAL (cannot overlap)"]
  end

  P2 --> R1["recip_lut: lead-one normalize l -> 64-entry LUT -> 1/l [Q0.16]"]
  R1 --> R2["output_requant: O_norm = round_half_up(O_i x 1/l) via >>31 [INT32] (SOLE physical round)"]
  R2 --> R3["requantize INT32 -> INT8 (saturate-only, clip [-128,127]; NO second round - rounding already done at normalize >>31, MED-2)"]
  R3 --> NXT{"row i < 31 ?"}
  NXT -->|yes -> next row| P1
  NXT -->|no| DONE["o_done: full 32x32 O streamed (1024 beats)"]
```

**Two-pass barrier (the key fused property):** `dot_engine(QK^T) → scale_unit → {score_regfile,
max_tracker}` must complete for all 32 columns of row `i` **before** `score_regfile → exp_lut`
begins pass-2. Because `score_regfile` is a 32-deep on-chip register file, the row score vector is
retained with zero NxN writeback (REQ-F-010) and zero online-rescale risk.

---

## 5. Cross-Block Interface Table

Producer → consumer, data, format/width, direction (→), timing relationship. All paths are internal,
single `sys_clk` domain, on-chip (no external memory, no CDC).

| Data path | Width / format | Dir | From | To | Protocol | Timing relationship |
|-----------|----------------|-----|------|----|----------|--------------------|
| q_row | 32×INT8 (256b) | → | `q_row_buf` | `dot_engine` (A) | parallel read | operands ready before each QK^T cyc |
| k_row | 32×INT8 (256b) | → | `k_buf` | `dot_engine` (B) | parallel read, addr `j` | QK^T phase; K full before first dot |
| v_row | 32×INT8 (256b) | → | `v_buf` | `dot_engine` (B) | parallel read, addr `j` | score*V phase; V full before pass-2 |
| raw_score | INT32 (32b) | → | `dot_engine` | `scale_unit` | reg handoff | 1/cyc, QK^T phase |
| scaled_score | Q17.4 (22b) | → | `scale_unit` | `score_regfile` | 1W/cyc | written as produced; all 32 retained |
| scaled_score | Q17.4 (22b) | → | `scale_unit` | `max_tracker` | streaming | max sees all 32 before `m` final |
| m | Q17.4 (22b) | → | `max_tracker` | `exp_lut` | latched scalar | subtrahend for every pass-2 exp |
| score_j | Q17.4 (22b) | → | `score_regfile` | `exp_lut` | 1R/cyc | pass-2 only; strictly after barrier |
| exp_j | Q1.15 (16b) | → | `exp_lut` | `sum_acc` | 1/cyc | pass-2; accumulates `l` |
| exp_wbuf weights | Q1.15×32 (512b) | → | `exp_wbuf` | `dot_engine` (A) | latched; 1/cyc scalar broadcast in score*V | 32 exps latched 1/cyc from `exp_lut`; ALL 32 present before score*V dot-0 (SERIAL barrier, ADR-005). P3 realization (ADR-006): score*V is ROW-STATIONARY — each cycle broadcasts one scalar `exp_j` across 32 lanes (not a 512b 32-parallel operand-A read) |
| weighted_v | INT32×32 (per-lane 24b prod) | → | `dot_engine` | `scorev_oacc` | 1/cyc, 32-wide | score*V phase; P3 realization (ADR-006): `o_wv[c] = exp_j × V[j][c]` for all 32 output elems c each cycle → `scorev_oacc` does `oacc[c] += o_wv[c]` (1/cyc accumulate). Functionally identical to the original per-elem `weighted_v` contract; same INT32 ≤2^27 accumulate, same refc order (j outer) |
| l | Q6.15 (24b) | → | `sum_acc` | `recip_lut` | latched scalar | once/row, after all 32 exp summed |
| recip_1l | Q0.16 (16b) | → | `recip_lut` | `output_requant` | latched scalar | single 1/l multiply, applied once |
| O_i_unnorm | INT32 (32b) | → | `scorev_oacc` | `output_requant` | per elem | after score*V row complete |
| o_data | INT8 (8b) | → | `output_requant` | `o_o_data` port | valid/ready | per output element, row-major |
| phase_sel | 1b | → | `ctrl_fsm` | `dot_engine` | mux ctrl | governs engine time-mux (pass-1/pass-2) |
| handshakes | 1b each | ↔ | `ctrl_fsm` | all + ports | valid/ready, i_start, o_done | global sequencing + back-pressure |

**Per-stream back-pressure contract (OPEN-1-008):** `o_k_ready` high until `k_buf` full (K must
complete before first QK^T dot). `o_v_ready` high until `v_buf` full (V may arrive lazily; V stall
does NOT block QK^T). `o_q_ready` per-row when row buffer free (Q interleaved; single-bank baseline,
optional Phase-3 double-buffer for ingest overlap — not in baseline residency).
Streams are mutually independent at the port; `ctrl_fsm` enforces the data-availability barriers
internally. No deadlock (three readys independent, consumer-paced).

---

## 6. Memory / Storage Classification

Single clock domain (`sys_clk`) — **all storage single-domain, NO cross-domain dual-port needed**.
For Phase 3, single-port (SP) / two-port (TP) selection only; no `sram_dp` CDC variant. Capacity =
depth × width.

| Storage block | Depth × width | Capacity | Class | Port count | Clock domain | Phase-3 candidate |
|---------------|---------------|----------|-------|------------|--------------|-------------------|
| `k_buf` | 32 × 256b (one packed 32×INT8 row/word) | 8192 b | **SRAM / flop** | 1 wide R (256b) + 1 narrow W (8b) — WIDTH-ASYMMETRIC | `sys_clk` | byte-write-enable wide SRAM OR flop array (flops recommended at depth 32; macro-vs-flop = Phase-3) |
| `v_buf` | 32 × 256b (one packed 32×INT8 row/word) | 8192 b | **SRAM / flop** | 1 wide R (256b) + 1 narrow W (8b) — WIDTH-ASYMMETRIC | `sys_clk` | byte-write-enable wide SRAM OR flop array (flops recommended at depth 32; macro-vs-flop = Phase-3) |
| `q_row_buf` | 32 × 8b | 256 b (baseline) | **regfile (flops)** | 32R parallel + 1W | `sys_clk` | flop array (32 parallel dot operands); optional Phase-3 double-buffer (+256 b → 512 b) for next-row ingest overlap, EXCLUDED from the 24046 b baseline residency |
| `score_regfile` | 32 × 22b (Q17.4) | 704 b | **regfile (flops)** | 1W pass1 / 1R pass2 | `sys_clk` | flops (full-row retention, no SRAM latency) |
| `exp_lut` | 256 × 16b (Q1.15) | 4096 b | **ROM (const)** | 1R | `sys_clk` | logic/mux ROM (generic map) |
| `recip_lut` | 64 × 16b | 1024 b | **ROM (const)** | 1R | `sys_clk` | logic/mux ROM (OPEN-1-006, 64-entry) |
| `scorev_oacc` | 32 × INT32 | 1024 b | **regfile (flops)** | 1R/1W accumulate | `sys_clk` | flops (per-output-elem accumulate) |
| `exp_wbuf` | 32 × Q1.15 (16b) | 512 b | **regfile (flops)** | 1W/cyc (pass-2) + 32R parallel | `sys_clk` | flop array (latches 32 exp values, feeds score*V operand A 32-wide) |
| `m`, `l` scalars | 22b + 24b | 46 b | flops | — | `sys_clk` | flop registers |

**Notes:**
- `k_buf`, `v_buf` are width-asymmetric (8b write / 256b read, one packed 32×INT8 row per word):
  the wide read delivers a full K/V row per cycle to `dot_engine`; the narrow write ingests 1 element/beat.
  A standard single-aspect SP-SRAM does NOT support width-asymmetric ports, so Phase-3 must choose a
  byte-write-enable wide SRAM OR a flop array. At depth 32 a flop array is recommended over an SRAM
  macro; the final macro-vs-flop decision is deferred to Phase 3.
- `exp_wbuf` (512 b flops) latches the 32 per-row exp values from `exp_lut` (1/cyc during pass-2);
  the score*V 32-wide dot then reads all 32 in parallel as `dot_engine` operand A.
- `q_row_buf` is flops, NOT SRAM: all 32 elements feed the dot engine in parallel each cycle → a
  32-wide read port is natural for flops, prohibitive for SRAM.
- `score_regfile` is flops: full-row parallel retention across the two-pass barrier with no SRAM
  read latency in the pass-2 critical loop.
- Total addressable sequential (buffers + regfiles + scalars) ≈ **16.5 Kb**, matching REQ-P-003 AC
  (~16 Kb sequential, EXCLUDED from the combinational gate budget).
- All storage in one domain → **no CDC, no dual-clock SRAM** (timing_constraints.json `cdc_crossings: []`).

---

## 7. Fixed-Point Q-Format Chain (bit-exact contract spine)

Consolidated from hw-candidate-review.md §3. Single rounding mode = **round-half-up** at every (R)
point: `(v + (1<<(f−1))) >> f`. All boundaries mutually consistent and numpy-reproducible with Python
integers (float only for one-time offline LUT/const generation, REQ-F-013).

| # | Boundary | Q-format / width | Range | Round? | Derivation | Block |
|---|----------|------------------|-------|--------|------------|-------|
| 1 | Q/K/V input | INT8 signed (8b) | −128..127 | — | io_definition i_{q,k,v}_data | `q_row_buf`/`k_buf`/`v_buf` |
| 2 | element product q·k | INT16 signed | ±16384 | — | 8×8 signed | `dot_engine` |
| 3 | QK^T tree accum (raw) | INT32 signed | ±524288 (2^19) | — | Σ 32 products; REQ-F-004 (11b headroom) | `dot_engine` |
| 4 | scale const 1/√32 | **Q0.16 = 11585** | 0.17677 | — | single frozen shared const (REQ-F-005) | `scale_unit` |
| 5 | scaled score | **Q17.4 signed (22b)** | ±~92682 | **R** | round_half_up(raw × 11585 >> 16); .4 frac aligns exp idx | `scale_unit` |
| 6 | exp argument (score−m) | Q17.4, clamp **[−16, 0]** | −16..0 | sat | arg ≤ 0; < −16 → underflow floor | `exp_lut` |
| 7 | exp LUT index | **8-bit** (Q4.4 (m−score) top 8b) | 0..255 | sat | step 2^−4 = 16/256; direct slice, no rescale; index = (−arg) = (m − score_j), guaranteed ≥ 0 by max-subtract (arg = score_j − m ≤ 0) | `exp_lut` |
| 8 | exp LUT output | **Q1.15 unsigned (16b)** | (0, 1.0] | — | 256-entry direct; 1.0 = 0x8000 | `exp_lut` |
| 9 | sum accumulator l | **Q6.15 (24b container)** | [1.0, 32.0] | — | Σ ≤32 × Q1.15; 6 int bits (REQ-F-006) | `sum_acc` |
| 10 | reciprocal index | lead-one e∈{0..5} + 6-bit mantissa | — | sat | normalize l (OPEN-1-006) | `recip_lut` |
| 11 | reciprocal 1/l | **Q0.16 (16b)** | [1/32, 1.0] | **R (recompose >>e)** | leading-one normalize + 64-entry mantissa LUT (Q0.16); recompose `>>e` with round-half-up on the e-shift (MED-1); l=1.0 → 1/l=1.0 unrepresentable in Q0.16 → saturate to 0xFFFF (ratified LOCK); l≥1 → no div0 | `recip_lut` |
| 12 | score*V product (un-norm) | exp(Q1.15) × V(INT8) | — | — | signed×signed (REQ-F-009) | `dot_engine` |
| 13 | score*V O-acc | **INT32 signed** | \|acc\| ≤ 2^27 | — | Σ32 un-norm exp·V; 4b headroom (REQ-F-009) | `scorev_oacc` |
| 14 | normalize O_i × 1/l | INT32 × Q0.16 → INT32 | — | **R (>>31)** | INT32 × Q0.16 → `>>31` (15 frac from exp Q1.15 + 16 frac from 1/l Q0.16) round-half-up; THIS is the sole physical round of the normalize→requantize step (MED-2 ratified) | `output_requant` |
| 15 | output requantize | **INT8 signed (8b)** | −128..127 | **sat only** | clip [−128,127]; NO second round — rounding already done at boundary 14's `>>31` (MED-2 ratified LOCK: single round, not double-round); OPEN-1-001 default INT8 | `output_requant` |

**Consistency (self-checked):** boundary 5 frac (4) == boundary 7 index step (2^−4) → exp index is a
direct bit-slice, no rescale ✔ · boundary 8 (1.0×32) == boundary 9 (l_max 32.0, Q6.15) ✔ ·
boundary 11 (1/l ≤ 1.0) × boundary 13 (≤2^27) == boundary 14 fits INT32 (2^27 ≪ 2^31) ✔ · Realized
physical round points = {5 (scale), 11 (recip recompose >>e), 14 (normalize >>31)}, all round-half-up
(REQ-F-011 single knob). Boundary 15 (requantize) is saturate-only; its round is realized by boundary
14's `>>31`. Index saturations at 6, 7, 10. ✔ · l ≥ 1.0 → no div-by-zero ✔.

---

## 8. Memory Access Latency / Bandwidth

**Fully on-chip. No external DDR/HBM. External BW = 0.** Every storage block (§6) is on the single
`sys_clk` domain; internal memory access latency = **1 cycle** (`MEM_LATENCY_INTERNAL = 1`).
`MEM_LATENCY_EXTERNAL` (default 500) is **N/A** — no external memory exists.

| Resource | Access | Latency | BW |
|----------|--------|---------|-----|
| `k_buf` / `v_buf` (SRAM) | row read per dot | 1 cycle | on-chip |
| `q_row_buf` (flops) | 32-parallel read | 0 (comb) / 1 reg | on-chip |
| `score_regfile` (flops) | 1R/1W | 1 cycle | on-chip |
| `exp_lut` / `recip_lut` (ROM) | 1R | 1 cycle | on-chip |
| `scorev_oacc` (flops) | accumulate | 1 cycle | on-chip |
| External memory | — | **N/A** | **0** |

**Input streaming BW:** 1 INT8/beat/stream (q/k/v), independent valid/ready; 1024 beats/matrix.
**Output streaming BW:** 1 INT8/beat (O), 1024 beats. **Latency hiding: N/A** — there is no external
memory to hide; the only on-chip overlap present is lazy-V ingest concurrent with pass-1 QK^T
(OPEN-1-008), which trims fill latency but is not external-memory latency hiding.

**Per-row latency budget** (REQ-P-001, all compute cycles — no external memory cycles):
**~102 cyc/row** = QK^T 32 + exp/sum 32 + recip ~2 + score*V 32 + normalize ~2 + barrier/turnaround ~2.

> **R2 re-baseline (F2-PERF-01/02, Option A):** The earlier "~72 cyc after pass-2 pipelining (exp/sum
> hides inside the score*V window)" claim is **RETRACTED**. ROOT CAUSE: score*V is an inner-product on
> the shared adder-tree, so operand A = the **full 32-entry `exp_wbuf`** — all 32 exps must be latched
> **before** score*V dot-0. Therefore exp-gen (32 cyc) and score*V (32 cyc) are **SERIAL** on the chosen
> REQ-A-005 reuse-datapath, NOT overlapped. The throughput rate is unaffected (still 1 dot/cyc steady
> state); only the per-row *schedule* loses the assumed overlap. Honest per-row ≈ **102 cyc**;
> whole-problem ≈ 32×102 + fill ≈ **~3.3K cyc** (replaces the P1 ~2240 estimate).

REQ-P-001 (~70/row ±25% band [52,88]) and REQ-P-002 (~2.0K–2.5K, +25% ceiling 3125): honest ~102/row
and ~3.3K/problem are **OVER** these bands (~16% over the per-row ceiling, ~6% over the whole-problem
+25% ceiling). All three REQ-P-* are priority `should`/`may` and self-labeled "Phase-1 estimate, NOT a
signoff constraint"; functional iron (REQ-F-*) is UNAFFECTED. Per the REQ-P-* `violation_policy =
user_escalation`, this re-baseline is **flagged for user ratification** (see ADR + Phase-2 gate note).
Phase-3 perf-recovery options (deferred, optional): double-buffer `exp_wbuf` to overlap next-row
exp-gen, or the REQ-A-005 C2 separate-accumulator fallback (area cost). Per-pipeline-stage allocation
and a cycle-accurate per-row Gantt remain a Phase-3 uArch gate item.

> `bandwidth_report.json` is produced by ref-model-dev (Phase 2 C-model stream). It will confirm the
> zero-external-BW classification and the on-chip 1-cycle access model above; reference it on
> availability. No revision to block partitioning or operand width is anticipated (fully on-chip).

---

## 9. Requirement Traceability / Feature Coverage Checklist

100% coverage required. Every REQ maps to the architecture block(s) that implement it.

| REQ | Summary | Implementing block(s) | Status |
|-----|---------|-----------------------|--------|
| REQ-F-001 | Fused SDPA, single DUT, no ext round-trip | all blocks + `ctrl_fsm` (orchestration) | ✔ |
| REQ-F-002 | Fixed N=d_k=d_v=32, no runtime config | `ctrl_fsm` (localparam), buffers sized 32×32 | ✔ |
| REQ-F-003 | Q/K/V all signed INT8; signed×signed | `q_row_buf`/`k_buf`/`v_buf`, `dot_engine` | ✔ |
| REQ-F-004 | QK^T INT32 accum, no overflow (11b headroom) | `dot_engine` (chain #3) | ✔ |
| REQ-F-005 | Scale 1/√32, single frozen Q0.16=11585 | `scale_unit` (chain #4,5) | ✔ |
| REQ-F-006 | Max-subtract, two-pass, sum l Q6.15 | `max_tracker`, `score_regfile`, `exp_lut`, `sum_acc` | ✔ |
| REQ-F-007 | 256-entry direct exp LUT, clamp | `exp_lut` (chain #6,7,8) | ✔ |
| REQ-F-008 | Reciprocal via LUT (no Newton), l∈[1,32], no div0 | `recip_lut` (chain #10,11) | ✔ |
| REQ-F-009 | score*V signed×signed, INT32 acc, no overflow | `dot_engine`, `scorev_oacc` (chain #12,13) | ✔ |
| REQ-F-010 | No NxN writeback, O(N) running state | `score_regfile` (32-deep), `m`/`l` scalars, `scorev_oacc` | ✔ |
| REQ-F-011 | Single rounding mode (round-half-up) all points | `scale_unit`, `exp_lut`, `recip_lut`, `output_requant` | ✔ |
| REQ-F-012 | Output O format = INT8 (default, requant) | `output_requant` (chain #14,15) | ✔ |
| REQ-F-013 | numpy fixed-point golden, integer-only datapath | Q-format chain §7 (verbatim-shared consts/LUTs) | ✔ |
| REQ-F-014 | Verilator + cocotb verification | architecture is Verilator-synthesizable (single clk, no latch) | ✔ (Phase 4/5) |
| REQ-F-015 | Yosys generic/abc, no liberty | gate estimates §2/hw-review (no PDK dependence) | ✔ (Phase 4/5) |
| REQ-P-001 | ~1 dot/cyc, ~70 cyc/row ±25% | `dot_engine` + §8 budget | ⚠ re-baselined (honest ~102/row; 1 dot/cyc rate ✔; estimate over band — see §8, user-flagged) |
| REQ-P-002 | ~2.0K–2.5K cyc/problem | full schedule §8 (~3.3K) | ⚠ re-baselined (honest ~3.3K > +25% ceiling 3125 by ~6%; non-binding estimate — user-flagged) |
| REQ-P-003 | 3K–6K combinational gates | shared `dot_engine` reuse (~4.8–5.5K, §2/hw-review) | ✔ |
| REQ-A-001 | Output O = INT8 (default), `OUT_FMT=PASSTHRU` bring-up param | `output_requant` (chain #14,15) | ✔ |
| REQ-A-002 | Single round-half-up at all round points {5,11,14}, requant sat-only | `scale_unit`/`recip_lut`/`output_requant` | ✔ |
| REQ-A-003 | Per-row two-pass (C1); no O-acc running rescale | `score_regfile` barrier, `ctrl_fsm` two-pass | ✔ |
| REQ-A-004 | Causal omitted; compile-time `CAUSAL` flag (default 0) | `ctrl_fsm` generate-bound | ✔ |
| REQ-A-005 | score*V engine = reuse shared adder-tree; C2 fallback | `dot_engine` + 2:1 `phase_sel` mux | ✔ |
| REQ-A-006 | Reciprocal = leading-one + 64-entry mantissa LUT, 1/l Q0.16 | `recip_lut` | ✔ |
| REQ-A-007 | score Q17.4, scale 11585, exp idx direct slice, exp Q1.15 | `scale_unit`, `exp_lut` | ✔ |
| REQ-A-008 | Row-major element-stream; K/V buffered, Q row-buf, lazy-V | buffers §6, back-pressure §5 | ✔ |

**Coverage: 26 / 26 REQ mapped (100%)** — 15 REQ-F + 3 REQ-P + 8 REQ-A. No requirement left unassigned.
REQ-P-001/002 are functionally covered (datapath implements the rate); their cycle-count *estimates* are
re-baselined and flagged for user ratification (§8, non-binding `should` targets).

---

## 10. OPEN Resolution Summary

All 8 OPEN-1-00x resolved upstream in hw-candidate-review.md; architecture impact below.

| OPEN | resolved_from | Decision | Architecture impact | Ambiguity |
|------|---------------|----------|---------------------|-----------|
| OPEN-1-001 | REQ-F-012 | **INT8 requantize** (8b), passthrough as `OUT_FMT` bring-up param | `output_requant` → INT8 port; `o_o_data` = 8b signed | **0.45 (FLAG)** |
| OPEN-1-002 | REQ-F-011 | **round-half-up** at every round point | `scale_unit`/`exp_lut`/`recip_lut`/`output_requant` all use `(v+½)>>f` | 0.25 |
| OPEN-1-003 | REQ-F-006/010 | **two-pass (C1)**; C3 stretch only | `score_regfile` barrier; no O-acc rescale path | 0.10 |
| OPEN-1-004 | REQ-F-001/002 | **omit causal**, compile-time `CAUSAL` flag (default 0) | `ctrl_fsm` generate-bound loop limit; zero datapath area when off | 0.15 |
| OPEN-1-005 | REQ-F-004/009, REQ-P-003 | **reuse shared tree (C1)**; C2 fallback | `dot_engine` single tree + 2:1 operand mux; `phase_sel` from `ctrl_fsm` | 0.30 |
| OPEN-1-006 | REQ-F-008 | **leading-one + 64-entry mantissa LUT**, 1/l Q0.16 | `recip_lut` = priority-enc + 64×16b ROM + barrel shift | 0.35 |
| OPEN-1-007 | REQ-F-005/007 | **score Q17.4**, clamp [−16,0], 256 linear idx, exp Q1.15, scale 11585 | `scale_unit` Q17.4 out; `exp_lut` direct 8b slice (no rescale) | 0.30 |
| OPEN-1-008 | REQ-F-002/003/010 | **row-major element-stream**, K/V buffered, Q row-buf lazy-V | buffer sizing §6; back-pressure contract §5 | 0.20 |

**Flagged:** OPEN-1-001 (output format, 0.45) is the one near-threshold call — recommend ADR to
ratify INT8-default; the `OUT_FMT=PASSTHRU` bring-up parameter de-risks either way. All other seven
≤ 0.35 (iron-able). **Recommended ADRs:** OPEN-1-001 (INT8 default), OPEN-1-002 (round-half-up,
highest criticality), OPEN-1-007 (score Q17.4 + scale 11585, closes REQ-F-005 ambiguity).

---

## 11. Open Issues (carried to Phase 3)

- **OI-1 (from OPEN-1-001, ambiguity 0.45):** INT8-default-vs-passthrough is the softest decision.
  Shipped INT8 + `OUT_FMT` build param. **Recommend ADR to ratify.** Does not block Phase 3.
- **OI-2 (timing, from §2 `dot_engine`):** critical path ~4.95 ns vs 5 ns budget; reuse-mux adds
  ~0.15 ns. The 1% margin is below Yosys generic-mapping estimation noise. Phase-3 baseline = a
  THROUGHPUT-PRESERVING pipelined adder-tree: the pipeline register adds ~3 cyc ONE-TIME fill latency,
  throughput stays 1 dot/cyc (does NOT add +1 cyc per dot, does NOT blow the REQ-P-002 2500-cyc budget).
  Single-cycle is best-case; pipelined is the expected Phase-3 path. Carry-select top adder (−0.5 ns) is
  an alternative. C2 separate-tree is the area-costly last resort (out of REQ-P-003 band). Confirm
  against generic STA in Phase 3.
- **OI-3 (accuracy, from OPEN-1-006):** `recip_lut` 64-entry count is the one tunable to confirm
  against a Phase-3 accuracy sweep (worst-case 1/l error vs golden).
- No `[AMBIGUITY]`/`[CONFLICT]` from iron-requirements.json remains open: REQ-F-005/007/008/009/011/012
  ambiguities are all closed by the resolved OPEN items above. No `conflicts` exist in any REQ.

---

## Architecture Analysis Summary

- Blocks identified: **12** datapath/storage blocks (`q_row_buf`, `k_buf`, `v_buf`, `dot_engine`,
  `scale_unit`, `max_tracker`, `score_regfile`, `exp_lut`, `sum_acc`, `recip_lut`, `scorev_oacc`,
  `output_requant`) + `ctrl_fsm` controller = **13 top-level modules**.
- Inter-block data paths: **17** (§5).
- Clock domains: **1** (`sys_clk`).
- CDC crossings: **0** (single domain).
- REQ coverage: **26 / 26 (100%)** — 15 REQ-F + 3 REQ-P + 8 REQ-A.
- Unresolved ambiguities blocking design: **0** (OPEN-1-001 flagged for ADR, non-blocking).
- Perf estimate re-baseline (R2 F2-PERF-01/02): per-row ~102 cyc, whole-problem ~3.3K cyc (was ~2240);
  REQ-P-001/002 are non-binding `should` estimates over band, **flagged for user ratification** (ADR).
