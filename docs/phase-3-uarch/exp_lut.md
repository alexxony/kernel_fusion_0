# exp_lut — μArch Specification

- Phase: 3 (μArch) · Module: `exp_lut` · Arch block: `exp_lut` (from B5, + exp_wbuf latch path)
- Upstream: architecture.md §2, §5, §6, §7 (chain #6,7,8); iron REQ-F-007/006/005/011; REQ-A-007;
  OI (none new)
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
256-entry direct exp ROM. Forms the exp argument `arg = (score_j − m) ≤ 0`, derives the 8-bit LUT
index from `(m − score_j)` (Q4.4, direct bit-slice of Q17.4, step 2^−4, NO rescale), clamps to
[0,255], and outputs `exp_j` in Q1.15. No interpolation. The 32 per-row exps are latched 1/cyc into
`exp_wbuf` (32×Q1.15 flop array) so the score*V phase can read one `exp_j` (row j) per cycle as
`dot_engine` operand A (ROW-STATIONARY, R1-3: a single scalar row-selected by `i_wbuf_rd_idx`,
broadcast to 32 lanes inside dot_engine — NOT a 512b parallel A-bus). The 32-deep store is filled
1/cyc and must be FULL before score*V dot-0 (ADR-005 SERIAL barrier).

Implements: REQ-F-007 (256 direct entries, clamp), REQ-F-006 (arg ≤ 0, max-subtract), REQ-F-005
(score.f=4 alignment), REQ-F-011/REQ-A-002 (index round/sat under single mode), REQ-A-007 (direct
8b slice, Q1.15 out).

Bit-exact ref: `attn_exp_index()` + `ctx->exp_lut[idx]` in refc/src/attn_ref.c.

## 2. Module Decomposition (internal sub-blocks — kept inside one module per arch boundary)
1. **idx_gen** (comb): `d = m − score_j` (Q17.4, ≥0 by max-subtract); saturate d to [0, 255]
   (16.0 in Q*.4 = 256 → ≥256 floors to entry 255); `idx = d[7:0]` after sat.
2. **exp_rom** (256×16b ROM): `exp_j = exp_rom[idx]` (Q1.15).
3. **exp_wbuf** (32×Q1.15 flop array): latches `exp_j` 1/cyc; 32-parallel read to dot_engine A.

Architecture.md §2/§124 keeps the exp_wbuf latch on the exp_lut→score*V path; it is documented here as
the exp_lut module's output staging (a flop array sub-block), feeding dot_engine operand A. (If P4
prefers, exp_wbuf may be a thin separate file, but the §2 boundary lists it under the exp_lut path —
kept here to preserve the 13-module boundary count.)

## 3. Clock Domain Assignment
idx_gen comb, exp_rom (logic/mux ROM), exp_wbuf flops — all on `sys_clk` / `sys_rst_n`. Single domain.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| score_j in (`i_score_j`/`i_rd_valid`) | score_regfile | **1R/cyc** | §5 score_j→exp_lut "1R/cyc; pass-2" |
| m in (`i_m`) | max_tracker | **latched scalar** | §5 m→exp_lut "latched scalar" |
| exp_j out (`o_exp_j`/`o_exp_valid`) | sum_acc | **1/cyc** | §5 exp_j→sum_acc "1/cyc; accumulates l" |
| exp weight out (`o_exp_j_rd`) | dot_engine A (`i_op_a_exp`) | **row-select 1/cyc (`i_wbuf_rd_idx`), broadcast ×32 in dot_engine** | §5 exp_wbuf "score*V operand A"; ROW-STATIONARY (R1-3): score*V reads ONE `exp_j` (row j) per cycle from the 32-deep exp_wbuf; the dot_engine fans it to 32 lanes internally — NOT a 512b parallel A-bus. (exp_wbuf store remains 32×Q1.15; the full-fill barrier still gates the read.) |
| `i_wbuf_wr_idx`,`o_wbuf_full` | ctrl_fsm | control/status | latch index + full status (serial barrier, ADR-005) |

## 5. Design Partitioning
- Pipeline stages: idx_gen (comb) → exp_rom read (1-cyc registered or comb) → exp_wbuf latch (1-cyc).
  Effective 1–2 cyc input→exp_j; 1/cyc throughput.
- Parallelism: exp generation = scalar 1/cyc; exp_wbuf is a 32-deep store, read **row-select 1/cyc**
  (`i_wbuf_rd_idx` → one `exp_j` to dot_engine A, broadcast ×32 inside dot_engine) under row-stationary
  score*V (R1-3). (The store is 512b; the read to dot_engine is a 16b scalar/cycle, not a 512b bus.)
- Resource sharing: none. exp_rom = const ROM (generic map).

## 6. Register / SRAM / FSM Allocation (Storage Selection Criteria)
| Element | Depth×Width | Total bits | Ports | Decision | Rationale |
|---------|-------------|-----------|-------|----------|-----------|
| `exp_rom` | 256 × 16 (Q1.15) | 4096 | 1R | **ROM (logic/mux)** | const table (REQ-F-007), generated offline (attn_ref_init). At 4096b a logic/mux ROM under Yosys generic map (no liberty, REQ-F-015) is appropriate; values frozen, shared byte-for-byte with golden |
| `exp_wbuf` | 32 × 16 (Q1.15) | 512 | 1W/cyc + 1R row-select/cyc (`i_wbuf_rd_idx`) | **flop array** | ROW-STATIONARY (R1-3): score*V reads ONE `exp_j` (row j) per cycle, broadcast ×32 in dot_engine — a 32-deep indexed flop array (1W + 1 row-select R). Flop array chosen for the 1/cyc indexed RMW-free read + clear-at-row; 512b store. (Pre-R1-3 this was a 32R-parallel 512b read; the row-stationary remodel reduces it to 1 row-select read/cyc.) |

exp_wbuf port structure: write `exp_wbuf[i_wbuf_wr_idx] <= o_exp_j` (1/cyc, pass-2 exp-gen);
read `o_exp_j_rd = exp_wbuf[i_wbuf_rd_idx]` (row-select 1/cyc, score*V; one Q1.15 scalar to
dot_engine A, broadcast ×32 internally — ROW-STATIONARY R1-3). The full 512b store is held; only
one entry is read per score*V cycle.

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_score_j` | Q17.4 signed (22b) | chain #5 |
| in | `i_m` | Q17.4 signed (22b) | chain #5 (max) |
| diff | `d = i_m − i_score_j` | Q17.4 (≥0), needs 23b before sat | m≥score ⇒ d≥0; container 23b (sign+22) |
| clamp/sat | `d_sat` | unsigned, [0,255] | chain #6 ([-16,0] arg) + #7: if d>255 → 255 (arg<−16 underflow → exp≈0); d<0 → 0 (defensive) |
| index | `idx = d_sat[7:0]` | 8b, step 2^−4 | chain #7: direct slice of Q4.4 (m−score), NO rescale (score.f=4 == index step 2^−4) |
| rom out | `o_exp_j` | **Q1.15 unsigned (16b)**, (0,1.0] | chain #8; exp(0)=0x8000 |

**Saturation (chain #6,#7):** `if (d > 255) idx=255; else if (d<0) idx=0; else idx=d[7:0]`. Mirrors
`attn_exp_index()` exactly (sat to ATTN_EXP_LUT_SIZE-1=255). **No round** here (index is a direct
slice; the only "rounding" is the offline LUT generation, frozen). idx≥0 guaranteed by max-subtract.

## 8. Bus Width Parameterization
- `SCORE_W = 22` (Q17.4 #5); `EXP_W = 16` (Q1.15 #8)
- `EXP_LUT_DEPTH = 256` = `2^(SCORE_FRAC + EXP_CLAMP_INT)` = `2^(4+4)` (Q4.4 index, step 2^−4 over [0,16))
- `IDX_W = $clog2(EXP_LUT_DEPTH) = 8`; `EXP_CLAMP_R = 16` (arg clamp magnitude, chain #6)
- `WBUF_W = N * EXP_W = 32 * 16 = 512` (32-deep exp_wbuf STORE width; read to dot_engine A is one
  `exp_j` = EXP_W=16b/cyc, row-select — ROW-STATIONARY R1-3, NOT a 512b A-bus)
- `WIDX_W = $clog2(N) = 5`

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: feed-forward idx_gen→rom→wbuf; no RAW/WAW/WAR within (each exp_wbuf index written once/row).
- **Inter (SERIAL exp-gen→score*V barrier, ADR-005):** exp_wbuf must be FULL (all 32 latched) before
  dot_engine score*V dot-0 (operand A reads from exp_wbuf, one row/cyc — so all 32 must be present
before row-0 read). exp_lut produces 1 exp/cyc → 32 cyc to fill
  exp_wbuf; ctrl_fsm raises score*V phase only on `o_wbuf_full`. exp-gen and score*V are SERIAL — the
  honest ~102 cyc/row driver. NOT a hazard; structural serialization of the reuse datapath.
- Inter: `i_m` is a stable latched scalar through all of pass-2 (max_tracker holds it). `i_score_j`
  streamed from score_regfile 1/cyc. exp_j fans to sum_acc AND exp_wbuf same cycle (no conflict).
- Backpressure: paced by ctrl_fsm pass-2 read enable.

## 10. Reset Behavior
`sys_rst_n=0`: `exp_wbuf` entries→0, `o_wbuf_full`→0, `o_exp_valid`→0 (safe: dot_engine not launched
until wbuf full). exp_rom is const (no reset). Reset async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_score_j` → `o_exp_j` | 1 cycle (idx_gen comb + rom read registered) |
| exp_wbuf fill (32 exps) | 32 cycles |
| `o_exp_j_rd` valid after fill | row-select 1/cyc (one `exp_j` per score*V cycle, broadcast ×32 in dot_engine) |
| exp-gen → score*V (serial) | exp_wbuf full (32 cyc) BEFORE score*V dot-0 |
