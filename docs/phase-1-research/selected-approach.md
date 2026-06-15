# Phase 1 Research — Selected Approach

- Date: 2026-06-14
- Author: spec-analyst (Phase 1 selection synthesis)
- Source: `docs/phase-1-research/solution-tree.json`, `docs/phase-1-research/candidate-comparison.md`
- Project: fused single-head SDPA core (N=32, d_k=d_v=32, INT8/INT32, fixed-point softmax)

---

## ⚠️ User Confirmation Required

> **AskUserQuestion is unavailable in this environment.** The selection below is a
> **DATA-DRIVEN RECOMMENDATION pending user confirmation.** Three decisions are deferred to the user.
> If the user is silent, the listed **default assumptions** apply and scope is locked.

| # | Decision | Recommendation | Default if silent | Bound open item |
|---|----------|----------------|-------------------|-----------------|
| 1 | Confirm **C1 as primary** candidate | C1 = adder-tree 32-wide INT8 dot, two-pass online softmax | **C1 primary** | OPEN-4 |
| 2 | **Output O format**: INT8-requantized vs fixed-point passthrough | resolve in Phase 2 | **INT8 output** | OPEN-1 |
| 3 | **Causal mask**: free compile-time option vs omit | compile-time `generate` bound (near-free) | **causal mask omitted (scope-locked)** | OPEN-2 |

If no user response is received, Phase 2 proceeds with: **C1 primary, INT8 output, causal mask omitted.**

---

## Selected Candidate — C1 (PRIMARY)

**C1 = `qkt_engine=B / softmax_flavor=two-pass / scorev_engine=reuse`, exp_lut=256-direct, reciprocal=LUT.**
Weighted portfolio score **4.50** (highest, Pareto-optimal).

Adder-tree 32-wide INT8 dot engine (engine B), **shared/time-multiplexed for both QK^T and score*V**,
per-row **two-pass online softmax** (no running rescale → lowest bit-exact risk), 256-entry direct exp LUT,
LUT reciprocal, locked rounding + saturation shared verbatim with the numpy golden model.

### Rationale

- **Lowest bit-exact risk** (risk axis = 5/5): two-pass softmax has no running rescale of the O accumulator,
  so there is a single shared round point and no order-of-operations divergence from numpy. This is the
  dominant portfolio risk and C1 minimizes it.
- **Highest feasibility** (feas = 5/5): smallest credible fused datapath, comfortably fits the 1-2 week budget.
- **Smallest credible area** among fast engines: one shared 32-wide adder-tree (not 32 parallel trees as C6,
  not a 1024-PE systolic array as C11/C12).
- **Showcase**: fused single-head attention with a shared dot engine demonstrates the key Flash-Attention
  insight (no NxN score-matrix writeback) without the online-rescale risk. Causal mask available as a
  near-free compile-time `generate` option (folds in C7).

### Supporting roles (not the primary build)

- **BRING-UP / AREA FLOOR — C5** (`A / two-pass / separate`, score 4.30): single sequential MAC, two-pass softmax.
  Trivial RTL, smallest gate count (~1-2K). Use as the **first bring-up DUT and golden cross-check** before C1.
  ~66K cyc sim is acceptable.
- **STRETCH (optional) — C3** (`B / online / reuse`, score 2.80): true single-pass online softmax (canonical
  Flash-Attention) on the **same engine B**. High portfolio narrative value, but higher order-of-ops bit-exact
  risk. **Pursue ONLY after C1 is bit-exact and time remains.**
- **FALLBACK — C2** (`B / two-pass / separate`): dedicated score*V accumulator if the reuse time-mux
  complicates timing/control.

---

## Performance Targets

| Metric | Target | Basis |
|--------|--------|-------|
| Per-**row** compute throughput | **~70 cyc/row** (per-row compute units, consult figure) | engine B 1 dot/cyc |
| Whole-problem (32-row) compute cycles | ~2.0K–2.5K cyc (QK^T 1,024 + score*V 1,024 + softmax/exp/recip overhead) | 32 rows × ~70 cyc/row ≈ 32×32 score-cyc + 32×32 dot-cyc |
| Total work | ~65.5K MACs (QK^T 32,768 + score*V 32,768) | N×N×d, two phases |
| Critical path | adder-tree depth log2(32)=5 adds + INT32 carry | engine B |
| Area budget | **low-thousands gates** (Yosys generic/abc, no-liberty); ~3–6K combinational/control | rel. comparison |
| K/V buffers | ~2KB INT8 (16Kb) sequential cells, common to all candidates | — |

Latency note: total latency ≈ compute cycles (~2.0K–2.5K) + pipeline fill/softmax overhead; no NxN writeback
stall. C5 reference floor ≈ 66K cyc (slow, sim-only sanity DUT).

---

## Key Algorithm Parameters

| Parameter | Value | Status |
|-----------|-------|--------|
| Dimensions | seq_len N=32, d_k=32, d_v=32, heads=1 | LOCKED (spec §2/§7) |
| Input precision | Q/K/V = INT8 | LOCKED |
| QK^T accumulator | INT32 | LOCKED |
| score*V accumulator | INT32 | LOCKED |
| Score scale | × 1/sqrt(d_k), fixed-point Qm.f | LOCKED |
| Softmax | fixed-point, per-row two-pass (no running rescale) | C1 selection |
| exp | **256-entry direct LUT** (no interpolation) | LOCKED (domain consult) |
| reciprocal (1/l) | **LUT** (not Newton-Raphson) | LOCKED (domain consult) |
| Q-formats | score Qm.f (post 1/sqrt(d_k)), exp-output Q-format, O-acc Q-format | resolve Phase 2 |
| **Rounding mode** | **ONE mode shared verbatim with numpy golden** (round-half-to-even / truncate / round-half-up) | **OPEN-3, high criticality — single bit-exact knob** |
| Output O format | INT8 requantize **(default)** vs fixed-point passthrough | OPEN-1, pending user |

---

## Eliminated Candidates

### Pruned in solution tree (not carried)

| Cand | Config | Rejection reason |
|------|--------|------------------|
| C9  | C / online / separate | Stacks 32-unit area against online order-of-ops risk; no gain over C3 (FA story) or C6 (throughput). Exceeds 1-2wk verify budget. |
| C10 | A / online / **separate** | Worst-of-both: slowest sequential engine AND online rescale risk, no benefit. Online solves a memory-pressure problem absent at N=32. *(scorev_engine taxonomy corrected: reuse→separate)* |
| C11 | D / online / separate | 1024-PE systolic array massively over-engineered for 65.5K MACs; block-tiling pointless at N=32; cannot bring-up+verify+synth in budget. |
| C12 | D / two-pass / separate | Systolic array over-engineered regardless of softmax flavor; same area/budget objection as C11. |

### Carried but not selected as primary

| Cand | Config | Why not primary |
|------|--------|-----------------|
| C2 | B / two-pass / separate | Weakly dominated by C1 (extra accumulator area); kept as control-simplicity fallback. |
| C3 | B / online / reuse | High bit-exact risk (online order-of-ops); STRETCH only after C1 bit-exact. |
| C4 | B / online / separate | Dominated by C3 on showcase/area; conditional fallback to C3. |
| C5 | A / two-pass / separate | Slowest (~66K cyc), low showcase; retained as area floor / golden bring-up DUT. |
| C6 | C / two-pass / separate | Large area (~32 trees, 30–60K gates); throughput showcase, tight verify+synth in budget. |
| C7 | B / two-pass / reuse +causal | Not a separate datapath — folded into C1 as compile-time `generate` option. |
| C8 | B / two-pass / reuse +INT8 out | Adds a requant round point (risk 4/5); valid as OPEN-1 output-format research carry. |

---

## Selected Datapath (engine B, reuse) — Block Diagram

```d2
direction: right
qmem: Q row buf [32xINT8] {shape: cylinder}
kmem: K buf [32x32 INT8] {shape: cylinder}
vmem: V buf [32x32 INT8] {shape: cylinder}
dot: adder-tree dot\n(32-wide INT8, INT32 acc)\nSHARED QK^T + score*V {shape: hexagon}
scale: x 1/sqrt(d_k)\n(fixed-pt)
explut: exp LUT\n256-entry direct {shape: page}
soft: softmax ctrl\n(m, l, two-pass)
recip: 1/l LUT {shape: page}
oacc: O accumulator [INT32]
out: O out [INT8 default / Qm.f]

qmem -> dot: q row
kmem -> dot: k rows
dot -> scale: raw score [INT32]
scale -> soft: scaled score
soft -> explut: x - m
explut -> soft: exp
vmem -> dot: v rows (score*V phase)
soft -> dot: weights (score*V phase)
dot -> oacc: weighted V [INT32]
soft -> recip: l
recip -> oacc: 1/l
oacc -> out: O
```

## Selected Softmax Flow (two-pass, per row) — Mermaid

```mermaid
flowchart TD
  A1[row i: compute 32 scores via shared dot] --> A2[pass1: find max m, accumulate sum l of exp]
  A2 --> A3[pass2: normalize w_j = exp / l via 1/l LUT]
  A3 --> A4[score*V accumulate via shared dot -> O_i]
  A4 --> A5[output O_i: INT8 requantize default / Qm.f passthrough]
```

## Candidate Selection Map — Mermaid

```mermaid
flowchart LR
  C1["C1 (PRIMARY)\nB / two-pass / reuse\nscore 4.50"]:::primary
  C5["C5 (FLOOR/BRING-UP)\nA / two-pass / sep\nscore 4.30"]:::ref
  C3["C3 (STRETCH)\nB / online / reuse\nscore 2.80"]:::stretch
  C2["C2 (FALLBACK)\nB / two-pass / sep"]:::fb
  C5 -->|"first bring-up + golden DUT"| C1
  C1 -->|"if reuse mux timing hurts"| C2
  C1 -->|"if FA story wanted + time left"| C3
  classDef primary fill:#bdf,stroke:#06c,stroke-width:3px;
  classDef ref fill:#dfd,stroke:#080;
  classDef stretch fill:#fdd,stroke:#c00;
  classDef fb fill:#eee,stroke:#888;
```

---

## Open Items Carried to Phase 2

| ID | Topic | Default | Criticality |
|----|-------|---------|-------------|
| OPEN-1 | Output O format INT8 vs fixed-point | **INT8 requantize** | medium |
| OPEN-2 | Optional compile-time causal mask | **omit (scope-locked)** | low |
| OPEN-3 | Rounding mode locked across exp-LUT/reciprocal/requantize | TBD, shared verbatim w/ numpy | **high (single bit-exact knob)** |
| OPEN-4 | Softmax flavor two-pass vs online | **two-pass (C1)** | medium |
