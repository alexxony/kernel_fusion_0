/*
 * attn_ref.c — C1 Fused Single-Head INT8 Attention bit-exact golden reference.
 * See attn_ref.h for the full fixed-point Q-format chain and REQ traceability.
 *
 * REQ-F-013 compliance: float is used ONLY in attn_ref_init (one-time offline LUT
 * generation). The per-vector compute path (attn_ref_process and all primitives it
 * calls) is pure integer/fixed-point — there is NO float type anywhere below init.
 */
#include "attn_ref.h"
#include <math.h>   /* exp() — used ONLY in attn_ref_init (offline LUT gen) */

/* ============================================================
 * Shared rounding primitive (REQ-F-011, OPEN-1-002: round-half-up).
 * round_half_up: floor(v / 2^f + 0.5) implemented in integer as
 * (v + (1 << (f-1))) >> f. Uses 64-bit and arithmetic right shift so
 * negative v rounds half toward +inf consistently. f >= 1 required.
 * ============================================================ */
int64_t attn_round_half_up(int64_t v, unsigned f)
{
    /* half = 2^(f-1); arithmetic shift right on signed 64-bit. */
    int64_t half = (int64_t)1 << (f - 1u);
    return (v + half) >> f;   /* >> on int64_t is arithmetic in practice;
                                 see test for explicit negative-tie checks. */
}

/* ============================================================
 * Boundary [5]: scale a raw INT32 QK^T dot to a Q17.4 score.
 *   scaled = round_half_up(raw * 11585, 16)
 * raw in +-2^19, 11585 in Q0.16 -> product fits int64; result in Q17.4 (<= 2^16.5).
 * ============================================================ */
int32_t attn_scale_score(int32_t raw)
{
    int64_t prod = (int64_t)raw * (int64_t)ATTN_SCALE_Q016;   /* Q0.16 * int */
    int64_t scaled = attn_round_half_up(prod, ATTN_SCALE_FRAC); /* -> Q?.4? */
    /* prod has 16 frac bits from the Q0.16 const; raw is integer (0 frac).
     * After >>16 we keep ATTN_SCORE_FRAC implicitly because the scale already
     * encodes the 1/sqrt scaling; the resulting integer IS the Q17.4 score value
     * (score in units of 2^-4). See derivation in hw-candidate-review.md OPEN-1-007. */
    return (int32_t)scaled;
}

/* ============================================================
 * Boundaries [6][7]: exp LUT index from (m - score_j) in Q17.4.
 *   arg = score_j - m <= 0  =>  d = m - score_j >= 0 (Q17.4).
 *   clamp d to [0, 16) in Q4.4: 16.0 in Q?.4 = 16<<4 = 256. Values >= 256
 *   underflow exp -> LUT[255] (most-negative arg, exp ~ 0).
 *   index = top 8 bits of the saturated Q4.4 value = d (already in 2^-4 steps),
 *           clamped to [0, 255]. Direct slice, no rescale (score.f == index step).
 * Returns idx where idx=0 => arg=0 => exp=1.0; idx=255 => arg~=-16 => exp~=0.
 * ============================================================ */
uint32_t attn_exp_index(int32_t m_minus_score_q4)
{
    int32_t d = m_minus_score_q4;     /* Q17.4, >= 0 by construction */
    if (d < 0) {
        d = 0;                        /* defensive: score>m impossible, clamp to exp(0) */
    }
    /* 16.0 in Q*.4 = 256. The exp arg domain is (-16, 0]; d in [0, 256).
     * The 256 LUT entries cover index 0..255 mapping arg 0..-15.9375 (step 2^-4).
     * d >= 256 -> arg <= -16 -> underflow floor = entry 255. */
    if (d > (ATTN_EXP_LUT_SIZE - 1)) {
        d = ATTN_EXP_LUT_SIZE - 1;    /* saturate to 255 */
    }
    return (uint32_t)d;
}

/* ============================================================
 * Boundaries [10][11]: reciprocal 1/l via leading-one normalize + 64-entry LUT.
 *   l in Q6.15, range [1.0, 32.0] => integer l_q615 in [0x8000, 0x100000].
 *   Find e = floor(log2(l)) in {0..5} by leading-one position of the integer part.
 *   Normalize: shift l so the leading one aligns to bit (15+0) -> mantissa 1.f15.
 *   Index = top 6 fraction bits of the normalized mantissa (drop the implicit 1).
 *   recip_lut[index] = round(2^16 / (1.mantissa))  (Q0.16, in [0.5..1.0] range)
 *   1/l = recip_lut[index] >> e   (Q0.16). l >= 1 guaranteed => no div-by-zero.
 * ============================================================ */
uint32_t attn_recip(const attn_ref_ctx_t *ctx, uint32_t l_q615)
{
    uint32_t l = l_q615;
    uint32_t e = 0;

    /* l >= 1.0 means l >= (1<<15). Find e = position of leading one above bit 15.
     * l in [2^15, 2^16) -> e=0 ; [2^16,2^17) -> e=1 ; ... ; [2^20, 2^20] -> e=5. */
    while ((l >> (15u + e + 1u)) != 0u && e < 5u) {
        e++;
    }
    /* Normalize so the leading one sits at bit (15+e); shift down by e to get a
     * Q1.15 mantissa in [1.0, 2.0): mant = l >> e, with mant in [2^15, 2^16). */
    uint32_t mant = l >> e;                 /* Q1.15, [0x8000, 0xFFFF] */
    /* Drop the implicit leading 1 (bit 15), take the next 6 fraction bits as index. */
    uint32_t frac = mant & 0x7FFFu;         /* 15 fraction bits */
    uint32_t index = frac >> (15u - 6u);    /* top 6 of 15 frac bits -> [0,63] */

    uint32_t recip_norm = ctx->recip_lut[index];  /* Q0.16, 1/(1.frac) */
    /* recompose: 1/l = (1/mant) / 2^e = recip_norm >> e. round-half-up on the shift. */
    uint32_t out;
    if (e == 0u) {
        out = recip_norm;
    } else {
        out = (uint32_t)attn_round_half_up((int64_t)recip_norm, e);
    }
    return out;   /* Q0.16, in [1/32, 1.0] */
}

/* ============================================================
 * One-time offline LUT generation (REQ-F-013: float permitted ONLY here).
 * ============================================================ */
void attn_ref_init(attn_ref_ctx_t *ctx)
{
    int i;
    /* exp LUT: 256 entries over arg in {0, -2^-4, -2*2^-4, ..., -255*2^-4}.
     * entry[idx] = round(exp(-idx/16) * 2^15)  in Q1.15, clamped to [0, 0x8000]. */
    for (i = 0; i < ATTN_EXP_LUT_SIZE; i++) {
        double arg = -((double)i) / 16.0;     /* idx*2^-4, non-positive */
        double e   = exp(arg) * 32768.0;       /* Q1.15 scale */
        long   q   = (long)(e + 0.5);          /* round-half-up (offline) */
        if (q > ATTN_EXP_ONE) {
            q = ATTN_EXP_ONE;                  /* clamp 1.0 = 0x8000 */
        }
        if (q < 0) {
            q = 0;
        }
        ctx->exp_lut[i] = (uint16_t)q;
    }

    /* reciprocal LUT: 64 entries over normalized mantissa 1.frac, frac index 0..63.
     * mantissa m = 1 + index/64 ; entry = round((1/m) * 2^16) in Q0.16.
     * index 0 -> m=1.0 -> 1/m=1.0 -> 0x10000 clamped to 0xFFFF (max Q0.16 < 1.0
     * is representation issue; we store min(0xFFFF, round)). l=1.0 edge -> ~1.0. */
    for (i = 0; i < ATTN_RECIP_LUT_SIZE; i++) {
        double m = 1.0 + ((double)i) / 64.0;   /* [1.0, 1.984] */
        double r = (1.0 / m) * 65536.0;        /* Q0.16 */
        long   q = (long)(r + 0.5);            /* round-half-up (offline) */
        if (q > 0xFFFF) {
            q = 0xFFFF;                        /* saturate to max Q0.16 = ~0.99998 */
        }
        if (q < 0) {
            q = 0;
        }
        ctx->recip_lut[i] = (uint16_t)q;
    }

    ctx->initialized = 1;
}

/* ============================================================
 * Per-vector compute path. PURE INTEGER/FIXED-POINT (no float). REQ-F-013.
 * Two-pass online softmax per row (C1).
 * ============================================================ */
void attn_ref_process(const attn_ref_ctx_t *ctx,
                      const int8_t Q[ATTN_N][ATTN_DK],
                      const int8_t K[ATTN_N][ATTN_DK],
                      const int8_t V[ATTN_N][ATTN_DV],
                      int out_fmt,
                      int8_t  o_int8[ATTN_N][ATTN_DV],
                      int32_t o_passthru[ATTN_N][ATTN_DV])
{
    int row, j, c;

    for (row = 0; row < ATTN_N; row++) {
        int32_t score[ATTN_N];   /* Q17.4 scaled scores, boundary [5] */
        int32_t m = 0;           /* running row max of score (Q17.4); seeded at j==0 */

        /* ---- PASS 1: 32 QK^T dots -> scale -> Q17.4 score, track max m ---- */
        for (j = 0; j < ATTN_N; j++) {
            int32_t raw = 0;     /* INT32 accumulator, boundary [3] (|.|<=2^19) */
            for (c = 0; c < ATTN_DK; c++) {
                raw += (int32_t)Q[row][c] * (int32_t)K[j][c];  /* INT8*INT8->INT16, acc INT32 */
            }
            score[j] = attn_scale_score(raw);                  /* boundary [5] */
            if (j == 0 || score[j] > m) {
                m = score[j];                                  /* boundary [4]/max tracker */
            }
        }

        /* ---- PASS 2: exp via LUT, accumulate l, accumulate un-normalized exp*V ---- */
        uint32_t l = 0;                  /* sum accumulator l, Q6.15, boundary [9] */
        int32_t  oacc[ATTN_DV];          /* INT32 O-acc per output elem, boundary [13] */
        for (c = 0; c < ATTN_DV; c++) {
            oacc[c] = 0;
        }

        for (j = 0; j < ATTN_N; j++) {
            int32_t  d_q4 = m - score[j];          /* Q17.4, >= 0, boundary [6] */
            uint32_t idx  = attn_exp_index(d_q4);  /* boundary [7] */
            uint32_t e_j  = ctx->exp_lut[idx];     /* Q1.15, boundary [8] */

            l += e_j;                              /* boundary [9], <= 32*0x8000 */

            /* un-normalized exp_j * V[j][c] accumulate (signed V), boundary [12][13] */
            for (c = 0; c < ATTN_DV; c++) {
                oacc[c] += (int32_t)e_j * (int32_t)V[j][c];  /* Q1.15 * INT8 */
            }
        }

        /* l in [1.0, 32.0] guaranteed: at least one term has score==m -> exp(0)=0x8000.
         * l is Q?.15 with up to 6 integer bits -> treat as Q6.15 for recip. */
        uint32_t inv_l = attn_recip(ctx, l);       /* boundary [11], Q0.16 */

        /* ---- normalize + requantize each output element ---- */
        for (c = 0; c < ATTN_DV; c++) {
            /* oacc[c] is Q1.15 (from exp) accumulated with INT8 V -> still Q?.15 scale.
             * normalize: O = oacc * (1/l). oacc Q*.15, inv_l Q0.16 -> product Q*.31.
             * To express the true value O (V-units), divide out: the Q1.15 frac of exp
             * and the Q0.16 frac of inv_l must be removed; the result O is in INT8 V-units.
             *
             * oacc value = sum(exp_q15_j * V_j) = (sum w'_j*V_j) * 2^15   (w' un-norm)
             * O_true     = (sum w'_j*V_j)/l = oacc/2^15 * inv_l/2^16  (inv_l = 2^16/l)
             *            = oacc * inv_l / 2^31
             * boundary [14]: single 1/l multiply + round_half_up(>>31). */
            int64_t prod = (int64_t)oacc[c] * (int64_t)inv_l;   /* Q*.31 */
            int64_t norm = attn_round_half_up(prod, ATTN_EXP_FRAC + ATTN_RECIP_FRAC); /* >>31 */

            if (out_fmt == ATTN_OUT_PASSTHRU) {
                if (o_passthru) {
                    o_passthru[row][c] = (int32_t)norm;  /* pre-requantize normalized O */
                }
            } else {
                /* boundary [15]: requantize INT8 = SATURATE-ONLY, clip [-128,127].
                 * NO second round: norm is already the rounded integer O value (V-units),
                 * rounded once at the normalize step [14] (>>31). Single-round contract. */
                int64_t v = norm;
                if (v > 127) {
                    v = 127;
                } else if (v < -128) {
                    v = -128;
                }
                if (o_int8) {
                    o_int8[row][c] = (int8_t)v;
                }
            }
        }
    }
}
