/* dpi_shim.c — DPI-C accessors for RTL unit TBs. Exposes the frozen refc LUTs and
 * the recip primitive against a static-initialized golden ctx. Bit-exact to attn_ref. */
#include "attn_ref.h"

static attn_ref_ctx_t g_ctx;
static int g_init = 0;

static void ensure_init(void) {
  if (!g_init) { attn_ref_init(&g_ctx); g_init = 1; }
}

/* exp ROM accessor: exp_lut[idx] (Q1.15). */
int dpi_exp_rom(int idx) {
  ensure_init();
  if (idx < 0) idx = 0;
  if (idx >= ATTN_EXP_LUT_SIZE) idx = ATTN_EXP_LUT_SIZE - 1;
  return (int)g_ctx.exp_lut[idx];
}

/* recip ROM accessor: recip_lut[idx] (Q0.16). */
int dpi_recip_rom(int idx) {
  ensure_init();
  if (idx < 0) idx = 0;
  if (idx >= ATTN_RECIP_LUT_SIZE) idx = ATTN_RECIP_LUT_SIZE - 1;
  return (int)g_ctx.recip_lut[idx];
}

/* full 1/l primitive: attn_recip(l_q615) -> Q0.16. */
int dpi_recip(int l_q615) {
  ensure_init();
  return (int)attn_recip(&g_ctx, (uint32_t)l_q615);
}

/* shared round-half-up primitive (round points #5,#11,#14). */
long long dpi_round_half_up(long long v, int f) {
  return (long long)attn_round_half_up((int64_t)v, (unsigned)f);
}

/* ---- Full-problem golden for top integration TB ----
 * dpi_golden_set_qkv(): fill Q/K/V from a deterministic seed (mirrors a simple
 *   LCG pattern; the TB drives the SAME pattern into the RTL streams).
 * dpi_golden_run(): run attn_ref_process once into a static O[N][DV] (INT8).
 * dpi_golden_o(row,col): read back one golden output element.
 * dpi_qkv(mat,row,col): read back one INT8 input element so the TB and golden
 *   are guaranteed to use byte-identical operands (single source of truth). */
static int8_t g_Q[ATTN_N][ATTN_DK];
static int8_t g_K[ATTN_N][ATTN_DK];
static int8_t g_V[ATTN_N][ATTN_DV];
static int8_t g_O[ATTN_N][ATTN_DV];

/* deterministic INT8 generator: 32-bit LCG seeded per-stream, cast to signed 8b. */
static int8_t lcg_i8(uint32_t *s) {
  *s = (*s) * 1664525u + 1013904223u;
  return (int8_t)((*s >> 16) & 0xFF);
}

/* seed: any 32b value (e.g. 0xABCDEF01). Streams are decorrelated by an offset. */
void dpi_golden_set_qkv(int seed) {
  uint32_t sq = (uint32_t)seed ^ 0x11111111u;
  uint32_t sk = (uint32_t)seed ^ 0x22222222u;
  uint32_t sv = (uint32_t)seed ^ 0x33333333u;
  for (int r = 0; r < ATTN_N; r++) {
    for (int c = 0; c < ATTN_DK; c++) g_Q[r][c] = lcg_i8(&sq);
    for (int c = 0; c < ATTN_DK; c++) g_K[r][c] = lcg_i8(&sk);
    for (int c = 0; c < ATTN_DV; c++) g_V[r][c] = lcg_i8(&sv);
  }
}

void dpi_golden_run(void) {
  ensure_init();
  attn_ref_process(&g_ctx, g_Q, g_K, g_V, ATTN_OUT_INT8, g_O, 0);
}

/* mat: 0=Q,1=K,2=V */
int dpi_qkv(int mat, int row, int col) {
  if (mat == 0) return (int)g_Q[row][col];
  if (mat == 1) return (int)g_K[row][col];
  return (int)g_V[row][col];
}

int dpi_golden_o(int row, int col) {
  return (int)g_O[row][col];
}
