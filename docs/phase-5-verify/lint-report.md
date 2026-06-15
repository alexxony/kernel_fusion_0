# Lint Report — attention-core (Phase 5 V1)

Date: 2026-06-15

## Verilator 5.047 --lint-only -Wall (full design via rtl/filelist_top.f)
- `-Wno-UNUSEDPARAM`: **EXIT 0, 0 warnings, 0 errors** (16 modules).
- Correctness-class (LATCH/WIDTH/CASEINCOMPLETE/CASEOVERLAP/BLKSEQ/COMBDLY/UNOPTFLAT/
  MULTIDRIVEN/IMPLICIT/SELRANGE): **ZERO**.
- UNUSEDPARAM (8): CAUSAL (reserved C1) + 7 attn_pkg width localparams (REQ-U-003 single-source
  width table) — style-only, waived (same as P4 14/14 baseline).

## slang 10.0.0 --lint-only (full design)
- **0 errors, 0 warnings.** Top: attn_core_top.

## Verdict: PASS
