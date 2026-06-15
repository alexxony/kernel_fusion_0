# Phase 4 Lint Report — attn-core

Tool: verilator 5.047 (`--lint-only -Wall -Wno-DECLFILENAME -Wno-UNUSEDPARAM`)

## Verdict: PASS (14/14)

All 13 modules + top lint-clean, zero genuine warnings/errors.

| Module | Result |
|--------|--------|
| q_row_buf, k_buf, v_buf | PASS |
| dot_engine | PASS |
| scale_unit, max_tracker, score_regfile, sum_acc | PASS |
| exp_lut, recip_lut | PASS |
| scorev_oacc, output_requant | PASS |
| ctrl_fsm | PASS |
| attn_core_top | PASS |

## Waiver rationale
- `UNUSEDPARAM` suppressed project-wide: `attn_pkg` is a SHARED iron-parameter package
  (REQ-U-003 single source of truth); each module consumes a subset of the frozen
  localparams. Not a defect.
- In-source `lint_off UNUSEDSIGNAL` (documented at each site):
  - `score_regfile.sys_rst_n` — no-reset flop array per uArch §10.
  - `recip_lut.mant_full` — only frac[14:9] feed the index per `attn_recip`.
  - `attn_core_top` q_wr_idx / out_c / buffer-ready / requant-passthru — redundant or
    spec-owned-elsewhere nets, named-unused with rationale.

## Genuine fixes applied (Wave 3)
- `attn_pkg.L_MAX` WIDTHTRUNC — width-sized the N*EXP_ONE multiply.
- `dot_engine` adder-tree level1-2 WIDTHEXPAND — widened addends to S1_W before sum.
- `dot_engine` removed unused phase pipeline regs (s0_phase/s1_phase).
- `recip_lut` barrel-shift index width + index extraction fixed.
