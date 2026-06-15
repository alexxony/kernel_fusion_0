# Reference Model Review: C1 Fused Single-Head INT8 Attention Golden Reference

- Date: 2026-06-14
- Reviewer: ref-model-reviewer (independent Phase-2 quality gate, pre-oracle)
- Upper Spec: docs/phase-1-research/iron-requirements.json (REQ-F-001..015),
  docs/phase-2-architecture/hw-candidate-review.md (Q-format chain §3, OPEN-1-001..008)
- Language: C11 (DPI-C compatible, `<stdint.h>` fixed-width, no C++)
- Files: refc/include/attn_ref.h, refc/src/attn_ref.c, refc/test/test_attn_ref.c, refc/Makefile
- Verdict: **PASS (conditional — 2 Medium documentation locks recommended before bit-exact lock; no code change required for correctness)**

---

## Independent Build + Test Result (reviewer-run)

All commands run by the reviewer in `refc/`:

```
$ make test
gcc -std=c11 -Wall -Wextra -Werror -O2 -I include src/attn_ref.c test/test_attn_ref.c -o build/attn_ref_test -lm
=== C1 attention reference model self-test ===
T1 round-half-up (REQ-F-011 / OPEN-1-002)
T2 exp index saturation/boundary (REQ-F-007 / OPEN-1-007)
T3 reciprocal LUT edges (REQ-F-008 / OPEN-1-006)
T4 directed attention vectors (REQ-F-001)
T5 output saturation boundary (REQ-F-012 requantize clip)
T6 determinism (REQ-F-013)
=== summary: 25 passed, 0 failed ===
EXIT 0

$ make sanitize    # -fsanitize=address,undefined
=== summary: 25 passed, 0 failed ===
EXIT 0   (ZERO ASan/UBSan diagnostics)

$ make so          # DPI-C shared object
gcc ... -shared -fPIC ... -o build/libattn_ref.so   EXIT 0
```

- 0 compiler warnings under `-Wall -Wextra -Werror -O2`. **CONFIRMED.**
- 0 AddressSanitizer / UndefinedBehaviorSanitizer findings. **CONFIRMED.**
- 25/25 self-tests pass; deterministic (T6 byte-identical across runs). **CONFIRMED.**
- `.so` builds clean for SV/DPI-C integration. **CONFIRMED.**

The dev's claims of clean `-Wall -Wextra -Werror` and clean ASan/UBSan are independently reproduced.

---

## 1. Algorithm Fidelity

| Spec item | Requirement | Model impl | Match? |
|-----------|-------------|------------|--------|
| Two-pass softmax (REQ-F-006, OPEN-1-003) | pass1 scores+max, barrier, pass2 exp+sum+score*V | attn_ref.c:162-192 (pass1 163-172, pass2 181-192) | YES |
| Max-subtract stability (REQ-F-006) | exp arg = score_j - m, m=row max | c:169-171 (track m), c:182 (d=m-score[j]) | YES |
| No NxN writeback / O(N) state (REQ-F-010) | only score[32], oacc[32], m, l | c:159 score[N], c:176 oacc[DV], c:160 m, c:175 l — no 32x32 array | YES |
| Signed INT8 all operands (REQ-F-003) | Q,K,V int8_t signed; signed*signed | header int8_t ports; c:166 QK signed, c:190 e_j*V signed | YES |
| QK^T INT32 no overflow (REQ-F-004) | raw INT32, |sum|<=2^19 | c:164 int32_t raw; verified scale_score(2^19)=92680 (no wrap) | YES |
| score*V O-acc INT32 no overflow (REQ-F-009) | oacc INT32, |acc|<=2^27 | c:176 int32_t oacc; max 32*0x8000*128=2^27 < 2^31 | YES |
| Single scale const (REQ-F-005) | ONE frozen Q0.16=11585 shared | ATTN_SCALE_Q016=11585 (header:40), used at c:33 | YES |
| 256-entry direct exp LUT (REQ-F-007) | 256, no interpolation | exp_lut[256], direct index c:183-184 | YES |
| LUT reciprocal, no Newton (REQ-F-008) | LUT + leading-one normalize | attn_recip c:75-101, no iteration | YES |

Pass-1/pass-2 ordering, max tracking (seed at j==0, c:169), and sum order match the documented
numpy-mirrorable integer order. Directed test T4(c) confirms uniform-softmax column-mean 15.5 -> 16
(round-half-up), i.e. the order-of-operations is the intended one.

**Algorithm fidelity: PASS.**

## 2. Fixed-Point Precision / Bit-Width

Every boundary cross-checked against hw-candidate-review.md §3 chain:

| # | Boundary | Spec Q-format | Model | Match? |
|---|----------|---------------|-------|--------|
| 2 | q*k product | INT16 | int32_t mul, value fits INT16 | YES |
| 3 | QK^T raw | INT32, ±2^19 | int32_t (c:164) | YES |
| 4 | scale const | Q0.16=11585 | 11585 (header:40) | YES |
| 5 | scaled score | Q17.4, RHU(raw*11585>>16) | c:31-40 single >>16 RHU | YES (see Ratification c) |
| 6 | exp arg | Q17.4 clamp [-16,0] | c:51-64 clamp via d=m-score sat [0,255] | YES |
| 7 | exp index | 8-bit, step 2^-4 direct slice | c:63 d IS index (score.f==4==index step) | YES |
| 8 | exp LUT out | Q1.15, 1.0=0x8000 | 0x8000 (header:46), init c:111-122 | YES |
| 9 | sum l | Q6.15 [1.0,32.0] | uint32_t l, max 0x100000 verified | YES |
| 10-11 | recip 1/l | Q0.16 [1/32,1.0] | attn_recip leading-one+LUT>>e | YES (see Ratification a,b) |
| 13 | O-acc | INT32 ±2^27 | int32_t oacc | YES |
| 14 | normalize | INT32*Q0.16, RHU >>31 | c:209-210 prod>>31 RHU | YES (see Ratification d) |
| 15 | requantize | INT8 RHU+sat[-128,127] | c:217-227 sat after norm round | YES (see Ratification d) |

Reviewer independently recomputed: scale_score(2^19)=92680 (float ref 92681.9, within 1 LSB RHU);
1/l(3.0)=21846 (float 21845.3); 1/l(32.0)=2048 (exact 1/32). Bit-widths all sufficient; no truncation
of a value that exceeds its container.

**Round-half-up applied consistently at the round points the model executes** (scale c:34, recip
recompose c:98, normalize c:210). Offline LUT gen uses `(long)(x+0.5)` (c:114,131) — RHU for the
non-negative LUT domain, consistent. **Precision: PASS** (with the round-point-count note in Medium-1).

## 3. REQ-F-013: No Float in Per-Vector Datapath (CRITICAL)

- `#include <math.h>` and `exp()` appear ONLY in `attn_ref_init` (c:10 comment, c:113 exp, c:130 division).
- `attn_ref_process` (c:148-232) and every primitive it calls — `attn_scale_score`,
  `attn_exp_index`, `attn_recip`, `attn_round_half_up` — contain **no `double`/`float` token and no
  call into math.h**. Verified by full read of each function body.
- Datapath types are exclusively int8_t/int16(implied)/int32_t/int64_t/uint16_t/uint32_t.
- LUTs (`exp_lut`, `recip_lut`) are `uint16_t` integer tables frozen once offline; the per-vector path
  only indexes them.

**REQ-F-013: PASS — float strictly confined to one-time offline LUT/const generation.** This is the
single most important contract for a bit-exact oracle and it holds.

## 4. C Undefined Behavior / Build-Warning Risk

| Risk | Assessment | Verdict |
|------|------------|---------|
| Signed overflow | All multiplies promoted to int64 before accumulate (c:33, c:209); raw/oacc proven within INT32 bound. No signed overflow. | CLEAN |
| Left-shift of signed | `half=(int64_t)1<<(f-1)` (c:21): operand is positive `1`, result positive (max f=31 -> 1<<30, verified positive). No signed-left-shift-into-sign-bit UB. | CLEAN |
| Arith right-shift of negative | `(v+half)>>f` on int64_t for negative v (c:22). Implementation-defined per C standard, BUT all real targets (GCC/Clang/Verilator host) guarantee arithmetic shift; UBSan reports nothing. Negative-tie behavior verified = round-half-toward-+inf (-0.5->0, -1.5->-1). | CLEAN (see Low-1 portability note) |
| Integer promotion | `(int32_t)Q*(int32_t)K` explicit casts (c:166); `(int64_t)oacc*(int64_t)inv_l` explicit (c:209). `(int64_t)recip_norm` before shift (c:98). No surprise promotion. | CLEAN |
| Uninitialized reads | score[] fully written in pass1 before pass2 read; oacc[] zeroed c:177-179; l=0 init c:175; m seeded at j==0 c:169. | CLEAN |
| uint/int mix in recip | l_q615 uint32, e uint32, shifts on unsigned (c:82-90) — well-defined; recip_norm uint16->int64 cast before RHU (c:98). | CLEAN |

UBSan (signed-overflow, shift, alignment, etc.) run over the full 25-test suite + datapath: **zero
findings.** **UB/warning: PASS.**

## 5. Ratification of the 4 Flagged Interpretation Points

### (a) Reciprocal recompose `>>e` rounding — RHU applied (not truncate)

- Code: c:95-99 — `e==0` passthrough; `e>0` -> `attn_round_half_up(recip_norm, e)`.
- Reviewer check: l=3.0 -> e=1, lut[32]=43691, RHU>>1 = 21846 vs truncate 21845; float 1/3 Q0.16 =
  21845.3 -> **RHU(21846) is the wrong-direction-by-... no:** nearest integer to 21845.3 is 21845;
  RHU here rounds the *already-quantized* lut value, giving 21846 (+1 LSB vs the true reciprocal).
  This is a **double-quantization** (LUT entry already rounded, then the shift rounds again).
- Bit-exact-defensible? **YES** — it is fully deterministic and trivially numpy-mirrorable
  (`(lut[idx] + (1<<(e-1))) >> e` in Python ints). Self-consistent with the single RHU knob.
- Accuracy note: the +1-LSB-vs-true on l=3.0 is a *double-round* artifact, not a bug; magnitude ≤ 1 LSB
  of Q0.16 and identical in golden+RTL, so bit-exactness is preserved.
- **Recommendation: LOCK AS-IS.** RHU on recompose is consistent with OPEN-1-002. (The double-round is
  Medium-1 below — a documentation lock, not a change.)

### (b) Reciprocal LUT max entry clamp — l=1.0 -> 1/l saturated to 0xFFFF in Q0.16

- Code: c:132-134 — `q = round(65536/m)`, `if (q > 0xFFFF) q = 0xFFFF`. recip_lut[0] (m=1.0) =
  round(65536)=65536 -> clamped to **65535 (0xFFFF)**. Verified by reviewer.
- Consequence: 1/l for l=1.0 is 0xFFFF/65536 = 0.99998, not exactly 1.0. The true 1.0 (0x10000) is
  unrepresentable in Q0.16 (which spans [0,1)). This is the documented Q0.16 representability edge.
- Bit-exact-defensible? **YES** — the saturate is deterministic and the golden uses the identical
  clamp. The alternative (widen to Q1.16) would add a bit to the 1/l datapath and ripple into the
  normalize multiply width (boundary 14) and into RTL G9 — a real area/format change for a
  0.0015%-of-LSB exactness gain on the single l==1.0 point.
- Self-consistent? **YES** — chain boundary 11 declares Q0.16, range [1/32, 1.0]; storing 0xFFFF
  honors the declared format. T3 asserts `r1 >= 0xF000` and passes.
- **Recommendation: LOCK AS-IS (keep Q0.16 + 0xFFFF saturate).** Do NOT widen to Q1.16. This is the
  format-correct choice and matches the iron chain. Record in the ADR for OPEN-1-006.

### (c) `attn_scale_score` single `>>16` to reach Q17.4

- Code: c:31-40 — `prod = raw * 11585` (Q0.16 * integer), `scaled = RHU(prod, 16)`. A single round point.
- The subtlety: 11585 is Q0.16 so `prod` has 16 frac bits; `>>16` removes exactly the scale's frac,
  leaving the integer `scaled` that the chain *defines* as the Q17.4 score (units of 2^-4). There is
  NO separate `<<4` then `>>16` — the "4 frac bits" of Q17.4 are a *labeling* of the result units, set
  by the choice that exp-index step == 2^-4 (OPEN-1-007), not a physical second shift.
- Reviewer check: scale_score(2^19)=92680, sign-symmetric scale_score(-2^19)=-92680; matches
  float*16 = 1482910/16... consistent within RHU. Negative-tie sweep (raw -5..5) confirms RHU on the
  signed product.
- Bit-exact-defensible? **YES** — single round point, single shift, fully numpy-mirrorable, no hidden
  rescale. This is exactly what the chain boundary 5 prescribes (`round_half_up(raw*11585>>16)`).
- Self-consistent? **YES** — and it is the consistency that makes boundary 7 a direct bit-slice.
- **Recommendation: LOCK AS-IS.** Correct and minimal. (Header comment c:34-38 already explains the
  units-labeling; good.)

### (d) Normalize `>>31` single round point vs double round at requantize

- Code: c:209-210 normalize `prod=oacc*inv_l; norm=RHU(prod, 31)` (15+16=31). Then c:217-227 requantize
  is **saturate-only** (`norm` is already the rounded integer O value; no second round).
- This is the *correct* reading of chain boundaries 14 (R) and 15 (R+sat): the single RHU happens at
  >>31; the "requantize round" is subsumed because after >>31 the value is already in INT8 integer
  units, so requantize degenerates to a clip. Avoids a spurious double-round.
- Reviewer check: requant ties -128.5->-128, -127.5->-127, +127.5->128->clip 127 (toward +inf,
  consistent RHU). Negative oacc path verified (signed product, no UB).
- Bit-exact-defensible? **YES** — single round at >>31, deterministic, numpy-mirrorable. Matches
  OPEN-1-001 note that "the requantize round point costs no extra bit-exact knob."
- Self-consistent? **YES** — but note chain table lists BOTH boundary 14 and 15 with an (R). The model
  collapses them into ONE physical round at >>31 (boundary 14) and treats boundary 15 as sat-only. This
  is numerically equivalent to the chain intent and is the *better* (no-double-round) choice, but the
  chain table's two separate (R) marks should be annotated to say "15's R is realized by 14's >>31."
- **Recommendation: LOCK AS-IS (single round at >>31, requantize = saturate-only).** Update the chain
  table footnote (Medium-2). Do NOT add a second round at requantize — that would *break* the clean
  single-round model.

---

## Findings by Severity

### Critical
- **None.**

### High
- **None.**

### Medium
- **MED-1 (doc lock): reciprocal recompose is a double-quantization** (LUT entry rounded offline, then
  `>>e` RHU rounds again, c:98). Behavior is bit-exact-safe and should be LOCKED, but the §3 chain
  boundary 11 is marked no-R while the code rounds at recompose. Action: annotate boundary 10/11 in
  hw-candidate-review.md to state "recompose `>>e` applies RHU (OPEN-1-002)"; no code change.
- **MED-2 (doc lock): chain boundaries 14 and 15 both carry (R) but the model performs ONE physical
  round** at normalize `>>31`, with requantize as saturate-only (c:210 vs c:217-227). This is the
  correct no-double-round implementation. Action: footnote the chain table that boundary-15 rounding is
  realized by boundary-14's `>>31`. No code change. (This is exactly ratification item d.)

### Low
- **LOW-1 (portability): arithmetic right shift of negative `int64_t`** in `attn_round_half_up` (c:22)
  is implementation-defined per ISO C, not guaranteed. All target toolchains (GCC/Clang, Verilator
  host) define it as arithmetic and UBSan is clean, so it is safe in practice. Optional hardening:
  replace `(v+half)>>f` with a documented `floordiv` helper, or add a `static_assert((-1>>1)==-1)`-style
  compile-time guard. Not required for this flow.
- **LOW-2 (cosmetic): header comment c:22-23** says ">> on int64_t is arithmetic in practice" — good
  that it is flagged; pair it with the compile-time guard from LOW-1 to make the assumption enforced
  rather than commented.
- **LOW-3 (test depth): `make sanitize` is not wired into `make test`/CI default.** It exists and passes
  but a reviewer must run it explicitly. Consider a `make check` that runs both. Optional.

---

## Final Checklist
- [x] Algorithm mapped to spec section-by-section (§1 table)
- [x] Numerical precision verified — bit-widths, rounding, saturation (§2, independent recompute)
- [x] Boundary conditions reviewed — l=1.0, l=32.0, V=±128, arg<=-16, raw=±2^19
- [x] No undefined behavior in C (ASan+UBSan clean; promotions/shifts audited)
- [x] Build warnings clean (-Wall -Wextra -Werror, 0 warnings)
- [x] I/O format matches RTL interface (INT8 ports, Q-format chain, OPEN-1-001 INT8 default + passthru)
- [x] Determinism verified (T6 + LCG isolated to test harness only)
- [x] Review report saved to reviews/phase-2-architecture/ref-model-review.md

## Verdict

**PASS.** The model is algorithmically faithful, REQ-F-013-clean (no float in datapath), UB-free
(ASan/UBSan clean), warning-free, and bit-exact-deterministic. It is fit to serve as the bit-exact
golden oracle.

All 4 flagged interpretation points are **bit-exact-defensible and should be LOCKED AS-IS** — none
require a code change:
- (a) recip recompose RHU — LOCK
- (b) recip max entry 0xFFFF saturate in Q0.16 (do NOT widen to Q1.16) — LOCK
- (c) scale_score single `>>16` — LOCK
- (d) single round at normalize `>>31`, requantize = saturate-only — LOCK

Two **Medium documentation locks** (MED-1, MED-2) should update the hw-candidate-review.md §3 chain
table to reflect the realized round points before bit-exact verification is declared closed. These are
documentation reconciliations, not defects. The 3 Low items are optional hardening.
