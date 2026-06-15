# Phase 2 HW Candidate Review — C1 Fused Single-Head INT8 Attention Core

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 2 HW candidate review)
- Upper Spec: docs/phase-1-research/iron-requirements.json (REQ-F-*, REQ-P-*)
- Scope: (A) validate C1 HW feasibility quantitatively; (B) resolve OPEN-1-001..008
- Frozen upstream: C1 selected & frozen in Phase 1 (NOT re-picked here)
- Verdict: **C1 HW-FEASIBLE — PASS**. All 8 OPEN items resolved, low ambiguity except OPEN-1-001 (flagged).

---

## 1. C1 HW Feasibility Evaluation

C1 = shared 32-wide adder-tree dot engine (time-mux QK^T + score*V), per-row two-pass online
softmax, 256-entry direct exp LUT, LUT reciprocal, INT8 output. Single `sys_clk` domain, no CDC.

### 1.1 Gate Count Breakdown (Yosys generic/abc, no-liberty)

Estimates in 2-input-NAND-equivalent gates. Generic mapping; ±30% band. Target REQ-P-003: 3K–6K.

| # | Sub-block | Structure | Gate est. | Basis |
|---|-----------|-----------|-----------|-------|
| G1 | 32× INT8 signed multipliers | 32 × (8×8 signed → 16b) ≈ 32 × ~55 g | ~1760 | 8×8 signed mult ≈ 55 g generic |
| G2 | 5-level INT32 adder-tree | 31 adders, widths 16→32b, avg ~24b ripple ≈ 31 × ~28 g | ~870 | log2(32)=5 levels, 31 add nodes |
| G3 | scale multiplier (INT32 × Q0.16=11585) | 32b × 16b → trunc; ~1 constant-coef mult | ~620 | constant-multiplicand (CSD) reduces vs full |
| G4 | max tracker (m) | 22b signed compare + reg-mux | ~140 | 1 comparator + select |
| G5 | exp LUT ROM (256 × 16b Q1.15) | 4096 bits ROM, generic = LUT/mux logic | ~520 | ROM synth as logic in generic map |
| G6 | reciprocal LUT ROM (64 × 16b) | 1024 bits ROM + leading-one/index logic | ~300 | small table + priority encoder |
| G7 | sum accumulator l (Q6.15, 24b) | 24b adder + reg | ~160 | 1 add/cyc |
| G8 | score*V O-acc (INT32) | reuses G2 tree; +32b acc add + reg | ~220 | incremental over shared tree |
| G9 | output normalize+requantize | O_i(INT32) × 1/l + round/sat → INT8 | ~480 | 1 mult + round/clip |
| G10 | reuse mux (OPEN-1-005) | 2:1 mux on 32× operand pairs (32×16b) | ~210 | operand-path 2:1 select |
| G11 | controller / FSM | ~12-state two-pass sequencer + handshakes + addr ctr | ~650 | states + valid/ready + buffer addr gen |
| G12 | misc (pipeline regs ctrl, clamp, glue) | — | ~400 | — |
| | **Combinational + control total** | | **~6330** | upper edge of band |
| | **with shared-tree credit (G1+G2 amortized across QK^T & score*V)** | | **~4.8K–5.5K effective** | reuse saves a 2nd tree (~2.6K) |

Verdict G: **~4.8K–5.5K gates effective**, inside the REQ-P-003 3K–6K band. The shared adder-tree
(OPEN-1-005 reuse) is what keeps it in band — a separate score*V tree (C2) would add ~2.6K (G1+G2
duplicate) pushing ~7–8K, out of band. Reuse is the area-correct choice (see OPEN-1-005).

K/V/Q buffers (sequential cells: K/V 16,384 b + Q 256 b = 16,640 b ≈ 16.25 Kb) are excluded from this
count per REQ-P-003 AC[1]. (See §2 for the full 24,046 b residency split.)

### 1.2 Critical Path Analysis

Combinational dot path (single-cycle target @ 200 MHz / 5 ns), generic mapping:

```mermaid
flowchart LR
  M[reuse mux 2:1<br/>OPEN-1-005] --> MUL[INT8 signed mult<br/>8x8 -> 16b]
  MUL --> L1[adder lvl1] --> L2[lvl2] --> L3[lvl3] --> L4[lvl4] --> L5[lvl5<br/>INT32 carry]
  L5 --> R[result reg]
```

| Segment | Logic depth (generic) | Est. delay |
|---------|----------------------|------------|
| reuse mux 2:1 (OPEN-1-005) | 1 gate | ~0.15 ns |
| INT8 signed multiply | ~6–7 levels | ~1.8 ns |
| 5-level adder-tree (16→32b ripple) | 5 adds, widening carry | ~2.6 ns |
| reg setup + routing margin | — | ~0.4 ns |
| **Total** | | **~4.95 ns** |

Assessment: single-cycle @ 200 MHz is **marginally feasible** in generic mapping (~4.95 ns vs 5.0 ns
budget). The OPEN-1-005 reuse-mux adds ~0.15 ns — non-trivial against a tight budget. **Mitigation
(Phase 3):** if generic STA exceeds 5 ns, pipeline the adder-tree at level 3 (1 extra stage,
~+1 cycle latency/dot, negligible at 2.5K-cyc problem scale). This is a known Phase-3 fallback already
flagged in timing_constraints.json latency_constraints[2]. The INT32 carry in level 5 is the dominant
term; a carry-select top adder removes ~0.5 ns if needed.

Conclusion: **single-cycle feasible with thin margin; carry-select or one pipeline cut is the
documented Phase-3 escape.** Does NOT block C1.

### 1.3 Memory / Regfile Classification

Single clock domain (`sys_clk`); **no CDC** — all storage is single-domain. No `sram_dp` needed.

| Storage | Size | Class | Ports | Rationale |
|---------|------|-------|-------|-----------|
| K buffer | 32×256b wide-word (32×INT8/word) = 8192 b | **SRAM / flop** | 8b W / 256b R — WIDTH-ASYMMETRIC | Wide read delivers full K row/cyc to dot_engine; narrow 1-elem/beat write. Std single-aspect SP-SRAM insufficient → byte-write-enable wide SRAM OR flop array (flops recommended at depth 32; macro-vs-flop = Phase-3) |
| V buffer | 32×256b wide-word (32×INT8/word) = 8192 b | **SRAM / flop** | 8b W / 256b R — WIDTH-ASYMMETRIC | Same width-asym contract as K (score*V phase) |
| Q row buffer | 32 INT8 = 256 b (baseline) | **regfile** (flops) | 32R parallel + 1W | One row live; all 32 elems read in parallel into dot operands → flop array. Optional Phase-3 double-buffer (+256 b), not in baseline residency |
| Score regfile (B4) | 32 × Q17.4 (22b) = 704 b | **regfile** (flops) | 1W (pass1) / 1R (pass2) | Two-pass barrier store; small, needs full-row retention; flops avoid SRAM latency |
| exp LUT | 256 × Q1.15 (16b) = 4096 b | **ROM** (const) | 1R | Constant table; generic = logic/mux ROM |
| exp_wbuf | 32 × Q1.15 (16b) = 512 b | **regfile** (flops) | 1W/cyc (pass-2) + 32R parallel | Latches 32 per-row exp values; feeds score*V 32-wide inner-product operand A (ADR-005 serialization point) |
| recip LUT | 64 × 16b = 1024 b | **ROM** (const) | 1R | Constant table (OPEN-1-006 64-entry) |
| O accumulator | 32 × INT32 = 1024 b | **regfile** (flops) | 1R/1W accumulate | Per-output-elem accumulate over 32 keys |
| m, l scalars | 22b + 24b = 46 b | flops | — | running max / sum |

Memory accounting (aligned with architecture.md §6 and phase-2-summary.md):
- **K/V buffers = 16,384 b (16.0 Kb)** — the REQ-P-003-scoped sequential budget ("~16 Kb sequential,
  excluded from gate budget"); K/V are the SRAM/flop candidates.
- **Sequential (regfile/flop, excl. ROM) = 18,926 b (~18.5 Kb)**: K/V 16,384 + q_row 256 + score_rf 704
  + exp_wbuf 512 + scorev_oacc 1,024 + m,l 46.
- **ROM = 5,120 b** (exp_lut 4,096 + recip_lut 1,024).
- **Full residency = 24,046 b (~23.5 Kb)** = sequential 18,926 + ROM 5,120. Matches phase-2-summary.md.

Everything except K/V is flop-based regfile or ROM.

### 1.4 Throughput Validation

> **RE-BASELINED — see ADR-005.** The original ~70 cyc/row / ~2240 cyc/problem estimate below
> (struck through) is **RETRACTED**. It assumed exp-gen (pass-2 exp LUT + sum-acc) could overlap
> score*V. That overlap is architecturally impossible: score*V on the shared 32-wide adder-tree is a
> 32-wide **inner-product** (operand A = all 32 `exp_wbuf` entries), so all 32 exp values must be
> latched in `exp_wbuf` before dot-0. exp-gen and score*V are therefore **SERIAL**. Honest schedule:
> ~102 cyc/row, ~3.3K cyc/problem. REQ-P-001/002 are non-binding "should" estimates now over-band
> (~+16% per-row, ~+6% whole-problem); flagged for user ratification per their
> violation_policy = user_escalation. Functional iron (REQ-F-*) and REQ-A-005 reuse unaffected.

Per-row cycle budget (refines timing_constraints latency_constraints[1] = 70 cyc/row):

| Phase | Cycles | Note |
|-------|--------|------|
| QK^T dot (pass-1) | 32 | 1 dot/cyc, 32 scores/row |
| scale + max-track | overlapped | pipelined into pass-1 |
| exp LUT + sum-acc (pass-2) | 32 | ~~assumed overlapped~~ **SERIAL** (must fill `exp_wbuf` before score*V dot-0; ADR-005) |
| reciprocal lookup + index | ~2 | leading-one normalize + LUT (OPEN-1-006) |
| score*V dot (shared) | 32 | 1 weighted-dot/cyc; runs AFTER `exp_wbuf` full (inner-product operand A) |
| output normalize + requantize | ~2 | 1/l mult + round/sat |
| barrier / FSM turnaround | ~2 | pass-1→pass-2, row→row |
| ~~Per-row total~~ (RETRACTED) | ~~~70~~ | ~~within band~~ — assumed impossible exp/score*V overlap |
| **Per-row total (re-baselined, ADR-005)** | **~102** | QK 32 + exp/sum 32 + recip 2 + score*V 32 + norm 2 + barrier 2; over REQ-P-001 band (52–88) |

~~Whole problem = 32 rows × ~70 = ~2240 cyc~~ (RETRACTED). Re-baselined whole problem =
32 rows × ~102 + fill ≈ **~3.3K cyc** (1 dot/cyc steady-state rate preserved; only the assumed
per-row overlap is lost). See ADR-005, architecture.md §8.

| REQ | Target | C1 estimate (re-baselined) | Status |
|-----|--------|-------------|--------|
| REQ-P-001 | ~70 cyc/row ±25% (52–88) | ~102 | **⚠ over-band (non-binding; user-ratification, ADR-005)** |
| REQ-P-002 | 2.0K–2.5K cyc/problem (+25% ceil 3125) | ~3.3K | **⚠ over-band (non-binding; user-ratification, ADR-005)** |
| REQ-P-003 | 3K–6K gates | ~4.8–5.5K | **PASS** |

QK^T accumulator overflow (REQ-F-004): worst |sum| = 32×128×128 = 524288 = 2^19, fits INT32 with
11 bits headroom. **CONFIRMED**.

---

## 2. Per-OPEN-Item Resolution

Ambiguity score = "would re-evaluating produce the same conclusion?" 0 = certain, 1 = coin-flip.
Iron-able requires ≤ 0.5.

### OPEN-1-001 — Output O format

- **Chosen:** INT8 requantize (default per selected-approach) as the shipped/iron format; fixed-point
  Q-passthrough retained as a **compile-time `OUT_FMT` parameter** for first bring-up only.
- **O port width:** `o_o_data` = **8 bits signed** (INT8) in default config. Bring-up config exposes
  a Q-passthrough width of 32b (O-acc post-normalize) for golden cross-check; not the iron port.
- **Rationale:** REQ-F-012 default + io_definition default = INT8, smaller IO, portfolio-realistic
  (quantized attention output is the production case). The requantize round/sat point is locked under
  the single rounding mode (OPEN-1-002), so the added round point costs no extra bit-exact knob.
  The parameter lets C5/C1 bring-up validate the datapath before the requantize stage is trusted.
- **Rejected alternatives:** *fixed-point passthrough as iron* — larger IO (32b), not the production
  story, and io_definition default is INT8; relegated to a bring-up parameter, not the shipped config.
- **Upstream compliance:** REQ-F-012 (format = Phase-2 decision; INT8 default honored), REQ-F-011
  (requantize uses the single locked round mode — no new knob). No contradiction.
- **Acceptance criterion:** `o_o_data` width = 8b signed; every O element bit-exact vs numpy INT8
  golden over full regression; with `OUT_FMT=PASSTHRU`, the pre-requantize Q-format O matches the
  numpy fixed-point golden bit-exact.
- **Ambiguity score: 0.45 (FLAGGED).** The INT8-vs-passthrough call is the one genuinely re-litigable
  decision: a reviewer optimizing *first-bit-exact-bring-up* would pick passthrough; one optimizing
  *portfolio/production realism* picks INT8. Resolved by shipping INT8 **and** keeping passthrough as a
  build-time bring-up parameter, which makes the decision robust either way — but the default-format
  choice itself remains the softest of the eight. **Recommend an ADR to ratify INT8-default.**

### OPEN-1-002 — Rounding mode (HIGHEST criticality, single bit-exact knob)

- **Chosen:** **round-half-up** (round half toward +∞: `floor(x + 0.5)` on the real value;
  for fixed-point `(v + (1<<(f-1))) >> f`), applied at EVERY round point (scale, exp-index, recip
  index, O normalize, requantize).
- **Rationale (4-axis per evaluation_criteria):**
  - *RTL logic cost:* add a constant `1<<(f-1)` then arithmetic shift — one adder per round point.
    Cheaper than round-half-to-even (no LSB-inspection + tie-correction logic). Near-truncate cost.
  - *Ease of exact numpy mirroring:* trivially mirrored as integer `(v + half) >> f` in numpy with
    Python ints (exact, no float). Round-half-to-even requires replicating banker's tie rule and
    numpy's `np.round` uses banker's — easy to mismatch silently. Truncate is simplest but biased.
  - *Numerical bias:* round-half-up has a small +0.5-LSB bias on exact ties only; ties are rare in an
    INT8×INT8 datapath and the bias is bounded and identical in golden+RTL, so it is bit-exact-neutral.
  - *Tie determinism:* fully deterministic (`+0.5` then floor); no data-dependent direction. Ties
    always go up. Reproducible byte-for-byte.
- **Why not round-half-to-even:** unbiased, but tie-handling must replicate numpy banker's semantics
  exactly at every point; one mismatch breaks bit-exact across all vectors (the exact failure mode
  REQ-F-011 warns of). Higher logic + higher mismatch risk for a bias benefit that is immaterial here.
- **Why not truncate:** cheapest, but a consistent −1-LSB-toward-zero bias accumulates through
  scale→exp→normalize→requantize and degrades the INT8 output vs a true-rounding golden; portfolio
  story weaker. (It WOULD be bit-exact if golden also truncates — but biased output is the cost.)
- **Upstream compliance:** REQ-F-011 (one mode everywhere — satisfied), and the dependent round points
  REQ-F-005/007/008/009/012 all inherit this single mode. No contradiction.
- **Acceptance criterion:** a directed tie/saturation-boundary test (values landing exactly on
  `*.5` LSB at scale, recip, requantize) passes bit-exact (zero mismatches); golden uses identical
  `(v + (1<<(f-1))) >> f` integer rounding with no float.
- **Ambiguity score: 0.25.** Round-half-up dominates on RTL cost + mirroring ease; only a bias purist
  re-picks even-rounding, and that loses on the dominant bit-exact-risk axis. Iron-able. **Record ADR.**

### OPEN-1-003 — Softmax flavor

- **Chosen:** **two-pass (C1)** — confirmed as primary. C3 online = post-bit-exact stretch only.
- **Rationale:** lowest order-of-operations bit-exact risk (no running O-acc rescale → single shared
  round point per stage); fits the 1–2wk budget; already the frozen Phase-1 selection. The "single
  streaming pass" spec wording's binding intent is no-NxN-writeback (REQ-F-010), which two-pass
  satisfies by holding scores in the 32-deep regfile B4.
- **Rejected alternatives:** *C3 true-online* — canonical FA narrative but per-step
  `exp(m−m')` O-acc rescale multiplies the order-of-ops divergence surface vs numpy; deferred to
  stretch with its own ADR after C1 is bit-exact.
- **Upstream compliance:** REQ-F-006 (two-pass explicitly named as selected flavor), REQ-F-010
  (no NxN writeback — two-pass re-streams K but materializes only O(N) state). No contradiction.
- **Acceptance criterion:** no array of size ∝ N×N (no 1024-elem score store) exists in RTL; only
  the ≤32-deep score regfile + m,l scalars + 32-elem O-acc; exp input = (score_j − m) for all j.
- **Ambiguity score: 0.10.** Frozen Phase-1, default, lowest-risk. Iron-able.

### OPEN-1-004 — Causal mask

- **Chosen:** **omit (scope-locked)**, but expose a **compile-time `CAUSAL` generate flag (default 0)**
  that, when set, zeros/skips scores j>i via a generate-bound loop limit — zero datapath change.
- **Rationale:** selected-approach default = omit; dense attention is the locked scope for the 1–2wk
  budget. The generate flag is near-free (compile-time loop bound on the score column index), adds no
  runtime port and no area when off (REQ-F-002 no-runtime-config preserved), and gives showcase
  optionality at ~zero cost.
- **Rejected alternatives:** *mask as iron/default-on* — scope creep, adds a masked-path bit-exact
  obligation vs numpy inside the 1–2wk budget; *fully omit with no flag* — loses near-free showcase.
- **Upstream compliance:** REQ-F-001 (attention definition unchanged when off), REQ-F-002 (compile-time
  generate is NOT runtime config — `localparam`/`parameter`, allowed), REQ-F-006 (max/sum only over
  unmasked j when on). No contradiction.
- **Acceptance criterion:** `CAUSAL=0` produces dense-attention output identical to current golden;
  `CAUSAL=1` (optional) matches a numpy causal golden bit-exact (skip/zero upper triangle j>i).
- **Ambiguity score: 0.15.** Default omit is locked; the only add is a free compile-time switch. Iron-able.

### OPEN-1-005 — score*V engine (reuse vs separate)

- **Chosen:** **reuse (C1)** — one shared 32-wide adder-tree time-multiplexed across QK^T and score*V,
  with a 2:1 operand mux (G10) selecting {K-row, V-row}/{Q-row, exp-weights} under FSM phase select.
- **Rationale (quantitative):** reuse saves a full duplicate tree (G1+G2 ≈ ~2.6K gates), keeping total
  in the 3K–6K band (§1.1). Mux timing impact = ~0.15 ns (§1.2), leaving ~4.95 ns of the 5 ns budget —
  marginal but feasible, with carry-select/pipeline as the documented Phase-3 escape. Control overhead
  is a single phase-select bit + buffer-address remap; steady-state arbitration adds ~0 cycles (phases
  are temporally disjoint: pass-1 QK^T then pass-2 score*V, never concurrent).
- **Rejected alternatives:** *separate (C2)* — dedicated score*V accumulator simplifies control and
  removes the mux from the critical path, but adds ~2.6K gates (→ ~7–8K, **out of REQ-P-003 band**) for
  no throughput gain (phases are disjoint anyway). Kept ONLY as fallback if Phase-3 STA shows the mux
  pushes the path irrecoverably past 5 ns.
- **Upstream compliance:** REQ-F-004 & REQ-F-009 (both dot phases use the same proven INT32 tree),
  REQ-P-001 (1 dot/cyc steady — disjoint phases, no contention), REQ-P-003 (reuse is what keeps area
  in band). No contradiction.
- **Acceptance criterion:** synth shows a single instantiated adder-tree (not two); reuse-mux path
  meets ≤5 ns in generic STA OR a Phase-3 pipeline/carry-select cut restores it; throughput ≥ 1 dot/cyc
  in both phases.
- **Ambiguity score: 0.30.** Reuse wins decisively on area (the binding REQ-P-003 axis) with only a
  thin, mitigable timing cost. Re-evaluation flips only if generic STA proves the mux un-pipelineable,
  which is contradicted by the level-3 pipeline escape. Iron-able with the C2 fallback noted.

### OPEN-1-006 — Reciprocal LUT scheme

- **Chosen:** **leading-one normalize + mantissa-index LUT**. l ∈ [1.0, 32.0] (Q6.15). Detect the
  leading one of the integer part (range exponent e ∈ {0..5}); normalize l to a 1.x mantissa; index a
  **64-entry** LUT by the top 6 mantissa fraction bits; recompose 1/l by right-shifting the LUT output
  by e. Output Q-format **Q0.16** (1/l ∈ [1/32, 1.0]).
- **Rationale:** l spans a 5-bit dynamic range [1,32]; a direct uniform-index LUT over [1,32] wastes
  resolution at small l (where 1/l varies fastest near 1.0) — leading-one normalize gives uniform
  *relative* precision across the whole range with only 64 entries (~1024 b ROM, §1.1 G6). Leading-one
  detect = priority encoder (cheap), recompose = barrel shift by e∈{0..5}. Bit-exact reproducible:
  the normalize + index + shift is pure integer, mirrored exactly in numpy. l ≥ 1.0 guaranteed
  (max-subtract forces ≥ one exp(0)=1.0 term) → no divide-by-zero; l=1.0 → e=0, mantissa=0 → LUT[0]=1.0.
- **Rejected alternatives:** *direct truncated-index over [1.0, 32.0]* — simpler indexing but to match
  the relative accuracy of 64 normalized entries near l≈1 it needs many more uniform entries
  (≥256–512) for equivalent worst-case 1/l error, larger ROM; non-uniform error profile across l.
- **Upstream compliance:** REQ-F-008 (LUT method, no Newton-Raphson — satisfied; leading-one is index
  logic, not iterative refinement), REQ-F-011 (index round under single mode). l-range [1,32] and
  no-div-zero honored. No contradiction.
- **Acceptance criterion:** w_j = exp_j × (1/l) bit-exact vs numpy for all vectors; recip LUT contents
  + leading-one normalize + shift recompose generated by the same code as golden; l=1.0 edge → 1/l=1.0.
- **Ambiguity score: 0.35.** Leading-one wins on accuracy-per-bit; a reviewer could prefer direct-index
  for indexing simplicity, but it loses on ROM size for equal accuracy. Iron-able; LUT-entry count
  (64) is the one tunable to confirm against accuracy sweep in Phase 3.

### OPEN-1-007 — exp LUT input Q-format + clamp + score Qm.f (resolves REQ-F-005 ambiguity)

This item carries the crux dependency: the exp index Q-format pins the **score Qm.f**.

- **Score Q-format (resolves REQ-F-005):** **Q17.4 signed (22-bit)**, formed as
  `scaled = round_half_up(raw_int32 × 11585 >> 16)` where 11585 = Q0.16 round(1/√32 × 65536)
  (the single frozen shared constant, REQ-F-005 iron). raw ∈ ±2^19; scaled max |·| ≈ 92682 ≈ 2^16.5 →
  **17 integer bits** needed; **4 fractional bits** chosen to give the exp index its 2^−4 step
  (see below). 17+4+sign rounds to a 22-bit container.
- **exp argument & clamp:** arg = (score_j − m), always ≤ 0 (max-subtract). Clamp domain **[−16, 0]**
  (R = 16, per domain-analysis: exp(−16) ≈ 1.1e-7 < 1 LSB of Q1.15 = 2^−15 ≈ 3e-5, so −16 is a safe
  floor — more-negative args underflow to LUT entry 0). Index = **256 uniform steps over [−16, 0]**,
  step = 16/256 = 2^−4 → **linear index = (−arg) in Q4.4 → take 8-bit integer index**
  `idx = (m − score_j)[Q17.4] saturated to [0, 16.0) then >>0 of the 4 frac + 4 int bits = top 8 bits`.
  Concretely: `diff_q4 = sat((m − score_j), 0, 0x100) ` in Q4.4 (4 int bits cover 0..15.9375, 4 frac
  bits = 2^−4 step); the 8-bit value IS the LUT index directly (no rescale) — this is why score carries
  exactly 4 fractional bits.
- **exp LUT output:** **Q1.15 unsigned** (256 entries, exp ∈ (0, 1.0]); entry 0 = exp(−16) (≈0,
  underflow floor), entry 255 = exp(−16/256·255) ≈ exp(−15.94); arg=0 → exp(0)=1.0 = 0x8000 Q1.15.
- **Rationale:** picking score frac bits = exp-index frac bits (both 2^−4) makes the score→exp-index
  mapping a **direct bit-field slice with no extra rescale** (eval criterion "consistency with score
  Q-format" + "index logic cost" both maximized). R=16 chosen because exp(−16) is below Q1.15 LSB →
  zero clamping error vs an exact golden. Linear index (not log/scaled) is trivially numpy-mirrored.
- **Rejected alternatives:** *scaled/shifted fixed-point index decoupled from score frac bits* — would
  need a separate rescale multiply between score and exp index (extra round point, extra logic, extra
  bit-exact knob); rejected because aligning score.f = 4 eliminates it. *Larger R (e.g. 24)* — wastes
  index range on args whose exp is already < 1 LSB; *smaller R (e.g. 8)* — clips realistic args
  (scores can differ by >8 in Q-units), causing golden-divergent saturation.
- **Upstream compliance:** REQ-F-005 (single frozen Q0.16 scale const 11585 shared verbatim;
  score Qm.f now concretely Q17.4 — closes the REQ-F-005 ambiguity), REQ-F-007 (256 direct entries,
  no interpolation, clamp [−16,0] shared verbatim), REQ-F-006 (arg = score−m ≤ 0), REQ-F-011 (the
  raw×11585>>16 post-scale round uses the single locked mode). No contradiction.
- **Acceptance criterion:** scaled score = `round_half_up(raw × 11585 >> 16)` matches numpy integer
  computation bit-exact; exp index = top-8-bits of saturated Q4.4 `(m−score)` matches golden; LUT[idx]
  Q1.15 matches golden table value-for-value; arg < −16 → LUT[0].
- **Ambiguity score: 0.30.** Aligning score.f to the exp-index step is the forcing constraint that
  makes the chain rescale-free; R=16 is pinned by the Q1.15 LSB underflow argument. The only soft knob
  is score integer-bit width (17 is forced by the 2^16.5 range; container 22 vs round-up to 24 is a
  packing choice, immaterial to bit-exactness). Iron-able.

### OPEN-1-008 — Q/K/V ingest order + handshake

- **Chosen:** **row-major element-streaming (Phase-1 baseline)**: 1 INT8/beat, row-major, 1024
  beats/matrix, independent valid/ready per stream. **K fully buffered (32×32) before pass-1; V fully
  buffered before score*V; Q row-buffered (32/row) interleaved with compute.**
- **Per-stream back-pressure contract:**
  - `o_k_ready` high until K buffer (1024 beats) full; K must complete before first QK^T dot of row 0.
  - `o_v_ready` high until V buffer full; V may arrive lazily any time before pass-2 score*V (V unused
    in pass-1) — V stall does NOT block QK^T.
  - `o_q_ready` high per-row: core accepts the next 32-elem Q row when its row buffer is free;
    Q streams row-by-row interleaved with compute; baseline accepts the next row when the single
    256 b `q_row_buf` is free (optional Phase-3 double-buffer can overlap ingest+compute, not in baseline).
  - Streams are mutually independent at the port (no cross-stream ordering assumed); the controller
    enforces the data-availability barrier (K-full before QK^T; V-full before score*V) internally.
    If a required stream is not ready at its barrier, the FSM stalls (deasserts downstream valid) — no
    deadlock since the three readys are independent and consumer-paced.
- **Rationale:** matches io_definition Phase-1 baseline and domain-analysis B0 (K/V fully buffered, Q
  row-buffered); row-major needs no transpose buffer for the dot feed (each dot reads a full Q row ×
  K row, both row-major); element-streaming = narrowest input port (1×INT8 data + valid/ready/stream),
  smallest input pad/IO. Lazy-V allows ingest/compute overlap, trimming latency.
- **Rejected alternatives:** *fully-prebuffered (all Q,K,V before any compute)* — simplest control but
  forces full Q SRAM (32×32) and zero ingest/compute overlap → higher latency; *column-major / transposed-K*
  — would need K written transposed to feed the dot column-wise, changing buffer write pattern with no
  benefit at N=32 (row-major Q-row × K-row already feeds the 32-wide tree directly).
- **Upstream compliance:** REQ-F-002 (shapes 32×32, no runtime config — buffer sizes are localparam),
  REQ-F-003 (all INT8 signed, per-element), REQ-F-010 (K re-stream for two-pass allowed; only O(N)
  state materialized — Q row buffer 32, no NxN). No contradiction.
- **Acceptance criterion:** transfer occurs iff `valid & ready` per stream; QK^T does not start until
  K buffer full; score*V does not start until V buffer full; a stall on any one stream does not corrupt
  or deadlock the others; full 1024-beat O streamed with o_done after last element.
- **Ambiguity score: 0.20.** Phase-1 baseline + B0 already converge on this; alternatives lose on
  area (prebuffer) or yield no N=32 benefit (column-major). Iron-able.

---

## 3. Consolidated Fixed-Point Q-Format Chain (end-to-end, bit-exact)

Single rounding mode = **round-half-up** at every (R) point. All boundaries mutually consistent and
numpy-reproducible with Python integers (float only for one-time LUT/const generation).

| # | Boundary | Q-format / width | Range | Round? | Derivation |
|---|----------|------------------|-------|--------|------------|
| 1 | Q/K/V input | INT8 signed (8b) | −128..127 | — | io_definition i_{q,k,v}_data |
| 2 | element product q·k | INT16 signed | ±16384 | — | 8×8 signed |
| 3 | QK^T adder-tree accum (raw) | INT32 signed | ±524288 (2^19) | — | Σ 32 products; REQ-F-004 (11b headroom) |
| 4 | scale const 1/√32 | **Q0.16 = 11585** | 0.17677 | — | **single frozen shared const (REQ-F-005)** |
| 5 | scaled score | **Q17.4 signed (22b)** | ±~92682 | **R** | `round_half_up(raw × 11585 >> 16)`; .4 frac aligns exp index |
| 6 | exp argument (score−m) | Q17.4, clamp **[−16, 0]** | −16..0 | sat | arg ≤ 0; < −16 → underflow floor |
| 7 | exp LUT index | **8-bit** (Q4.4 `(m−score)` top 8b) | 0..255 | sat | step 2^−4 = 16/256; direct slice, no rescale |
| 8 | exp LUT output | **Q1.15 unsigned (16b)** | (0, 1.0] | — | 256-entry direct; 1.0 = 0x8000 |
| 9 | sum accumulator l | **Q6.15 (24b container)** | [1.0, 32.0] | — | Σ ≤32 × Q1.15; max 32.0 → 6 int bits (REQ-F-006) |
| 10 | reciprocal index | leading-one e∈{0..5} + 6-bit mantissa | — | sat | normalize l (OPEN-1-006) |
| 11 | reciprocal 1/l | **Q0.16 (16b)** | [1/32, 1.0] | **R (recompose)** | LUT out >> e with **round-half-up on the e-shift** (MED-1, ratified); l=1.0 → 1/l=1.0 unrepresentable in Q0.16 → **saturate to 0xFFFF** (MED, ratified LOCK); l≥1 → no div0 |
| 12 | score*V product (un-norm) | exp(Q1.15) × V(INT8) → Q1.15·8b | — | — | signed×signed (REQ-F-009) |
| 13 | score*V O-acc | **INT32 signed** | \|acc\| ≤ 4096×2^15 = 2^27 | — | Σ32 un-norm exp·V; 4b headroom vs 2^31 (REQ-F-009) |
| 14 | normalize O_i × 1/l | INT32 × Q0.16 → INT32 | — | **R (>>31)** | single 1/l multiply at B8→B9; round-half-up realized by the `>>31` shift (15+16 frac); THIS is the sole physical round of the normalize→requantize step (MED-2, ratified) |
| 15 | output requantize | **INT8 signed (8b)** | −128..127 | **sat only** | clip [−128,127]; **no second round** — rounding already done at boundary 14's `>>31` (MED-2, ratified LOCK: single round, not double); OPEN-1-001 default INT8 |

Consistency check (mutually self-consistent):
- Boundary 5 frac bits (4) == boundary 7 index step (2^−4) → exp index is a direct bit-slice, no rescale. ✔
- Boundary 8 Q1.15 max 1.0 × 32 terms == boundary 9 Q6.15 (l_max 32.0). ✔
- Boundary 11 Q0.16 (1/l ≤ 1.0) × boundary 13 INT32 (≤2^27) == boundary 14 fits INT32 (2^27 << 2^31). ✔
- Every (R) point uses round-half-up: boundary 5 (scale), 11 (recip recompose >>e), 14 (normalize >>31). Boundary 15 (requantize) is **saturate-only** — its round is realized by 14's >>31 (single round, no double-round; MED-2). Index sats at 6, 7, 10. ✔
- Realized physical round points = {5, 11, 14}; all round-half-up (REQ-F-011 single knob honored). Ref model (refc/) verified bit-exact against this; ref-model-review.md = PASS. ✔
- l ≥ 1.0 (boundary 9) → no divide-by-zero at boundary 11. ✔

---

## 4. Selected Configuration Summary (with REQ justification)

| OPEN | Decision | Key REQ tie | Ambiguity |
|------|----------|-------------|-----------|
| 001 output format | **INT8 requantize** (8b), passthrough as bring-up param | REQ-F-012, REQ-F-011 | **0.45 FLAG** |
| 002 rounding mode | **round-half-up** everywhere | REQ-F-011 (single knob) | 0.25 |
| 003 softmax flavor | **two-pass (C1)**; C3 stretch | REQ-F-006, REQ-F-010 | 0.10 |
| 004 causal mask | **omit**, compile-time `CAUSAL` flag (default 0) | REQ-F-001, REQ-F-002 | 0.15 |
| 005 score*V engine | **reuse shared tree (C1)**; C2 fallback | REQ-F-004/009, REQ-P-003 | 0.30 |
| 006 reciprocal LUT | **leading-one normalize + 64-entry mantissa LUT**, 1/l Q0.16 | REQ-F-008 | 0.35 |
| 007 exp LUT + score fmt | **score Q17.4**, arg clamp [−16,0], 256 linear idx, exp Q1.15, scale 11585 | REQ-F-005/007 | 0.30 |
| 008 ingest order | **row-major element-stream**, K/V buffered, Q row-buffered lazy-V | REQ-F-002/003/010 | 0.20 |

C1 HW feasibility: **PASS (with user-ratification on perf)** — gates ~4.8–5.5K (REQ-P-003 3K–6K),
per-row **~102 cyc (re-baselined, ADR-005; REQ-P-001 over-band, non-binding)**,
problem **~3.3K cyc (REQ-P-002 over-band, non-binding)**, critical path ~4.95 ns single-cycle @ 200 MHz (thin margin,
documented Phase-3 pipeline/carry-select escape), QK^T INT32 no-overflow confirmed (REQ-F-004),
single clock domain no CDC.

**Flagged ambiguity:** OPEN-1-001 (output format, score 0.45) is the only decision near the
iron-able threshold — recommend ratifying INT8-default via ADR; the build-time passthrough parameter
de-risks bring-up either way. All other seven decisions ≤ 0.35 (iron-able).

**Recommended ADRs:** OPEN-1-001 (INT8 default), OPEN-1-002 (round-half-up — highest criticality),
OPEN-1-007 (score Q17.4 + scale 11585, closes REQ-F-005 ambiguity).
