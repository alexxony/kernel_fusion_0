# Phase 1 Research — Domain Analysis (C1 Fused Attention Core)

- Date: 2026-06-14
- Author: spec-analyst (Phase 1 domain decomposition)
- Project: fused single-head SDPA core (N = d_k = d_v = 32, INT8/INT32, fixed-point softmax)
- Selected candidate: **C1** — adder-tree 32-wide dot engine SHARED for QK^T + score*V, per-row **two-pass online softmax**, 256-entry direct exp LUT, LUT reciprocal, INT8 output (default).
- Upstream inputs: `selected-approach.md`, `io_definition.json`, `timing_constraints.json`

---

## 1. Functional Block Decomposition

The core is decomposed into the following functional blocks. The defining property of C1 is that the **scores are held in an on-chip 32-deep register file (NOT external/NxN memory)** between the two softmax passes, and that **one shared adder-tree dot engine** is time-multiplexed for both the QK^T and score*V phases.

| # | Block | Role |
|---|-------|------|
| B0 | **Input buffers Q/K/V** | Capture streamed INT8 elements (valid/ready). Q row buffer [32×INT8]; K buffer [32×32 INT8]; V buffer [32×32 INT8]. Row-major fill, 1024 beats each. |
| B1 | **QK^T dot engine (SHARED)** | 32-wide INT8 multiply + log2(32)=5-level adder-tree → INT32 raw score. Computes one 32-term dot/cycle. Time-multiplexed: QK^T phase AND score*V phase reuse this same unit. |
| B2 | **Scale unit** | Multiply raw INT32 score by fixed-point 1/sqrt(d_k) → scaled fixed-point score. |
| B3 | **Max tracker (m)** | Pass-1 per-row running max of the 32 scaled scores. Feeds the exp argument (x − m) for numerical stability. |
| B4 | **Score register file [32-deep]** | Holds all 32 scaled scores for the current row across both passes. **This is the no-NxN-writeback property**: scores never leave the chip. |
| B5 | **exp LUT (256-entry direct)** | Pass-2 single-cycle ROM lookup. Input = clamped arg (x − m) in [-16, 0]; output = exp value Q1.15. No interpolation. |
| B6 | **Sum accumulator (l)** | Pass-2 running sum l = Σ exp(x_j − m) over the 32 row entries. |
| B7 | **Reciprocal LUT (1/l)** | Single-cycle ROM lookup producing fixed-point 1/l once l is final (one per row). |
| B8 | **score*V accumulator (O-acc)** | Pass-2: shared dot engine (B1) multiplies UN-normalized exp_j × V rows; INT32 accumulate per output element → O_i. The single 1/l normalize from B7 is applied once at B8→B9 (not per term). |
| B9 | **Output requantize** | Normalize (× 1/l) + requantize INT32 → INT8 (default, OPEN-1). Drives o_o_data stream. |
| B10 | **Controller / FSM** | Sequences input capture → QK^T phase → pass-1 (max+sum staging) → pass-2 (exp/normalize) → score*V phase → output. Owns the engine time-mux select and all valid/ready handshakes (i_start / o_done). |

### Block Diagram (D2)

```d2
direction: right

ibuf: Input buffers {
  qbuf: Q row [32xINT8] {shape: cylinder}
  kbuf: K [32x32 INT8] {shape: cylinder}
  vbuf: V [32x32 INT8] {shape: cylinder}
}

dot: B1 SHARED dot engine\n32-wide INT8 mul +\n5-level adder-tree -> INT32\n(QK^T + score*V time-mux) {shape: hexagon}
scale: B2 scale\nx 1/sqrt(d_k) (fixed-pt)
maxt: B3 max tracker (m)
srf: B4 score regfile\n[32-deep] NO NxN writeback {shape: queue}
explut: B5 exp LUT\n256-entry direct -> Q1.15 {shape: page}
sumacc: B6 sum acc (l)
recip: B7 reciprocal LUT\n1/l {shape: page}
oacc: B8 score*V acc\n[INT32]
oreq: B9 output requantize\nINT32 -> INT8
fsm: B10 controller / FSM {shape: diamond}

ibuf.qbuf -> dot: q row [INT8]
ibuf.kbuf -> dot: k rows [INT8]
dot -> scale: raw score [INT32]
scale -> srf: scaled score
scale -> maxt: scaled score
srf -> explut: arg = x - m [clamp -16..0]
maxt -> explut: m
explut -> sumacc: exp [Q1.15]
explut -> oacc: exp_j un-norm [Q1.15]
ibuf.vbuf -> dot: v rows (score*V phase) [INT8]
dot -> oacc: weighted V [INT32]
sumacc -> recip: l
recip -> oacc: 1/l
oacc -> oreq: O_i [INT32]
oreq -> fsm: O [INT8]
fsm -> dot: engine phase select (QKt / scoreV)
```

---

## 2. Cross-Block Dependency Matrix

Producer → consumer, data passed, format/width, and timing relationship. The **fused two-pass dependencies** are highlighted: the row's 32 scores must ALL exist (pass-1 complete) before any exp is taken (pass-2), so the scores live in the 32-deep register file B4 — never written back to NxN memory.

| Producer | Consumer | Data passed | Format / width | Timing relationship |
|----------|----------|-------------|----------------|---------------------|
| B0 Q/K buf | B1 dot engine | Q row, K row operands | INT8 ×32 each | Per-dot: operands ready before each QK^T cycle |
| **B1 QK^T** | **B2 scale** | raw dot result | INT32 | 1/cyc, QK^T phase |
| **B2 scale** | **B3 max tracker** | scaled score | fixed-point (Qm.f) | streaming, pass-1; **max must see all 32 before m is final** |
| **B2 scale** | **B4 score regfile** | scaled score | fixed-point (Qm.f) | written as produced; **all 32 retained for pass-2** |
| **B4 score regfile** | **B5 exp LUT** | arg = (score − m) | clamped index, 8-bit LUT addr | pass-2 only; **strictly AFTER pass-1 max final** (two-pass barrier) |
| B3 max tracker | B5 exp LUT | row max m | fixed-point | subtrahend for every pass-2 exp |
| **B5 exp LUT** | **B6 sum acc** | exp(x−m) | Q1.15 | pass-2, 1/cyc; accumulates l |
| **B5 exp LUT** | **B8 score*V acc** | exp_j (UN-normalized) | Q1.15 | pass-2; same exp value feeds both sum (B6) and weighting (B8). NOTE: B8 accumulates un-normalized exp_j × V_j; the single 1/l multiply happens once at B8→B9, NOT here (w_j = exp_j × 1/l is only formed at normalize) |
| **B6 sum acc** | **B7 reciprocal LUT** | row sum l | fixed-point | **once per row, AFTER all 32 exp summed** |
| B0 V buf | B1 dot engine | V rows | INT8 ×32 | score*V phase (engine re-used) |
| B5/B1 | B8 O-acc | exp-weighted V | INT32 | score*V phase, accumulate per output elem |
| **B7 reciprocal** | **B8/B9 normalize** | 1/l | fixed-point | the SINGLE 1/l multiply: applied once to the un-normalized O_i at B8→B9 before requantize (not per exp term) |
| B8 O-acc | B9 requantize | O_i normalized | INT32 → INT8 | per output element |
| B10 FSM | B1 dot engine | phase select (QKt/scoreV) | 1-bit mux ctrl | governs engine time-mux |
| B10 FSM | all | valid/ready, i_start, o_done | 1-bit each | global sequencing |

**Two-pass barrier (the key fused property):**
`QK^T → max tracker` and `→ score regfile` must complete for all 32 columns of a row **before** `score regfile → exp` begins. Pass-1 = {scores + max(+ optional sum staging)}; pass-2 = {exp → sum l → score*V}. Because B4 is a **32-deep on-chip register file**, the row's score vector is retained without any NxN matrix writeback to external memory — this is the Flash-Attention "no score-matrix materialization" insight realized with zero online-rescale risk.

### Two-Pass Data / Control Flow (Mermaid)

```mermaid
flowchart TD
  S0[i_start: capture Q/K/V streams into buffers B0] --> P1
  subgraph P1[Pass 1: scores + max]
    direction TB
    A1[QK^T shared dot engine: 32 scores for row i] --> A2[scale x 1/sqrt d_k]
    A2 --> A3[write all 32 scores -> score regfile B4]
    A2 --> A4[max tracker m = max scaled score]
  end
  P1 --> BAR{{barrier: all 32 scores + m final}}
  BAR --> P2
  subgraph P2[Pass 2: exp + normalize]
    direction TB
    B1x[read score j from regfile B4] --> B2x[arg = score_j - m, clamp -16..0]
    B2x --> B3x[exp LUT 256-entry -> Q1.15]
    B3x --> B4x[sum acc l += exp]
    B3x --> B5x[score*V: shared dot weights x V -> O-acc INT32]
  end
  P2 --> R1[reciprocal LUT: 1/l]
  R1 --> R2[normalize O_i x 1/l]
  R2 --> R3[requantize INT32 -> INT8]
  R3 --> NXT{row i < 31?}
  NXT -->|yes, next row| P1
  NXT -->|no| DONE[o_done: full O matrix streamed]
```

---

## 3. Per-Block Timing / Throughput Targets

Consistent with `timing_constraints.json` (200 MHz / 5 ns estimate, Yosys generic no-liberty; all values ROUGH Phase-1 estimates).

| Block | Throughput target | Cycles (est.) | Basis (timing_constraints.json) |
|-------|-------------------|---------------|---------------------------------|
| B1 QK^T dot | 1 score (32-term dot) / cyc steady | ~1024 (32×32) | per_block_throughput_targets[0] |
| B2 scale | 1 / cyc (overlaps dot) | overlapped | — |
| B3 max tracker | 1 compare / cyc | overlaps pass-1 | — |
| B5 exp LUT | 1 lookup / cyc (single-cycle ROM, pipelined) | ~32 / row (overlaps softmax pass) | per_block_throughput_targets[1] |
| B6 sum acc | 1 add / cyc | overlaps pass-2 | — |
| B7 reciprocal LUT | 1 lookup / row (+ index pipe) | ~1 / row (32 total) + idx latency | per_block_throughput_targets[2] |
| B1 score*V (shared) | 1 weighted-V dot / cyc steady | ~1024 (32×d_v) | per_block_throughput_targets[3] |
| **Per query row** | scores→max/sum→normalize→score*V→O_i | **~70 cyc/row** (max 70) | latency_constraints[1] |
| **Whole problem** | i_start → o_done | **~2.0K–2.5K cyc** (max 2500, ~12.5 µs @200 MHz) | latency_constraints[0] |
| QK^T comb critical path | single-cycle @ 200 MHz | 5 add levels + INT32 carry (≤ 5 ns) | latency_constraints[2] |

Open timing items (carry to Phase 2/3): OPEN-1-005 reuse-mux delay on the shared dot critical path; OPEN-1-006/007 LUT indexing pipe stages affect per-row latency; OPEN-1-003 (online softmax) would add a rescale feedback path — NOT in C1.

---

## 4. Fixed-Point Precision Chain (bit width at each boundary)

| # | Boundary | Format / width | Notes |
|---|----------|----------------|-------|
| 1 | Q/K/V inputs | **INT8** (signed) | i_q/k/v_data per io_definition.json |
| 2 | element product (q·k) | **INT16** | INT8 × INT8 signed product |
| 3 | adder-tree accumulate | **INT32** | sum of 32 products, no overflow (5-level tree) |
| 4 | scaled score | **scaled fixed-point Qm.f** | × 1/sqrt(d_k); Qm.f resolved Phase 2 |
| 5 | exp argument | **Q-format, clamped [-16, 0]** | arg = score − m; saturate outside range → LUT index |
| 6 | exp LUT output | **Q1.15** | 256-entry direct, unsigned fraction in (0,1] |
| 7 | sum accumulator l | **Q6.15 (21-bit min; 24- or 32-bit container)** | Σ of up to 32 exp values, each Q1.15 (max 1.0). Worst case l_max = 32 × 1.0 = 32.0 → 6 integer bits + 15 fractional = Q6.15. Fits 32-bit (or 24-bit) with headroom; cannot overflow. Exact reciprocal-index Q-format confirmed Phase 2 (OPEN-1-006). |
| 8 | reciprocal 1/l | **fixed-point** | LUT output; Q-format resolved Phase 2 |
| 9 | score*V product / accumulate | **INT32 (sufficient, proven)** | UN-normalized exp_j (Q1.15, ≤1.0) × V (INT8, \|V\|≤127) accumulated over 32 terms; single 1/l multiply applied later at B8→B9. Worst-case \|acc\| in integer-V units = 32 × 1.0 × 127 = 4064; with Q1.15 scaling = 4064 × 2^15 ≈ 2^27.0 ≪ 2^31. 32-bit signed container is sufficient given exp_out ≤ 1.0. Exact width confirmed Phase 2 once exp-out / O-acc Q-format locked (OPEN-1-007). |
| 10 | output requantize | **INT8** (default, OPEN-1) | normalize (× 1/l) then INT32 → INT8 |

```mermaid
flowchart LR
  I[INT8 Q/K/V] --> P[INT16 product] --> A[INT32 accum] --> S[scaled fixed Qm.f]
  S --> E[exp arg Q-fmt clamp -16..0] --> X[exp out Q1.15] --> L[sum acc l]
  L --> R[recip 1/l fixed] --> V[score*V INT32] --> O[INT8 requant]
```

---

## 5. The Bit-Exact Contract

Boundaries where a **rounding or saturation decision** is made. RTL and the numpy golden model **MUST share these verbatim** — a single divergence breaks bit-exactness. OPEN-3 mandates **ONE rounding mode shared across all round points** (the single bit-exact knob).

| Contract point | Decision required | Shared with numpy? |
|----------------|-------------------|--------------------|
| **Scale (B2)** boundary #4 | Rounding of (raw INT32 × 1/sqrt(d_k)) → Qm.f (mode = OPEN-3 single knob) | **YES — verbatim** |
| **exp argument clamp (B5)** boundary #5 | Saturation of arg to [-16, 0]; quantization of arg → 8-bit LUT index | **YES — verbatim** |
| **exp LUT contents (B5)** boundary #6 | The 256 Q1.15 table values themselves (precomputed identically) | **YES — table generated by same code** |
| **sum accumulation (B6)** boundary #7 | Accumulator width + any rounding on accumulate | **YES — verbatim** |
| **reciprocal LUT (B7)** boundary #8 | The 1/l table values + indexing/quantization of l → index | **YES — table generated by same code** |
| **normalize (B8/B9)** boundary #10 | Rounding of O_i × (1/l) | **YES — verbatim (OPEN-3 mode)** |
| **output requantize (B9)** boundary #10 | INT32 → INT8 rounding + saturation (clip to [-128, 127]) | **YES — verbatim (OPEN-3 mode)** |

**Why C1 minimizes risk:** two-pass softmax has **no running rescale** of the O accumulator, so there is a single shared round point per stage and no order-of-operations divergence from numpy (selected-approach risk axis 5/5). The contract above is the complete list of knobs the golden model must mirror; OPEN-3 collapses the rounding-mode choice to one value applied everywhere.

---

## Open Items Referenced

- OPEN-1: output O format (INT8 default vs Qm.f passthrough) → boundary #10 width
- OPEN-3: single rounding mode shared verbatim with numpy → all contract points in §5 (HIGH criticality)
- OPEN-4: two-pass (C1, selected) vs online softmax (C3 stretch)
- OPEN-1-005/006/007: reuse-mux + LUT pipe-stage timing → Phase 2/3
