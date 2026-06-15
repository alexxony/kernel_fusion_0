# Phase 1 Research — Candidate Comparison Matrix

- Date: 2026-06-14
- Author: rtl-architect (Phase 1 solution-tree validation + DSE)
- Source: `specs/attention-core-spec.md`, `docs/phase-1-research/solution-tree.json`
- Scope: fused single-head SDPA core, N=32, d_k=d_v=32, INT8/INT32, fixed-point online softmax (256-entry exp LUT, LUT reciprocal), no NxN writeback, Verilator+cocotb bit-exact vs numpy, Yosys no-liberty, 1-2 week portfolio budget.

---

## TASK 1 — Solution Tree Validation

### Combinatorial coverage

Architecture dimensions:
- `qkt_engine` ∈ {A=seq 1-MAC, B=adder-tree 32-wide, C=row-parallel 32 units, D=32×32 systolic}
- `softmax_flavor` ∈ {two-pass, online}
- `scorev_engine` ∈ {reuse, separate}

Hard structural constraint (from `architecture_dimensions.scorev_engine`): **`reuse` is only feasible/clean when `qkt_engine=B`** (the shared adder-tree dot unit IS engine B). For A/C/D the score*V path cannot cleanly share the QK^T datapath, so only `separate` is valid.

Enumerating valid distinct **datapath architectures**:

| qkt | valid (softmax × scorev) combos | count | leaf ids |
|-----|--------------------------------|-------|----------|
| A   | {2p,sep}, {online,sep} | 2 | C5; **C10 mislabeled** |
| B   | {2p,reuse}, {2p,sep}, {online,reuse}, {online,sep} | 4 | C1, C2, C3, C4 |
| C   | {2p,sep}, {online,sep} | 2 | C6, C9 |
| D   | {2p,sep}, {online,sep} | 2 | C12, C11 |
| **total** | | **10** | |

C7, C8 are **not new architectures** — they are C1 + a micro-scope option (C7 = +compile-time causal generate-bound; C8 = +INT8 requantize output stage). Correctly modeled as micro-scope variants, not separate datapaths.

### Finding 1 — C10 violates the `reuse` structural constraint (taxonomy bug, not a feasibility loss)

C10 is declared `qkt_engine=A, scorev_engine=reuse`. But `reuse` means time-multiplexing the **engine-B adder-tree** for both QK^T and score*V. With a sequential single-MAC (A), there is no adder-tree to share; "reuse" of a single MAC for both phases is just sequential scheduling, which is a different (and even cheaper) thing. The clean A-family online node should be **`{A, online, separate}`**.

This does **not** change the prune verdict — any A+online node is dominated for the same stated reason (sequential engine gains nothing from online at N=32, pays order-of-ops risk). The pruned set is still correct; the *label* on C10 should read `scorev_engine=separate`. Recommend correcting C10's `scorev_engine` field to `separate` for taxonomic consistency. No missing feasible architecture results.

### Finding 2 — Prune set is correctly justified

- **C11, C12 (qkt=D systolic 1024-PE):** Correctly pruned. 1024 PEs for ~65.5K total MACs is ~2 orders of magnitude over-provisioned; block-tiling is pointless at N=32; cannot bring-up + bit-exact verify + synth in 1-2 wk. Both softmax flavors pruned for the same area/budget reason — correct that the prune is independent of softmax flavor. ✓
- **C9 (qkt=C row-parallel + online):** Correctly pruned. Stacks 32-unit area against online order-of-ops bit-exact risk with no portfolio gain over C3 (FA story at engine-B cost) or C6 (throughput with low-risk two-pass). ✓
- **C10 (qkt=A + online):** Correctly pruned on merits (worst-of-both: slowest engine + online risk, zero benefit since online solves a memory-pressure problem that does not exist at N=32). Only the `scorev` label is wrong (Finding 1). ✓

### Finding 3 — No feasible architecture is missing

All 10 valid datapath architectures are represented across the 12 leaves (C5/C10→A; C1-C4→B; C6/C9→C; C11/C12→D). The two micro-scope options (output format, causal) are captured as C7/C8 and as `open_items` OPEN-1/OPEN-2. No additional branch is warranted within the hard-locked scope.

One optional **carry-candidate worth noting** (not a new architecture, a packaging note): a **two-pass with score-row recompute instead of buffer** variant of C1 exists — pass-1 computes the 32 scores to get max+sum without storing them, pass-2 recomputes the 32 scores. It trades a 32-entry score row buffer (~32×(score-width) bits) for 2× the QK^T cycles (~140 vs ~70). At N=32 the buffer is tiny, so the buffered C1 dominates; the recompute variant is not worth a separate leaf. Noted, not added.

### Completeness verdict

**TREE COMPLETE — PASS.** All 10 feasible datapath architectures are covered. Prune set {C9, C10, C11, C12} is correctly justified on area/budget/risk grounds. One minor taxonomy correction recommended (C10 `scorev_engine: reuse → separate`); it does not alter any verdict and adds no missing branch.

---

## TASK 2 — Comparison Matrix (8 carried candidates C1–C8)

### Cycle-count basis

- QK^T total work = N rows × N keys × d_k = 32×32×32 = 32,768 MACs. Score*V = N rows × d_v outs × N keys = 32×32×32 = 32,768 MACs. Total ≈ 65.5K MACs (matches consult).
- **Engine B (adder-tree, 1 dot/cyc):** QK^T = 32×32 = 1,024 score-cyc; score*V = 32×32 = 1,024 dot-cyc. ~2,048 compute cyc + softmax/exp/recip overhead per row. (The "~70 cyc" figure in the consult is per-row compute, not whole problem.)
- **Engine A (single MAC):** ~65.5K MAC-cyc serialized ≈ 66K cyc.
- **Engine C (32 dot-units):** one score-row (32 scores)/cyc → QK^T ~32 cyc; score*V similar order → low-hundreds cyc total with softmax overhead.

### Datapath topology (engine B, reuse) — D2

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
out: O out [Qm.f / INT8]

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

### Two-pass vs online softmax flow — Mermaid

```mermaid
flowchart TD
  subgraph TWO_PASS["two-pass (C1,C2,C5,C6,C7,C8) — low bit-exact risk"]
    A1[row i: compute 32 scores] --> A2[pass1: find max m, accumulate sum l of exp]
    A2 --> A3[pass2: normalize w_j = exp / l]
    A3 --> A4[score*V accumulate -> O_i]
  end
  subgraph ONLINE["online (C3,C4) — canonical FA, higher risk"]
    B1[row i, key j stream] --> B2[update running m', rescale l and O acc by exp m-m']
    B2 --> B3[add exp(s_j - m') * V_j to O acc]
    B3 --> B4{j < N?}
    B4 -->|yes| B1
    B4 -->|no| B5[final normalize O_i by 1/l]
  end
```

### Comparison matrix

| Cand | qkt / softmax / scoreV | MAC / mult count | running-state bytes | total cycles (32×32) | Yosys-generic gate order | critical path | bit-exact risk | 1-2wk feasibility |
|------|------------------------|------------------|---------------------|----------------------|--------------------------|---------------|----------------|-------------------|
| **C1** | B / two-pass / reuse | 1× 32-wide adder-tree (32 INT8 mult) | Q row 32B, K 1KB, V 1KB, m/l ~8B, score row 32×~3B≈96B, O acc 32×4B=128B | ~2.0K–2.5K | **small–med (~3–6K gates)** | adder-tree depth (log2(32)=5 adds) + INT32 carry | **low** (two-pass, no running rescale; single shared round point) | **yes** |
| **C2** | B / two-pass / separate | 1× 32-wide tree (QK^T) + dedicated score*V MAC/acc | as C1 + 2nd acc 128B | ~2.0K–2.4K (no mux stalls) | med (~4–7K) | adder-tree depth; parallel score*V acc | **low** (same as C1; simpler control) | **yes** |
| **C3** | B / online / reuse | 1× 32-wide tree shared | Q row 32B, K 1KB, V 1KB, running m,l ~8B, O acc 128B (NO score row buffer) | ~2.0K–2.6K (rescale overhead) | small–med (~4–7K, +rescale mult) | exp→rescale→O-acc path (mult+add in feedback) | **high** (running rescale order-of-ops; exp(m−m′) sequencing vs numpy) | **tight** |
| **C4** | B / online / separate | 1× tree (QK^T) + dedicated score*V acc + rescale mult | as C3 + 2nd acc 128B | ~2.0K–2.5K | med (~5–8K) | exp→rescale path, but pipelined separately from QK^T | **high** (online order-of-ops; slightly cleaner pipeline than C3) | **tight** |
| **C5** | A / two-pass / separate | **1 MAC total** | Q row 32B, K 1KB, V 1KB, m/l 8B, score row 96B, O acc 128B | **~66K** | **smallest (~1–2K gates)** | single MAC mult+acc (shallow) | **low** (two-pass; minimal datapath = minimal round points) | **yes** (trivial RTL; slow sim OK on 18 cores) |
| **C6** | C / two-pass / separate | **32× 32-wide trees** (≈1024 INT8 mult) + score*V acc | Q row 32B, K 1KB, V 1KB, m/l 8B, full score row 96B, O acc 128B | **~200–400** | **large (~30–60K gates)** | 32 parallel trees fan-in; muxing into softmax | **low** (two-pass) | **tight** (RTL ok, but 32-unit verify + synth area pressure in budget) |
| **C7** | B / two-pass / reuse +causal | = C1 (causal = generate-bound) | = C1 (j≤i shrinks score row use) | ~1.0K–2.5K (fewer scores, triangular) | small–med (~3–6K, no datapath add) | = C1 | **low** (zeroing/skip upper scores; mask must match numpy) | **yes** |
| **C8** | B / two-pass / reuse +INT8 out | = C1 + requantize/saturate stage | = C1 + tiny requant regs | ~2.0K–2.5K | small–med (~3–6K, +1 requant) | = C1 + requant round/sat | **low–med** (extra rounding/saturation point to lock vs numpy) | **yes** |

Notes:
- "Gate order" is rough Yosys generic/abc (no liberty) intuition for relative comparison, not signoff numbers. K/V buffers (~2KB INT8 = 16Kb) dominate sequential-cell area but are common to all candidates; the gate spread above is combinational/control logic.
- Engine-C (C6) MAC count assumes 32 full 32-wide trees instantiated; that is the area driver.

### Weighted score (portfolio weights)

Weights: bit-exact risk **30%**, implementation effort/feasibility **30%**, area **20%**, throughput **10%**, design-showcase value **10%**. Each axis scored 1–5 (5 = best for portfolio). Risk: low=5, med=3, high=1. Feasibility: yes=5, tight=3, no=1. Area: smallest=5 … large=2. Throughput: faster=higher. Showcase: canonical-FA / completeness story.

| Cand | risk(30) | feas(30) | area(20) | thru(10) | showcase(10) | **weighted** |
|------|---------|---------|---------|---------|-------------|-------------|
| **C1** | 5 | 5 | 4 | 3 | 4 | **4.50** |
| **C2** | 5 | 5 | 4 | 3 | 3 | **4.40** |
| **C3** | 1 | 3 | 4 | 3 | **5** | **2.80** |
| **C4** | 1 | 3 | 3 | 3 | 5 | **2.70** |
| **C5** | 5 | 5 | **5** | 1 | 2 | **4.30** |
| **C6** | 5 | 3 | 2 | **5** | 4 | **3.90** |
| **C7** | 5 | 5 | 4 | 3 | 4 | **4.50** |
| **C8** | 4 | 5 | 4 | 3 | 4 | **4.20** |

Weighted = 0.30·risk + 0.30·feas + 0.20·area + 0.10·thru + 0.10·showcase, normalized /5 → shown ×5 scale.

Sample calc C1: (0.30·5 + 0.30·5 + 0.20·4 + 0.10·3 + 0.10·4) = 1.5+1.5+0.8+0.3+0.4 = **4.50**.
C3: (0.30·1 + 0.30·3 + 0.20·4 + 0.10·3 + 0.10·5) = 0.3+0.9+0.8+0.3+0.5 = **2.80**.

### Pareto analysis

Axes (maximize): low-risk, high-feasibility, low-area, high-throughput, high-showcase.

- **C1** — Pareto-optimal. Best balance; dominates C2 (same risk/feas/area, C1 slightly higher showcase via shared-unit elegance) — C2 stays non-dominated only on control-simplicity (an effort sub-axis), so keep as fallback.
- **C5** — Pareto-optimal. Uniquely best area (single MAC) and best feasibility; only loses on throughput. Non-dominated.
- **C6** — Pareto-optimal. Uniquely best throughput (row-parallel). Non-dominated despite large area.
- **C3** — Pareto-optimal. Uniquely best showcase (true online FA softmax). Non-dominated despite high risk.
- C2 — weakly dominated by C1 except on control-simplicity; **conditional fallback**, not on the primary frontier.
- C4 — dominated by C3 on the showcase/area trade unless separate-acc pipelining is needed; conditional fallback to C3.
- C7 — Pareto-tied with C1 (adds causal showcase at no datapath cost); fold into C1 as a compile-time option rather than a separate build.
- C8 — dominated by C1 on risk (adds a requant round point) but valid as an output-format research carry (OPEN-1).

**Pareto frontier: {C1, C5, C6, C3}** (+ C7 folded into C1).

---

## Recommendation — Top candidates

```mermaid
flowchart LR
  C1["C1 (PRIMARY)\nB / two-pass / reuse\nscore 4.50"]:::primary
  C5["C5 (FLOOR)\nA / two-pass / sep\nscore 4.30"]:::ref
  C3["C3 (STRETCH)\nB / online / reuse\nscore 2.80"]:::stretch
  C6["C6 (THRU)\nC / two-pass / sep\nscore 3.90"]:::thru
  C2["C2 (FALLBACK)\nB / two-pass / sep"]:::fb
  C1 -->|"if mux timing hurts"| C2
  C1 -->|"if FA story wanted + time left"| C3
  C1 -->|"if throughput showcase"| C6
  C1 -->|"area sanity DUT"| C5
  classDef primary fill:#bdf,stroke:#06c,stroke-width:3px;
  classDef ref fill:#dfd,stroke:#080;
  classDef stretch fill:#fdd,stroke:#c00;
  classDef thru fill:#ffd,stroke:#aa0;
  classDef fb fill:#eee,stroke:#888;
```

1. **C1 — PRIMARY (score 4.50, Pareto).** B adder-tree shared QK^T+score*V, per-row two-pass softmax with a 32-entry score-row buffer. Lowest bit-exact risk (no running rescale, single shared round point), smallest credible portfolio design, comfortably fits 1-2 wk. Adopt C7's causal mask as a compile-time `generate` option (free showcase).

2. **C5 — REFERENCE FLOOR (score 4.30, Pareto).** Single-MAC sequential, two-pass. Trivial RTL, smallest area, ideal as the bit-exact "golden DUT" / area floor and as a first bring-up vehicle before C1. ~66K cyc sim is fine on 18 cores.

3. **C3 — STRETCH / SHOWCASE (score 2.80, Pareto).** Canonical Flash-Attention online running-rescale on the shared engine-B unit. Highest portfolio narrative value, but high bit-exact risk (order-of-ops vs numpy) and tight on budget — pursue only after C1 is bit-exact and time remains. C4 is its separate-acc fallback if rescale pipelining fights the reuse mux.

Secondary fallbacks: **C2** (separate score*V acc if reuse time-mux complicates timing/control) and **C8** (INT8 requantized output as the OPEN-1 output-format research carry).

### Trade-off summary

| Candidate | Pick it when | Cost you accept |
|-----------|--------------|-----------------|
| C1 | default — want bit-exact fast, small, clean fused datapath | moderate throughput (~2K cyc), reuse mux control |
| C5 | want an area floor / first bring-up / golden DUT | ~66K cyc (slow), low showcase |
| C3 | want the real canonical-FA online-softmax story | high bit-exact risk, tight budget |
| C6 | want a throughput/parallelism showcase | large area (~32 trees), tighter verify+synth |
| C2 | C1 reuse mux hurts timing/control | 2nd accumulator area |
| C8 | researching INT8 output format (OPEN-1) | extra requantize round/sat point to lock vs numpy |
