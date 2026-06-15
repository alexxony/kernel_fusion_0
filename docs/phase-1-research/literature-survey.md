# Phase 1 Research — Literature & HW Architecture Pattern Survey

- Date: 2026-06-14
- Author: rtl-architect (Phase 1 literature survey)
- Scope: HW-relevant survey for the SELECTED approach **C1** — fused single-head INT8 SDPA,
  N=d_k=d_v=32, shared adder-tree dot engine (QK^T + score*V), per-row two-pass online
  softmax, fixed-point exp LUT + reciprocal LUT, no NxN writeback.
- Source context: `docs/phase-1-research/selected-approach.md`
- Purpose: ground the C1 datapath choices in known algorithm/architecture patterns and lock
  the bit-exact verification methodology before Phase 2.

---

## 0. TL;DR (HW takeaways)

1. **Flash-Attention's core HW insight = no NxN score matrix in memory.** We adopt this. The
   *tiling* machinery (block-streaming K/V, running rescale of the O accumulator) exists to
   solve an **O(N) SRAM / O(N²) DRAM-traffic** problem that **does not exist at N=32**. So we
   keep the fusion, drop the tiling, and use **two-pass** softmax to kill the running-rescale
   bit-exact risk.
2. **Max-subtract numerical stability** is mandatory even in fixed-point: it bounds the exp
   argument to ≤ 0 so the exp LUT domain is one-sided and the accumulator `l` cannot blow up.
3. **Adder-tree dot** (not systolic) is the right family at N=32: 32-wide INT8 multiply +
   log2(32)=5-level INT32 adder tree, time-shared between QK^T and score*V. Systolic arrays
   are a DRAM-bandwidth/reuse pattern that is pure overhead for 65.5K MACs.
4. **Direct 256-entry exp LUT** is the bit-exact-friendly choice: a pure ROM is a total
   function with zero arithmetic, trivially reproducible in the numpy golden. CORDIC/polynomial
   introduce iteration/rounding order that must be matched exactly — avoidable risk.
5. **LUT reciprocal** beats Newton-Raphson on the only axis that matters here (deterministic
   reproducibility): one ROM lookup vs an iterative refine whose every multiply/round must be
   bit-matched against numpy.
6. **Bit-exactness is achieved by construction, not by chasing**: RTL and numpy golden share
   the *same generated LUT contents*, the *same Q-formats*, and *one locked rounding/saturation
   rule* applied at the *same* round points. Verification then = exact integer equality.

---

## 1. Flash-Attention online-softmax recurrence — and why tiling is unnecessary at N=32

### 1.1 The math (Dao et al., FlashAttention / FlashAttention-2 family)

Standard attention for one query row over N keys:
`s_j = (q · k_j)/sqrt(d_k)`, then `softmax(s)`, then `O = Σ_j softmax_j · v_j`.

The naive path materializes the full score row (and across all rows, the NxN matrix) before
softmax. Flash-Attention instead computes softmax **incrementally** as scores `s_j` are produced,
maintaining three running scalars per row:

- `m` = running max of scores seen so far
- `l` = running sum of `exp(s_j − m)`
- `O` = running (unnormalized) weighted-V accumulator

Online recurrence when a new score `s_j` (or a new tile) arrives:

```
m_new = max(m_old, s_j)
correction = exp(m_old − m_new)          # rescale factor for already-accumulated state
l_new = l_old * correction + exp(s_j − m_new)
O_new = O_old * correction + exp(s_j − m_new) * v_j
```

Final normalize: `O = O / l_new`. The key term is `correction = exp(m_old − m_new)`: whenever the
running max moves, **all previously accumulated `l` and `O` must be rescaled**. This is the
"running rescale."

```mermaid
flowchart TD
  S["new score s_j (= q·k_j / sqrt(d_k))"] --> M{"s_j > m_old?"}
  M -- yes --> U["m_new = s_j; correction = exp(m_old - m_new)"]
  M -- no  --> K["m_new = m_old; correction = 1"]
  U --> R["l = l*correction + exp(s_j - m_new)\nO = O*correction + exp(s_j - m_new)*v_j"]
  K --> R
  R --> N{"more keys?"}
  N -- yes --> S
  N -- no  --> F["O = O / l   (single normalize)"]
```

### 1.2 Why tiling exists (large N)

FlashAttention targets training/inference where **N is large (thousands to 100k+)**. The NxN
score matrix is then:
- too big to keep in on-chip SRAM (O(N²) elements),
- and naive attention round-trips it to HBM/DRAM, making attention **memory-bandwidth bound**,
  not compute bound.

Tiling streams K/V in blocks, computes partial softmax per block, and uses the online recurrence
above to merge blocks **without ever storing the full row/matrix**. The payoff is the IO
reduction (fewer DRAM bytes), and the running rescale is the price paid to make block-streaming
mathematically exact.

### 1.3 Why tiling — and even online rescale — is unnecessary at N=32

At **N=32, d=32**:
- A full score **row** is 32 elements; the running quantities `m,l` are scalars; `O` is 32
  elements. **Everything fits trivially in registers/small buffers.** There is no SRAM-capacity
  problem and no DRAM round-trip to amortize.
- Total work is **~65.5K MACs** (QK^T 32,768 + score*V 32,768). This is **compute-bound on a
  tiny datapath**, the opposite of the regime FlashAttention optimizes.

Therefore C1 keeps the **fusion** (the genuinely valuable insight: never write the NxN score
matrix back) but **discards tiling**. Because a whole row's 32 scores are cheaply available, we
do **two passes over the row** instead of a single-pass running rescale:

- **Pass 1**: compute all 32 scores → find true max `m` and sum `l = Σ exp(s_j − m)`.
- **Pass 2**: weights `w_j = exp(s_j − m) / l`, accumulate `O = Σ w_j v_j`.

This eliminates `correction = exp(m_old − m_new)` entirely. **HW/bit-exact consequence**: the O
accumulator is never rescaled mid-flight, so there is **one** normalize round point and **no
order-of-operations divergence** from numpy (the dominant portfolio risk, per selected-approach
risk axis 5/5). C3 (single-pass online, the canonical FA recurrence on the same engine B) is
retained only as a STRETCH after C1 is bit-exact, precisely because the running rescale
reintroduces order-of-ops rounding risk.

**Cost of two-pass**: scores `s_j` (or `q·k_j`) are needed twice. Either re-run the QK^T dot in
pass 2 (recompute) or buffer the 32 INT-scores of the current row (~32 small words). Buffering
the row is cheap at N=32 and avoids redundant MACs — a Phase 2 micro-decision, but both options
are trivially affordable here.

---

## 2. Numerically-stable softmax (max-subtract) — fixed-point HW patterns

### 2.1 Why max-subtract is non-negotiable, even in fixed-point

`softmax_j = exp(s_j) / Σ exp(s_k)` is invariant to subtracting any constant from all `s`. The
standard stable form subtracts the row max: `exp(s_j − m)` with `m = max_k s_k`. In float this
prevents `exp` overflow. In **fixed-point HW** it does more, and is arguably more important:

- It makes the **exp argument one-sided**: `s_j − m ∈ (−∞, 0]`, so `exp(·) ∈ (0, 1]`. The exp
  LUT then only needs to cover a **negative-argument domain mapped to [0,1]** — a clean,
  bounded, one-sided table (drives the 256-entry direct LUT in §4).
- It **bounds the sum accumulator `l`**: `l = Σ exp(s_j − m) ∈ (0, N]`, with the max term
  contributing exactly the LUT value at argument 0 (≈ 1.0). This bounds the bit-width of `l`
  and the reciprocal input domain (drives the 1/l LUT in §5).
- It removes the need to represent large positive exponentials at all → smaller datapath, no
  saturation drama on the exp output.

### 2.2 Fixed-point softmax HW reference patterns (families)

Common in quantized-transformer / DNN accelerators:

- **Integer/fixed-point softmax with shift-based exp** (e.g. the "I-BERT"-style integer softmax
  family): approximate `exp` on a reduced range after max-subtract using integer polynomial +
  bit-shifts, keep everything in integer. We borrow the *max-subtract + bounded-range* idea but
  **replace the polynomial with a direct LUT** for bit-exactness (§4).
- **LUT-based exp + integer accumulate** (typical FPGA/ASIC inference cores): max-subtract →
  table → integer/fixed-point sum → reciprocal-multiply normalize. This is exactly the C1 shape.
- **"Softmax-free / shift-normalize" approximations**: out of scope — they change numerics and
  break bit-exact equivalence to a standard softmax golden.

C1 pattern (locked): `max-subtract → 256-entry direct exp LUT → fixed-point Σ = l → 1/l LUT →
multiply → O accumulate`. Every step is a table or an exact integer op.

---

## 3. INT8 / quantized-transformer accelerator patterns — systolic vs adder-tree

### 3.1 Dot-product engine families

The QK^T and score*V kernels are both **batched dot products**. Two dominant HW families:

| Family | Pattern | Best when | At N=32 |
|---|---|---|---|
| **Systolic / 2-D PE array** (TPU-class, MXU-style; also many INT8 transformer ASICs) | NxM grid of MAC PEs, data marches through; weight/output-stationary dataflow maximizes operand **reuse** and amortizes DRAM bandwidth | Large GEMMs, high reuse, bandwidth-bound | **Over-engineered.** A 1024-PE array for 65.5K MACs; block-tiling pointless; mapping/control overhead dwarfs the kernel. (Rejected as C11/C12.) |
| **Adder-tree dot** (single wide reduction tree, vector MAC) | one 32-wide INT8 multiply, then log2(32)=5-level INT32 adder tree → 1 dot/cyc | Modest dimensions, compute-bound, area-tight | **Right fit.** Smallest credible fast engine; time-share one tree for both phases. (Selected as engine B / C1.) |

### 3.2 Why adder-tree wins here

- **Dimension matches the tree width exactly**: d_k = d_v = 32 → a 32-wide tree consumes one
  full dot per cycle. No tiling, no partial-sum stitching, no PE-array fill/drain.
- **Time-multiplex across phases**: QK^T (q-row · k-rows) and score*V (weights · v-rows) are
  both 32-wide reductions → **one shared tree** serves both (reuse engine), the core C1 area win
  (one tree, not 32 parallel trees as in C6, not a 1024-PE array as C11/C12).
- **Critical path is shallow and predictable**: INT8×INT8 → INT16 products, 5-level INT32 adder
  tree carry. Easy to reason about for synthesis and for the timing target (~70 cyc/row
  compute, ~2.0–2.5K whole-problem cyc).

### 3.3 Known HW implementation families for attention/transformer inference (named, not cited)

- **TPU / MXU-style systolic GEMM engines** — general matmul backbone; attention runs as two
  GEMMs + softmax. (Bandwidth/reuse regime; our anti-pattern at N=32.)
- **FlashAttention-on-accelerator / fused-attention IP** (GPU-tensor-core fused kernels, and
  ASIC "attention engines") — the fusion idea we adopt; the tiling we drop.
- **Quantized-transformer integer accelerators** (I-BERT-style integer softmax/GELU, INT8
  BERT/ViT inference cores) — source of the **fixed-point max-subtract + LUT exp + integer
  accumulate** softmax pattern.
- **Vector/adder-tree DNN cores** (FPGA INT8 inference, embedded NPUs) — the dot-engine family
  C1 belongs to.

C1 = "fused-attention IP idea" implemented on a "vector/adder-tree DNN core" with
"quantized-transformer integer softmax" — without the systolic array and without tiling.

---

## 4. exp() approximation in HW — LUT vs CORDIC vs polynomial

| Method | Mechanism | Bit-exact reproducibility | Area/latency | Verdict for C1 |
|---|---|---|---|---|
| **Direct LUT (ROM)** | argument → index → stored exp value; pure combinational/ROM read | **Best**: total function, zero arithmetic, contents generated by the *same* script as the golden → bit-identical by construction | Small for 256 entries; 1-cycle | **SELECTED (256-entry direct, no interpolation)** |
| **CORDIC** | iterative shift-add (exp via hyperbolic rotations) | Poor: per-iteration rounding/scaling must be bit-matched; iteration count/order is extra state to replicate | Iterative latency, modest area | Reject — needless reproducibility burden |
| **Polynomial / piecewise-poly** | Horner eval of fitted coeffs on reduced range (+ LUT for coarse segment) | Medium: every multiply/add round point and coeff quantization must match numpy exactly | Multipliers + segment LUT | Reject for primary — extra round points |

### 4.1 Why direct LUT is bit-exact-friendly (the decisive property)

After max-subtract the exp argument is bounded to `(−∞, 0]` and effectively to a small range
(very negative args saturate to 0). A **256-entry direct LUT** quantizes that bounded argument to
an 8-bit index and returns a pre-computed fixed-point exp value. The properties that matter:

- **No arithmetic, no rounding at lookup time** → nothing to "match" except the table contents.
- **The table is data, generated once**: the *exact same generator* (same Q-format, same
  rounding, same saturation) produces the ROM init for RTL **and** the lookup table for the
  numpy golden. Equivalence is then *definitional*, not approximate.
- **Total coverage**: every possible 8-bit index has a defined entry — no undefined inputs, no
  iteration-dependent behavior, no convergence corner cases.

This is why the exp LUT is marked LOCKED (domain consult) in the selected approach: it is the
lowest-risk exp realization for a bit-exact-vs-numpy contract. Interpolation is deliberately
omitted — interpolation reintroduces a multiply + round point per lookup.

**Design note (Phase 2)**: fix (a) input quantization step / index mapping of `s − m` to the
256 indices, (b) saturation index for very-negative args → entry 0, (c) exp-output Q-format. All
three are golden-shared constants.

---

## 5. Fixed-point reciprocal (1/l) — LUT vs Newton-Raphson

`l ∈ (0, N]` after stable softmax (§2.1), a **bounded, one-sided** domain — ideal for a table.

| Method | Mechanism | Deterministic reproducibility | Cost | Verdict |
|---|---|---|---|---|
| **LUT** | normalize `l` to a fixed range (leading-one / exponent extract) → index → stored 1/l mantissa → shift back | **Best**: one ROM read, table generated with golden; no iterative rounding | ROM + small normalize shifter | **SELECTED** |
| **Newton-Raphson** | seed `x0` (often from a small LUT) then `x_{k+1} = x_k(2 − l·x_k)` for 1–3 iters | Harder: each iteration is mul+sub+round; iteration count and per-step rounding must be bit-matched to numpy; convergence/seed corner cases | multiplier(s), multi-cycle | Reject for primary |

### 5.1 Trade-off for *this* project

- The only axis that ranks above area/perf here is **deterministic reproducibility** (bit-exact
  vs numpy). NR's iterative refine multiplies the number of round points that must be replicated
  exactly; LUT collapses it to **one** lookup.
- Domain is small and bounded (`(0,32]`), so a LUT (with leading-one normalization to keep it
  compact) is cheap and fully covers the input range. No accuracy pressure that would force NR's
  refinement.
- Latency: LUT is fixed 1-cycle; NR is multi-cycle and data-dependent if early-out is used (more
  control, more to verify).

Hence reciprocal = **LUT**, LOCKED (domain consult). NR would only be revisited if a future
wider-dynamic-range `l` made the table impractically large — not the case at N=32.

**Design note (Phase 2)**: define `l` normalization (extract shift `e` s.t. `l = m·2^e`,
`m ∈ [1,2)`), index the mantissa into the 1/l LUT, then de-normalize by `2^{−e}`. Shift/round of
the de-normalize is itself a golden-shared round point.

---

## 6. Bit-exact verification methodology (RTL vs fixed-point numpy golden)

Bit-exactness is the **dominant verification contract** for C1. It is achieved **by
construction**, then *checked* by exact integer equality — not approached via tolerance bands.

### 6.1 Single source of truth: shared LUT generation

- **One generator script** emits, from one set of constants: (a) exp LUT ROM init (`.mem`/SV
  `localparam` array) for RTL, **and** (b) the identical exp table array for the numpy golden.
  Same for the 1/l LUT.
- RTL ROM contents and numpy table are **literally the same numbers**. No independent
  re-derivation on either side → no chance of a coefficient/rounding drift between models.

### 6.2 Locked Q-formats

- Every fixed-point signal has a frozen Q-format, agreed before RTL: score `Qm.f` (post
  `1/sqrt(d_k)` scale), exp-output Q-format, O-accumulator Q-format, output O format
  (INT8 requantize default per OPEN-1). The numpy golden uses the **same** integer
  representations (store as ints, not floats) so intermediate values are comparable bit-for-bit.

### 6.3 ONE locked rounding/saturation rule (OPEN-3 — the single bit-exact knob)

- A **single rounding mode** (round-half-to-even / truncate / round-half-up — to be fixed in
  Phase 2) is applied at **every** round point: `1/sqrt(d_k)` scale, exp LUT input
  quantization, reciprocal de-normalize, O requantize.
- **Saturation** rules (clamp on INT32→INT8 requantize, exp-arg underflow → 0, etc.) are
  likewise single-sourced.
- Two-pass softmax is specifically chosen so the **round points and their order are identical**
  to numpy (no mid-flight O rescale to mismatch). This is why OPEN-3 is flagged *high
  criticality, single bit-exact knob*: get this one rule consistent and bit-exactness follows;
  get it inconsistent and every vector mismatches by ±1 LSB somewhere.

### 6.4 Verification flow (per phase 5, anticipated)

1. **Golden first**: numpy fixed-point model (int dtypes, shared LUTs, locked rounding) is the
   reference. Cross-checked against a float reference for *plausibility* (not bit-exact — float
   ref only sanity-bounds the fixed-point golden).
2. **C5 bring-up DUT** (sequential MAC, two-pass) is brought up first and matched bit-exact to
   the numpy golden — validates the golden + LUTs + rounding contract on trivial RTL before C1.
3. **C1** must reproduce the numpy golden **exactly**: integer equality on every intermediate
   that is observable (scores, exp outputs, `l`, `1/l`, O accumulator, final O) — not just final
   O. Per-round-point comparison localizes any ±1 LSB drift to a single rounding/format bug.
4. **Stimulus**: directed corners (all-max row, single-hot row, all-equal scores → uniform
   softmax, saturating scores) + randomized INT8 Q/K/V with fixed seeds. Same vectors drive
   golden and RTL.

### 6.5 What breaks bit-exactness (the watchlist)

- Independent LUT re-derivation on RTL vs golden (must be shared generation).
- Different rounding at any single round point (the OPEN-3 knob applied inconsistently).
- Mid-flight O rescale (the reason online/C3 is higher risk — round order diverges).
- Hidden float in the "golden" (must be pure integer/fixed-point).
- Saturation mismatch (clamp threshold or direction off by one).

---

## 7. How the survey maps to the C1 datapath (traceability)

| C1 datapath element (selected-approach §"Selected Datapath") | Backed by survey section |
|---|---|
| Shared 32-wide adder-tree dot (QK^T + score*V) | §3.2 (adder-tree family), §3.1 (vs systolic) |
| No NxN writeback (fusion kept) | §1.1–§1.3 (FA insight kept, tiling dropped) |
| Two-pass softmax (no running rescale) | §1.3 (why no tiling/rescale at N=32), §2 (max-subtract) |
| max-subtract `s − m` | §2.1 (one-sided exp domain, bounded `l`) |
| 256-entry direct exp LUT | §4.1 (bit-exact-friendly LUT) |
| 1/l LUT (not Newton-Raphson) | §5 (LUT vs NR for reproducibility) |
| Locked rounding + shared LUT gen vs numpy | §6 (bit-exact methodology) |
| INT8 output requantize (OPEN-1 default) | §6.2–§6.3 (Q-format + saturation locked) |

---

## 8. Open items reinforced by this survey

- **OPEN-3 (rounding mode, high)**: §6.3 confirms this is the single dominant bit-exact knob;
  Phase 2 must pick one mode and apply verbatim at all four round points.
- **OPEN-4 (two-pass vs online)**: §1.3 confirms two-pass is correct for N=32 (no memory
  pressure to justify online rescale risk). Online (C3) STRETCH only post bit-exact.
- **OPEN-1 (output format)**: §6.2 — INT8 requantize adds one saturating round point; cleanly
  handled by the locked rounding/saturation rule. Default INT8 stands.
- **OPEN-2 (causal mask)**: not numerically risky — masking sets `s_j → −∞` (or LUT index → exp
  0) before the sum; folds into the max-subtract path as a near-free compile-time `generate`.
