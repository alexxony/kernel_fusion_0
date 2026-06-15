/*
 * attn_ref.h — C1 Fused Single-Head INT8 Attention Core: bit-exact golden reference.
 *
 * Implements O = softmax(QK^T * 1/sqrt(d_k)) * V for ONE attention head.
 * Per-row two-pass online softmax (C1). END-TO-END integer/fixed-point per-vector
 * datapath (REQ-F-013). Float is used ONLY for one-time offline LUT/constant
 * generation (attn_ref_init), NEVER in the per-vector compute path.
 *
 * Pure functional: no clock, no reset, no valid/ready. Inputs are function args.
 * DPI-C compatible (plain C, fixed-width <stdint.h> types, no C++).
 *
 * Fixed-point Q-format chain (architecture.md §7 / hw-candidate-review.md §3).
 * Physical round points (R = round-half-up): {5 scale >>16, 11 recip recompose >>e, 14 normalize >>31}.
 * Boundary 15 (requantize) is SATURATE-ONLY (no second round; single round done at 14). Index sat at 6,7,10:
 *   [1]  Q/K/V input            INT8 signed
 *   [2]  q*k product            INT16 signed
 *   [3]  QK^T accum (raw)        INT32 signed (|sum| <= 2^19, REQ-F-004)
 *   [4]  scale const 1/sqrt(32)  Q0.16 = 11585 (single frozen shared const, REQ-F-005)
 *   [5]  scaled score            Q17.4 signed (22b)  R = round_half_up(raw*11585 >> 16)
 *   [6]  exp arg (score - m)     Q17.4, clamp [-16, 0]
 *   [7]  exp LUT index           8-bit, step 2^-4 = 16/256 (direct slice of Q4.4 (m-score))
 *   [8]  exp LUT output          Q1.15 unsigned (256-entry direct), 1.0 = 0x8000
 *   [9]  sum accumulator l        Q6.15 (range [1.0, 32.0])
 *   [10] reciprocal index         leading-one e in {0..5} + 6-bit mantissa (64-entry LUT)
 *   [11] reciprocal 1/l           Q0.16 (range [1/32, 1.0])
 *   [12] score*V product          exp(Q1.15) * V(INT8)
 *   [13] score*V O-acc            INT32 signed (|acc| <= 2^27, REQ-F-009)
 *   [14] normalize O_i * 1/l      INT32 * Q0.16 -> INT32   R = round_half_up(>>31)  [sole round of normalize->requant]
 *   [15] output requantize        INT8 signed   sat only; NO second round, clip [-128, 127] (round already done at [14])
 */
#ifndef ATTN_REF_H
#define ATTN_REF_H

#include <stdint.h>

/* ---- Fixed problem dimensions (REQ-F-002), compile-time constants ---- */
#define ATTN_N      32   /* seq_len */
#define ATTN_DK     32   /* key dim */
#define ATTN_DV     32   /* value dim */

/* ---- Frozen fixed-point constants (hw-candidate-review.md §3) ---- */
#define ATTN_SCALE_Q016     11585   /* round(1/sqrt(32) * 2^16), Q0.16, REQ-F-005 */
#define ATTN_SCALE_FRAC      16      /* fractional bits of scale const */
#define ATTN_SCORE_FRAC      4       /* score is Q17.4 -> 4 fractional bits (step 2^-4) */
#define ATTN_EXP_LUT_SIZE    256     /* 256-entry direct exp LUT (REQ-F-007) */
#define ATTN_EXP_CLAMP_R     16      /* exp arg clamp domain [-16, 0] (OPEN-1-007) */
#define ATTN_EXP_FRAC        15      /* exp output Q1.15 -> 1.0 = 0x8000 */
#define ATTN_EXP_ONE         0x8000  /* exp(0) = 1.0 in Q1.15 */
#define ATTN_RECIP_LUT_SIZE  64      /* 64-entry mantissa reciprocal LUT (OPEN-1-006) */
#define ATTN_RECIP_FRAC      16      /* 1/l output Q0.16 */

/* Output format selector (OPEN-1-001). Default = INT8 requantize. */
#define ATTN_OUT_INT8        0       /* shipped/iron format: INT8 requantize */
#define ATTN_OUT_PASSTHRU    1       /* bring-up: Q-format O-acc post-normalize (INT32) */

/*
 * Frozen integer LUT context. Generated ONCE offline by attn_ref_init using
 * float exp()/division (the only permitted float use, REQ-F-013). After init,
 * the per-vector datapath reads ONLY these integer tables.
 */
typedef struct {
    uint16_t exp_lut[ATTN_EXP_LUT_SIZE];     /* Q1.15 unsigned, exp over [-16, 0] */
    uint16_t recip_lut[ATTN_RECIP_LUT_SIZE]; /* Q0.16, 1/(1.mantissa) normalized */
    int      initialized;
} attn_ref_ctx_t;

/*
 * Generate the frozen integer LUTs (one-time, offline). float() permitted here
 * ONLY (REQ-F-013). Idempotent. Must be called before attn_ref_process.
 * The generated tables are the bit-exact contract shared verbatim with RTL.
 */
void attn_ref_init(attn_ref_ctx_t *ctx);

/*
 * Compute one attention problem, bit-exact golden.
 *   in:  Q[N][dk], K[N][dk], V[N][dv] signed INT8 (REQ-F-003)
 *   out: O[N][dv]
 *        out_fmt == ATTN_OUT_INT8     -> O written into o_int8 (INT8, saturated)
 *        out_fmt == ATTN_OUT_PASSTHRU -> O written into o_passthru (INT32, pre-requantize
 *                                        normalized O-acc, for bring-up cross-check)
 * Pass NULL for the unused output buffer. Pure integer/fixed-point per-vector path.
 */
void attn_ref_process(const attn_ref_ctx_t *ctx,
                      const int8_t Q[ATTN_N][ATTN_DK],
                      const int8_t K[ATTN_N][ATTN_DK],
                      const int8_t V[ATTN_N][ATTN_DV],
                      int out_fmt,
                      int8_t  o_int8[ATTN_N][ATTN_DV],
                      int32_t o_passthru[ATTN_N][ATTN_DV]);

/* ---- Exposed fixed-point primitives (so RTL/tests can mirror them) ---- */

/* round-half-up arithmetic shift: (v + (1<<(f-1))) >> f, for f >= 1.
 * Single locked rounding mode (REQ-F-011, OPEN-1-002). 64-bit to avoid overflow. */
int64_t attn_round_half_up(int64_t v, unsigned f);

/* scale a raw INT32 QK^T dot to a Q17.4 score (boundary [5]). */
int32_t attn_scale_score(int32_t raw);

/* map (m - score_j) Q17.4 difference to an 8-bit exp LUT index (boundaries [6][7]).
 * diff = m - score_j >= 0 (since score_j <= m). Saturate to [0, 255]. */
uint32_t attn_exp_index(int32_t m_minus_score_q4);

/* reciprocal of l (Q6.15, range [1.0, 32.0]) -> 1/l Q0.16 via leading-one
 * normalize + 64-entry mantissa LUT (boundaries [10][11], OPEN-1-006). */
uint32_t attn_recip(const attn_ref_ctx_t *ctx, uint32_t l_q615);

#endif /* ATTN_REF_H */
