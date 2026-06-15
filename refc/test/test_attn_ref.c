/*
 * test_attn_ref.c — self-test for the C1 attention bit-exact golden reference.
 *
 * Modes:
 *   (no args)                       run all self-tests, print summary, exit 0/1
 *   --generate-vectors <out.json>   run model on a deterministic vector set, dump
 *                                   input/expected JSON for func-verifier / RTL
 *
 * Self-tests cover (REQ-F-011 directed + REQ-F-013 determinism):
 *   T1 round-half-up tie/negative-tie behavior (the single bit-exact knob)
 *   T2 exp index saturation + boundary (arg=0 -> idx0; arg<=-16 -> idx255)
 *   T3 reciprocal LUT edges (l=1.0 -> ~1.0 ; l=32.0 -> ~1/32)
 *   T4 directed attention: all-ones Q/K/V, identity-ish, zero
 *   T5 output saturation boundary (large V -> +127 / -128 clamp)
 *   T6 determinism: same seed -> identical O across two runs
 */
#include "attn_ref.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Deterministic LCG — NOT used in the model datapath, only to build test inputs. */
static uint32_t lcg_state = 0x12345678u;
static int8_t rand_i8(void)
{
    lcg_state = lcg_state * 1664525u + 1013904223u;
    return (int8_t)((lcg_state >> 16) & 0xFF);   /* -128..127 */
}
static void seed(uint32_t s) { lcg_state = s; }

static int g_pass = 0;
static int g_fail = 0;
#define CHECK(cond, msg) do { \
    if (cond) { g_pass++; } \
    else { g_fail++; printf("  FAIL: %s\n", msg); } \
} while (0)

/* ---- T1: round-half-up ---- */
static void t1_round(void)
{
    printf("T1 round-half-up (REQ-F-011 / OPEN-1-002)\n");
    /* f=1: divide by 2, tie at .5 rounds toward +inf. */
    CHECK(attn_round_half_up(3, 1)  == 2,  "3>>1 RHU == 2 (1.5 -> 2)");
    CHECK(attn_round_half_up(1, 1)  == 1,  "1>>1 RHU == 1 (0.5 -> 1)");
    CHECK(attn_round_half_up(2, 1)  == 1,  "2>>1 RHU == 1 (1.0 -> 1)");
    CHECK(attn_round_half_up(5, 1)  == 3,  "5>>1 RHU == 3 (2.5 -> 3)");
    /* negative ties: round half toward +inf => -0.5 -> 0, -1.5 -> -1. */
    CHECK(attn_round_half_up(-1, 1) == 0,  "-1>>1 RHU == 0 (-0.5 -> 0)");
    CHECK(attn_round_half_up(-3, 1) == -1, "-3>>1 RHU == -1 (-1.5 -> -1)");
    CHECK(attn_round_half_up(-2, 1) == -1, "-2>>1 RHU == -1 (-1.0 -> -1)");
    /* f=16 scale-like */
    CHECK(attn_round_half_up(1 << 15, 16) == 1, "2^15 >> 16 RHU == 1 (0.5 -> 1)");
    CHECK(attn_round_half_up((1 << 15) - 1, 16) == 0, "(2^15-1)>>16 RHU == 0");
}

/* ---- T2: exp index ---- */
static void t2_expidx(void)
{
    printf("T2 exp index saturation/boundary (REQ-F-007 / OPEN-1-007)\n");
    CHECK(attn_exp_index(0)   == 0,   "arg=0 -> idx 0 (exp=1.0)");
    CHECK(attn_exp_index(16)  == 16,  "m-score=1.0(Q.4=16) -> idx 16");
    CHECK(attn_exp_index(255) == 255, "Q.4=255 -> idx 255");
    CHECK(attn_exp_index(256) == 255, "Q.4>=256 (arg<=-16) -> saturate idx 255");
    CHECK(attn_exp_index(9999)== 255, "huge diff -> saturate idx 255");
    CHECK(attn_exp_index(-5)  == 0,   "negative diff (defensive) -> idx 0");
}

/* ---- T3: reciprocal edges ---- */
static void t3_recip(void)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);
    printf("T3 reciprocal LUT edges (REQ-F-008 / OPEN-1-006)\n");
    /* l = 1.0 -> Q6.15 = 0x8000 ; 1/l ~ 1.0 (Q0.16 ~ 0xFFFF). */
    uint32_t r1  = attn_recip(&ctx, 0x8000u);
    CHECK(r1 >= 0xF000u, "l=1.0 -> 1/l ~ 1.0 (Q0.16 near 0xFFFF)");
    /* l = 32.0 -> Q6.15 = 0x100000 ; 1/l ~ 1/32 = 0.03125 -> Q0.16 = 2048. */
    uint32_t r32 = attn_recip(&ctx, 0x100000u);
    CHECK(r32 >= 2000u && r32 <= 2100u, "l=32.0 -> 1/l ~ 2048 (1/32 Q0.16)");
    /* l = 2.0 -> 0x10000 ; 1/l = 0.5 -> 0x8000. */
    uint32_t r2  = attn_recip(&ctx, 0x10000u);
    CHECK(r2 >= 0x7F00u && r2 <= 0x8100u, "l=2.0 -> 1/l ~ 0.5 (Q0.16 ~ 0x8000)");
    /* l = 4.0 -> 0x20000 ; 1/l = 0.25 -> 0x4000. */
    uint32_t r4  = attn_recip(&ctx, 0x20000u);
    CHECK(r4 >= 0x3F00u && r4 <= 0x4100u, "l=4.0 -> 1/l ~ 0.25 (Q0.16 ~ 0x4000)");
}

/* ---- T4: directed attention vectors ---- */
static void fill_const(int8_t M[ATTN_N][ATTN_DK], int8_t v)
{
    for (int i = 0; i < ATTN_N; i++)
        for (int j = 0; j < ATTN_DK; j++)
            M[i][j] = v;
}

static void t4_directed(void)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);
    int8_t Q[ATTN_N][ATTN_DK], K[ATTN_N][ATTN_DK], V[ATTN_N][ATTN_DV];
    int8_t O[ATTN_N][ATTN_DV];
    printf("T4 directed attention vectors (REQ-F-001)\n");

    /* (a) all zeros: every score 0 -> uniform softmax (1/32 each), O = mean(V)=0. */
    fill_const(Q, 0); fill_const(K, 0); fill_const(V, 0);
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
    int ok = 1;
    for (int i = 0; i < ATTN_N; i++)
        for (int j = 0; j < ATTN_DV; j++)
            if (O[i][j] != 0) ok = 0;
    CHECK(ok, "all-zero Q/K/V -> O all zero");

    /* (b) all-ones Q/K, V = constant 10: every score equal -> uniform softmax,
     *     O[i][j] = mean over keys of V = 10 for all elements. */
    fill_const(Q, 1); fill_const(K, 1); fill_const(V, 10);
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
    ok = 1;
    for (int i = 0; i < ATTN_N; i++)
        for (int j = 0; j < ATTN_DV; j++)
            if (O[i][j] != 10) ok = 0;
    CHECK(ok, "uniform scores, V=10 -> O all 10 (weighted mean)");

    /* (c) V varies per row but uniform softmax -> O[i][j] = column-mean of V over keys.
     *     Set V[key][col] = key (so column mean = mean(0..31) = 15.5 -> rounds to 16). */
    fill_const(Q, 1); fill_const(K, 1);
    for (int kk = 0; kk < ATTN_N; kk++)
        for (int col = 0; col < ATTN_DV; col++)
            V[kk][col] = (int8_t)kk;
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
    /* mean of 0..31 = 15.5 ; with uniform exp weights (each 0x8000, l=32*0x8000),
     * weighted mean = 15.5 -> round-half-up -> 16. Allow {15,16} for LUT quantization. */
    ok = 1;
    for (int i = 0; i < ATTN_N; i++)
        for (int j = 0; j < ATTN_DV; j++)
            if (O[i][j] < 15 || O[i][j] > 16) ok = 0;
    CHECK(ok, "V[k]=k, uniform softmax -> O ~ 15.5 -> 16 (round-half-up)");
}

/* ---- T5: output saturation boundary ---- */
static void t5_sat(void)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);
    int8_t Q[ATTN_N][ATTN_DK], K[ATTN_N][ATTN_DK], V[ATTN_N][ATTN_DV];
    int8_t O[ATTN_N][ATTN_DV];
    printf("T5 output saturation boundary (REQ-F-012 requantize clip)\n");

    /* uniform softmax, V = +127 everywhere -> weighted mean = 127, no clip needed
     * but exercises the upper boundary; V = -128 -> O = -128 (lower clamp boundary). */
    fill_const(Q, 0); fill_const(K, 0); fill_const(V, 127);
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
    CHECK(O[0][0] == 127, "V=+127 uniform -> O=127 (upper boundary, no overflow)");

    fill_const(V, -128);
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
    CHECK(O[0][0] == -128, "V=-128 uniform -> O=-128 (lower boundary)");
}

/* ---- T6: determinism ---- */
static void t6_determinism(void)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);
    int8_t Q[ATTN_N][ATTN_DK], K[ATTN_N][ATTN_DK], V[ATTN_N][ATTN_DV];
    int8_t O1[ATTN_N][ATTN_DV], O2[ATTN_N][ATTN_DV];
    printf("T6 determinism (REQ-F-013)\n");

    seed(0xCAFEBABEu);
    for (int i = 0; i < ATTN_N; i++)
        for (int j = 0; j < ATTN_DK; j++) { Q[i][j]=rand_i8(); K[i][j]=rand_i8(); V[i][j]=rand_i8(); }
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O1, NULL);
    attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O2, NULL);
    CHECK(memcmp(O1, O2, sizeof(O1)) == 0, "same input -> identical O (deterministic)");
}

/* ---- vector generation ---- */
static void dump_matrix(FILE *f, const char *name, const int8_t M[ATTN_N][ATTN_DK])
{
    fprintf(f, "\"%s\":[", name);
    for (int i = 0; i < ATTN_N; i++) {
        fprintf(f, "[");
        for (int j = 0; j < ATTN_DK; j++)
            fprintf(f, "%d%s", M[i][j], (j < ATTN_DK - 1) ? "," : "");
        fprintf(f, "]%s", (i < ATTN_N - 1) ? "," : "");
    }
    fprintf(f, "]");
}

static int generate_vectors(const char *path)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);
    FILE *f = fopen(path, "w");
    if (!f) { perror("fopen"); return 1; }

    int8_t Q[ATTN_N][ATTN_DK], K[ATTN_N][ATTN_DK], V[ATTN_N][ATTN_DV];
    int8_t O[ATTN_N][ATTN_DV];

    const int NDIR = 4;
    const int NRAND = 100;
    fprintf(f, "{\n");
    fprintf(f, "\"meta\":{\"core\":\"C1-fused-int8-attention\",\"N\":%d,\"d_k\":%d,\"d_v\":%d,",
            ATTN_N, ATTN_DK, ATTN_DV);
    fprintf(f, "\"scale_q016\":%d,\"out_fmt\":\"INT8\",\"round\":\"half-up\"},\n",
            ATTN_SCALE_Q016);
    fprintf(f, "\"vectors\":[\n");

    int total = NDIR + NRAND;
    for (int v = 0; v < total; v++) {
        if (v == 0)      { fill_const(Q,0);  fill_const(K,0);  fill_const(V,0); }
        else if (v == 1) { fill_const(Q,1);  fill_const(K,1);  fill_const(V,10); }
        else if (v == 2) { fill_const(Q,0);  fill_const(K,0);  fill_const(V,127); }
        else if (v == 3) { fill_const(Q,0);  fill_const(K,0);  fill_const(V,-128); }
        else {
            seed(0x1000u + (uint32_t)v);
            for (int i = 0; i < ATTN_N; i++)
                for (int j = 0; j < ATTN_DK; j++) { Q[i][j]=rand_i8(); K[i][j]=rand_i8(); V[i][j]=rand_i8(); }
        }
        attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);

        fprintf(f, "{\"id\":%d,\"kind\":\"%s\",", v, (v < NDIR) ? "directed" : "random");
        dump_matrix(f, "Q", Q); fprintf(f, ",");
        dump_matrix(f, "K", K); fprintf(f, ",");
        dump_matrix(f, "V", V); fprintf(f, ",");
        dump_matrix(f, "O_expected", O);
        fprintf(f, "}%s\n", (v < total - 1) ? "," : "");
    }
    fprintf(f, "]\n}\n");
    fclose(f);
    printf("generated %d vectors (%d directed + %d random) -> %s\n", total, NDIR, NRAND, path);
    return 0;
}

int main(int argc, char **argv)
{
    if (argc >= 3 && strcmp(argv[1], "--generate-vectors") == 0) {
        return generate_vectors(argv[2]);
    }

    printf("=== C1 attention reference model self-test ===\n");
    t1_round();
    t2_expidx();
    t3_recip();
    t4_directed();
    t5_sat();
    t6_determinism();

    printf("\n=== summary: %d passed, %d failed ===\n", g_pass, g_fail);

    /* print one sample O for visual inspection */
    {
        attn_ref_ctx_t ctx;
        attn_ref_init(&ctx);
        int8_t Q[ATTN_N][ATTN_DK], K[ATTN_N][ATTN_DK], V[ATTN_N][ATTN_DV];
        int8_t O[ATTN_N][ATTN_DV];
        seed(0xABCDEF01u);
        for (int i = 0; i < ATTN_N; i++)
            for (int j = 0; j < ATTN_DK; j++) { Q[i][j]=rand_i8(); K[i][j]=rand_i8(); V[i][j]=rand_i8(); }
        attn_ref_process(&ctx, Q, K, V, ATTN_OUT_INT8, O, NULL);
        printf("sample O[0][0..7] (random seed 0xABCDEF01): ");
        for (int j = 0; j < 8; j++) printf("%d ", O[0][j]);
        printf("\n");
    }

    return (g_fail == 0) ? 0 : 1;
}
