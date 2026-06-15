// attn_pkg.sv — Frozen iron parameters + shared round primitive for the
// C1 fused single-head INT8 attention core. Single source of truth for all
// datapath widths (REQ-U-003: no magic-literal widths). Q-format chain per
// attn_ref.h §7 / architecture.md §7. IEEE 1800-2009 synthesizable.
package attn_pkg;

  // ---- Problem dimensions (REQ-F-002) ----
  localparam int unsigned N   = 32;   // seq_len
  localparam int unsigned DK  = 32;   // key dim
  localparam int unsigned DV  = 32;   // value dim

  // ---- Element / index widths ----
  localparam int unsigned DATA_W  = 8;                 // INT8 element (chain #1)
  localparam int unsigned ROW_W   = N * DATA_W;        // 256: packed 32xINT8 row
  localparam int unsigned IDX_W   = 5;                 // $clog2(N)
  localparam int unsigned WIDX_W  = 10;                // $clog2(N*DK)=clog2(1024)

  // ---- Scale (chain #4,#5) ----
  localparam int unsigned RAW_W      = 32;             // INT32 raw QK^T (chain #3, |.|<=2^19)
  localparam int unsigned SCALE_W    = 17;             // Q0.16 const format width
  localparam int unsigned SCALE_FRAC = 16;            // round shift amount (chain #4)
  localparam logic [SCALE_W-1:0] L_SCALE = 17'd11585; // round(1/sqrt(32)*2^16), frozen (REQ-F-005)
  localparam int unsigned PROD_SCALE_W = 37;          // raw*L_SCALE magnitude <=2^36 -> 37b signed (R1-4)

  // ---- Score (chain #5) Q17.4 ----
  localparam int unsigned SCORE_INT  = 18;
  localparam int unsigned SCORE_FRAC = 4;
  localparam int unsigned SCORE_W    = SCORE_INT + SCORE_FRAC; // 22

  // ---- Exp (chain #6,#7,#8) ----
  localparam int unsigned EXP_W         = 16;          // Q1.15 (chain #8)
  localparam int unsigned EXP_FRAC      = 15;
  localparam logic [EXP_W-1:0] EXP_ONE  = 16'h8000;    // exp(0)=1.0
  localparam int unsigned EXP_LUT_DEPTH = 256;         // 2^(SCORE_FRAC+4) (chain #7)
  localparam int unsigned EXP_IDX_W     = 8;           // $clog2(256)
  localparam int unsigned WBUF_W        = N * EXP_W;   // 512: exp_wbuf store width

  // ---- Sum l (chain #9) Q6.15 ----
  localparam int unsigned SUM_INT = 6;
  localparam int unsigned SUM_FRAC = 15;
  localparam int unsigned L_W = 24;                    // Q6.15 container (24b)
  localparam logic [L_W-1:0] L_MAX = L_W'(N) * L_W'(EXP_ONE); // 0x100000 derived bound

  // ---- Reciprocal (chain #10,#11) Q0.16 ----
  localparam int unsigned INV_W          = 16;         // Q0.16 (chain #11)
  localparam int unsigned RECIP_FRAC     = 16;
  localparam int unsigned RECIP_LUT_DEPTH = 64;
  localparam int unsigned RECIP_IDX_W    = 6;          // $clog2(64)
  localparam int unsigned E_W            = 3;          // leading-one exponent {0..5}
  localparam int unsigned MANT_W         = 16;         // Q1.15 normalized mantissa

  // ---- Accumulate (chain #12,#13) ----
  localparam int unsigned WV_W  = 24;                  // per-column product exp_j*V (|.|<=2^22)
  localparam int unsigned ACC_W = 32;                  // INT32 O-acc (|.|<=2^27, chain #13)
  localparam logic [ACC_W-1:0] OACC_MAX = 32'd134217728; // 2^27 derived bound

  // ---- Normalize / requant (chain #14,#15) ----
  localparam int unsigned NORM_SHIFT = EXP_FRAC + RECIP_FRAC; // 31 (NOT magic)
  localparam int unsigned PROD_NORM_W = ACC_W + INV_W;        // 48: |.|<=2^43
  localparam int unsigned OUT_W = 8;                          // INT8 (chain #15)
  localparam int signed   OUT_MAX =  127;                     // 2^(OUT_W-1)-1
  localparam int signed   OUT_MIN = -128;                     // -2^(OUT_W-1)

  // ---- Pipeline depth ----
  localparam int unsigned L_PIPE = 3;                 // dot_engine pipeline stages (REQ-U-002)

  // ---- Shared round-half-up (REQ-F-011 single locked mode) ----
  // round_half_up(v,f) = (v + (1<<(f-1))) >>> f, arithmetic shift on signed.
  // Mirrors attn_round_half_up() byte-for-byte. f>=1. Width-generic.
  function automatic logic signed [63:0] round_half_up(input logic signed [63:0] v,
                                                       input int unsigned f);
    logic signed [63:0] half;
    logic signed [63:0] sum;
    logic signed [63:0] res;
    // synthesis translate_off
    // QW-3 (defense-in-depth): the round-half-up bias term (1<<(f-1)) requires f>=1.
    // f=0 would underflow the shift amount and corrupt every rounding point. Sim-only
    // guard; inside translate_off so ZERO synthesis impact. All current callers pass f>=1.
    if (f < 1) $error("round_half_up: f must be >= 1 (got %0d)", f);
    // synthesis translate_on
    half = 64'sd1 << (f - 1);    // arith left-shift == logical for left; yosys-portable
    sum  = v + half;
    res  = sum >>> f;            // arithmetic right shift (signed); intermediate for tool portability
    return res;
  endfunction

endpackage : attn_pkg
