# Design Note: attention-core (C1 Fused Single-Head INT8 Attention) — Overview

- Date: 2026-06-15
- Author: design-note-writer
- Version: 1.0
- Status: Phase 6 Complete
- Project: `kernel_fusion_0` / `fused-single-head-attention-core`

> This is the **definitive design reference** for the attention-core RTL. A new engineer
> should be able to understand, maintain, and extend the design using only this design note
> and the RTL source. The note is split into multiple files (see Document Map below).

---

## Document Map

| File | Contents |
|------|----------|
| `design-note-overview.md` (this file) | Project purpose, key specs, hierarchy, Q-format chain, two-pass/FlashAttention algorithm, decision registry |
| `design-note-ctrl-fsm.md` | `ctrl_fsm` — the 10-state one-hot sequencer (largest module, dedicated file) |
| `design-note-compute.md` | Compute datapath: `dot_engine`, `scale_unit`, `max_tracker`, `exp_lut`, `sum_acc`, `recip_lut` |
| `design-note-storage.md` | Storage/buffers: `q_row_buf`, `k_buf`, `v_buf`, `score_regfile`, `scorev_oacc` |
| `design-note-output.md` | `output_requant` + top-level `attn_core_top` integration |
| `design-note-system.md` | System integration: data flow, control flow, clock/reset, reset sequence, modes |
| `design-note-appendix.md` | Verification summary, known open items / future work, glossary, references |

---

## 1. Overview

### 1.1 Purpose

`attention-core` (codename **C1**) is a fused, single-head, INT8 scaled-dot-product attention
(SDPA) hardware core. For a fixed problem size `N = d_k = d_v = 32`, it computes one attention
output row at a time:

```
O = softmax( (Q · Kᵀ) · 1/√d_k ) · V
```

entirely on-chip, with **no external memory round-trip** between the three sub-operations
(REQ-F-001). The softmax is computed with a **FlashAttention-style numerically-stable two-pass
online softmax** (max-subtract before exp), but realized as the lowest-bit-exact-risk **per-row
two-pass (C1)** flavor rather than the canonical true-online running-rescale (see §4 and ADR-003).

The core is a portfolio/reference design demonstrating a fully fused attention datapath that
materializes **only O(N) state on chip** — it never writes back the N×N = 1024-element score
matrix (REQ-F-010, the binding "fusion" property).

Target application: an INT8 quantized-attention accelerator block for a transformer inference
pipeline, where a single head is the reusable compute primitive.

### 1.2 Key Specifications

| Parameter | Value | Source |
|-----------|-------|--------|
| Problem size | `N = d_k = d_v = 32`, fixed at compile time | REQ-F-002; `attn_pkg::N/DK/DV` |
| Element format | signed INT8 (Q/K/V/O) | REQ-F-003; `attn_pkg::DATA_W=8` |
| Output format | signed INT8 (default); `OUT_FMT=1` = 32-bit passthru (bring-up) | ADR-001; `output_requant` param |
| Softmax flavor | per-row two-pass (C1), max-subtract stable | ADR-003; REQ-F-006 |
| Fusion property | no N×N writeback; only O(N) on-chip state | REQ-F-010 |
| Scale constant | `1/√32 ≈ 11585` in Q0.16 (frozen) | REQ-F-005; `attn_pkg::L_SCALE` |
| Rounding mode | single round-half-up at boundaries {5,11,14}; boundary 15 saturate-only | ADR-002; `attn_pkg::round_half_up` |
| Clock domains | 1 (`sys_clk`); **0 CDC crossings** | REQ-U-001; clock-domain-map.md |
| Reset | `sys_rst_n`, active-low, async-assert/sync-deassert per flop | io_definition.json |
| Interface | streaming valid/ready on q/k/v inputs and o output; `i_start`/`o_done` strobes | io_definition.json |
| Dot-engine pipeline | 3 stages (`L_PIPE=3`) | REQ-U-002; `attn_pkg::L_PIPE` |
| Per-row compute schedule | ~102 cyc/row (compute-only, ratified estimate) | ADR-005 |
| Per-row wall-clock (measured) | 174 cyc/row (incl. Q-row ingest + pipeline drain) | V7-performance.md |
| Module count | 12 datapath/storage + 1 controller = 13 + top | architecture.md summary |
| Synthesis (OSS yosys-slang) | 213,387 µm² ≈ **267 kGE**, **0 latch**, 0 unmapped | V8-synthesis.md |
| Functional verification | bit-exact, **23k+ checks**, 0 mismatch | final-compliance.md |

### 1.3 Design Hierarchy

`attn_core_top` instantiates all 13 modules (1 controller + 12 datapath/storage) and the
internal `op_b` phase mux. There is no deeper hierarchy — the dot engine's 2:1 operand mux is an
internal combinational sub-block, not a separate module (ADR-004).

```d2
direction: down

TOP: attn_core_top {
  label: "attn_core_top\n(import attn_pkg::*)\nparams: CAUSAL, OUT_FMT"

  CTRL: ctrl_fsm {
    label: "ctrl_fsm\n10-state one-hot sequencer"
  }

  STORAGE: Storage / Buffers {
    QB: q_row_buf
    KB: k_buf
    VB: v_buf
    SRF: score_regfile
    OACC: scorev_oacc
  }

  COMPUTE: Compute Datapath {
    DOT: "dot_engine\n(shared, 3-stage,\n2:1 phase mux)"
    SC: scale_unit
    MX: max_tracker
    EXP: "exp_lut\n(+ exp_wbuf)"
    SUM: sum_acc
    RCP: recip_lut
  }

  REQ: output_requant {
    label: "output_requant\n(normalize + INT8 sat)"
  }

  MUX: "op_b mux (phase_sel)\nk_row / v_row -> dot B"
}
```

The package `attn_pkg` (`rtl/include/attn_pkg.sv`) is the single source of truth for all datapath
widths and the shared `round_half_up()` primitive — no module hard-codes a magic-literal width
(REQ-U-003).

---

## 2. The Algorithm

### 2.1 Two-Pass Online Softmax (C1) and the FlashAttention Relationship

Standard attention requires `O[i] = Σ_j softmax(s[i][j]) · V[j]`, where
`s[i][j] = (Q[i]·K[j]) / √d_k`. A naive softmax `exp(s)/Σexp(s)` overflows for large `s`.

The numerically-stable formulation subtracts the row max `m = max_j s[i][j]` before exp:

```
softmax(s[i][j]) = exp(s[i][j] − m) / Σ_k exp(s[i][k] − m)
```

This max-subtract is the **core idea shared with FlashAttention / online softmax**: every exp
argument is `≤ 0`, so `exp(·) ∈ (0, 1]` and never overflows.

This core implements that stability guarantee with the **per-row two-pass (C1)** flavor:

- **Pass 1 (QKᵀ + max):** stream all 32 keys, compute all 32 scaled scores `s[i][j]` (Q17.4),
  store them in `score_regfile` (32×22b = 704b), and track the running max `m`.
- **Barrier (two-pass barrier, `ST_BAR1`):** wait until all 32 scores are stored *and* the final
  `m` is settled (and the dot pipeline has drained).
- **Pass 2 (exp + sum + score·V):** re-read each stored score, compute `exp(s[i][j] − m)` (Q1.15)
  via a 256-entry LUT, accumulate the sum `l = Σ exp` (Q6.15), and accumulate the un-normalized
  weighted value `Σ exp_j · V[j]` into the O accumulator (INT32).
- **Reciprocal + normalize:** compute `1/l` (Q0.16) once via a 64-entry LUT, then apply the single
  normalize multiply `O[i] = round(O_acc · 1/l)` and requantize to INT8.

**Why C1 and not canonical FlashAttention (C3 true-online)?** ADR-003: the C3 running-rescale
multiplies the O-accumulator by `exp(m_new − m_old)` whenever the running max updates. That extra
multiply is *not present* in the numpy reference's standard two-pass golden, creating an
order-of-operations divergence and a much higher bit-exact risk. C1 matches the numpy 2-pass golden
byte-for-byte at the cost of a 704-bit `score_regfile` and a barrier stall. C3 is deferred as a
post-bit-exact STRETCH (a separate ADR would be required to pursue it).

**The SERIAL barrier (ADR-005, the load-bearing trade-off).** QKᵀ and score·V *reuse the same shared
`dot_engine`* under `phase_sel` (ADR-004, area saving; the adder-tree reduction is QKᵀ-only, score·V
forwards row-stationary products on `o_wv` per ADR-006), and score·V's row-stationary accumulate needs
*all 32* exps latched in `exp_wbuf` before its first broadcast-multiply step, so the two stages are
structurally **serial** — score·V cannot begin until exp-gen has fully populated `exp_wbuf` (`ST_BAR2`). This is
the price of the single-engine area saving and is the root cause of the per-row cycle count.

### 2.2 Fixed-Point Q-Format Chain (bit-exact contract spine)

The entire datapath is governed by a frozen Q-format chain. **One rounding mode** —
round-half-up `(v + (1<<(f−1))) >> f` (arithmetic right shift, signed) — is applied at the three
physical round points (boundaries 5, 11, 14). Boundary 15 (requantize) is **saturate-only** (no
second round; ADR-002 MED-2 LOCK). All boundaries are numpy-reproducible with Python integers; float
is used only for one-time offline LUT/const generation (REQ-F-013).

| # | Boundary | Q-format / width | Range | Round? | Block |
|---|----------|------------------|-------|--------|-------|
| 1 | Q/K/V input | INT8 signed (8b) | −128..127 | — | `q_row_buf`/`k_buf`/`v_buf` |
| 2 | element product q·k | INT16 signed | ±16384 | — | `dot_engine` |
| 3 | QKᵀ tree accum (raw) | INT32 signed | ±524288 (2¹⁹) | — | `dot_engine` |
| 4 | scale const 1/√32 | Q0.16 = 11585 | 0.17677 | — | `scale_unit` |
| 5 | scaled score | **Q17.4 signed (22b)** | ±~92682 | **R (>>16)** | `scale_unit` |
| 6 | exp argument (score−m) | Q17.4, clamp [−16, 0] | −16..0 | sat | `exp_lut` |
| 7 | exp LUT index | 8-bit (m−score top 8b) | 0..255 | sat | `exp_lut` |
| 8 | exp LUT output | **Q1.15 unsigned (16b)** | (0, 1.0] | — | `exp_lut` |
| 9 | sum accumulator l | **Q6.15 (24b container)** | [1.0, 32.0] | — | `sum_acc` |
| 10 | reciprocal index | lead-one e∈{0..5} + 6-bit mantissa | — | sat | `recip_lut` |
| 11 | reciprocal 1/l | **Q0.16 (16b)** | [1/32, 1.0] | **R (recompose >>e)** | `recip_lut` |
| 12 | per-column product exp·V | 24b signed (WV_W) | ≤2²² | — | `dot_engine` / `scorev_oacc` |
| 13 | O accumulator | INT32 signed (ACC_W) | ≤2²⁷ (4b headroom) | — | `scorev_oacc` |
| 14 | normalize O·1/l | INT32 from 48b product, >>31 | — | **R (>>31)** | `output_requant` |
| 15 | requantize INT8 | INT8 signed (8b) | −128..127 | **sat-only** | `output_requant` |

Width derivations live in `attn_pkg`: `RAW_W=32`, `SCORE_W=22` (`SCORE_INT=18`+`SCORE_FRAC=4`),
`EXP_W=16` (Q1.15), `L_W=24` (Q6.15 container), `INV_W=16` (Q0.16), `WV_W=24`, `ACC_W=32`,
`NORM_SHIFT = EXP_FRAC(15) + RECIP_FRAC(16) = 31`, `OUT_W=8`.

The index alignment trick (boundary 7): scaled score is Q17.4 (`SCORE_FRAC=4`), so the exp LUT step
is `2⁻⁴ = 16/256` and the index `m − score_j` is a direct bit-slice — no rescale (REQ-F-007).

---

## 3. Design Decision Registry (ADR cross-reference)

Every non-obvious choice is anchored to an Architecture Decision Record under `docs/decisions/`.
The chain is coherent: ADR-003 (two-pass) → ADR-004 (tree reuse) → ADR-005 (serialization
consequence + perf re-baseline) → ADR-006 (row-stationary realization preserving bit-exactness).

| # | Decision | Chosen | Alternative rejected | Rationale / trade-off | ADR |
|---|----------|--------|----------------------|-----------------------|-----|
| 1 | Output format | INT8 requantize (+`OUT_FMT=1` passthru build aid) | 32b Qm.f passthrough as iron port | Smallest/production-realistic; reuses round-half-up (no new bit-exact knob). Ambiguity 0.45 near-threshold but one-sided for production. | ADR-001 |
| 2 | Rounding mode | round-half-up @{5,11,14}, sat-only @15 | truncate (neg bias); round-half-even (2–3× HW, hard to reproduce in numpy int) | Cheapest deterministic, reproducible verbatim RTL↔numpy. Slight +bias on ties (negligible @INT8). | ADR-002 |
| 3 | Softmax flavor | per-row two-pass (C1) | C3 true-online running-rescale (canonical FlashAttention) | Lowest bit-exact risk (matches numpy 2-pass byte-for-byte); 704b regfile small. Cost: barrier stall. | ADR-003 |
| 4 | score·V datapath | reuse shared `dot_engine` via `phase_sel` mux (multiplier shared; adder-tree reduction QKᵀ-only, score·V forwards products on `o_wv` per ADR-006) | C2 separate accumulator (~7–8k gates, out of band) | Area in REQ-P-003 band; QKᵀ/score·V temporally disjoint → 0 throughput loss. Cost: +0.15ns crit-path; exp_wbuf serialization. | ADR-004 |
| 5 | Perf re-baseline | accept ~102 cyc/row compute; REQ-P non-binding | outer-product MAC (out of band); cross-row pipeline (blocked by single shared engine) | Keeps REQ-A-005 + area band; functional iron unaffected. **User-ratified.** | ADR-005 |
| 6 | score·V realization | row-stationary 1/cyc accumulate (exp_j broadcast × V row j) | column inner-product + relabel (no faithful golden); separate tree (area) | Faithful per-block goldens → bit-exact by construction; v_buf row-read. Preserves ADR-005 SERIAL barrier. | ADR-006 |

All six ADRs are Accepted/Ratified and consistently realized in RTL (verified in design-review.md §3.3).

---

Continue to: `design-note-ctrl-fsm.md` → `design-note-compute.md` → `design-note-storage.md`
→ `design-note-output.md` → `design-note-system.md` → `design-note-appendix.md`.


---

## Consistency Check 2 Log
- Date: 2026-06-15
- Scope: all Phase-6 deliverables (code-review.md, design-review.md, design-note-*.md [6 files], improvements.md)
- Items checked: 6 (narrative coherence, traceability, completeness, terminology, no contradictions, diagram consistency)
- Inconsistencies found: 1
- Corrections applied:
  1. improvements.md Phase-count transposition — header said "Phase B: 3 / Phase C: 4" and roadmap §Phase-C header said "4 items", but the roadmap body lists B={B-1,B-2,B-3,FI-1}=4 and C={C-1,C-2,C-3}=3 (total 13). Corrected header line and §Phase-C heading to B:4 / C:3. Category-summary table (Major=5, Fill-in=4, QW=4, total 13) was already correct.
- Verified consistent (no change):
  - Narrative: two-pass C1, SERIAL barrier (ST_BAR2), shared dot tree (phase_sel), launch-vs-result counter domains, V7 174-vs-102 measurement-scope, STA HIGH carry-forward — identical across all 4 doc families.
  - Traceability: every improvements.md item carries a Traceability column mapping to a code-review/design-review finding ID; STA-watch correctly deduplicated (code HIGH = design D-2 = MIN-9 = A-1).
  - Completeness: design note covers all 13 modules + top + system (== 15 files in code-review scope).
  - Terminology: kGE, row-stationary, exp_wbuf, phase_sel, SERIAL/two-pass barrier — glossary (appendix §4) matches usage everywhere.
  - No contradictions: MIN-8 drain_cnt OBSOLETE consistent in all docs (post-CC1); 267 kGE / 0-latch / 23,196 checks / 9 asserts+3 covers identical everywhere.
  - Diagrams: D2 for all block/hierarchy, Mermaid for all FSM/flow/quadrant/roadmap; 0 ASCII art (grep-confirmed). design-note hierarchy D2 == design-review §2 hierarchy.
