# V1 — Final Comprehensive Lint (attention-core)

Date: 2026-06-15 · Tools: Verilator 5.047, slang 10.0.0

## Verilator --lint-only -Wall (full design, filelist_top.f)
- With `-Wno-UNUSEDPARAM`: **EXIT 0, 0 warnings, 0 errors** (16 modules elaborated).
- Correctness-class warnings (LATCH, WIDTH, CASEINCOMPLETE, CASEOVERLAP, BLKSEQ, COMBDLY,
  UNOPTFLAT, MULTIDRIVEN, IMPLICIT, SELRANGE): **ZERO**.
- UNUSEDPARAM (8, waived): `ctrl_fsm CAUSAL` (reserved C1 param) + 7 attn_pkg width localparams
  (WBUF_W, SUM_INT, SUM_FRAC, L_MAX, MANT_W, OACC_MAX, L_PIPE) — part of the REQ-U-003
  single-source-of-truth width table, referenced by subset of modules. Style-only, not a defect.
  Same waiver as P4 lint-report (14/14 clean).

## slang --lint-only (full design)
- **Build succeeded: 0 errors, 0 warnings.** Top: attn_core_top.

## Naming conventions (.claude/rules/rtl-coding-conventions.md)
- i_/o_ prefixes, sys_clk/sys_rst_n, u_ instances, UPPER_CASE params, always_ff(<=)/always_comb(=)
  — confirmed by slang clean elaboration + V9 review (no convention findings).

## Verdict: PASS
Logs: /tmp/v1_lint_clean.log, /tmp/v1_slang.log
