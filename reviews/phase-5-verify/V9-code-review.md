# V9 — Code Review (attention-core)

Date: 2026-06-15 · Reviewer: rtl-critic (READ-ONLY) · Scope: 13 modules + top + pkg

## Verdict: PASS — no CRITICAL, no blocking HIGH defects

No CRITICAL functional defects. No REQ-U-003 (width localparam) or REQ-U-004 (3 round points,
sat-only requant) violations. All findings are quality/maintainability/latent-risk on
functionally-proven (bit-exact) RTL.

## HIGH (hardening / timing-watch — not defects)
- attn_pkg `round_half_up`: no f>=1 guard; all 3 callers pass f>=1 today (scale=16, norm=31,
  recip guards e!=0) — safe. Recommend translate_off range assert (defense).
- recip_lut leading-one: 5-deep dependent shift chain in always_comb (>4 combinational threshold).
  Single-cycle per uArch; **matches the known P3/P4 STA carry-forward** (recip lead-one comb depth).
  Flag for commercial STA (V8 watch item). Not a functional defect.

## MEDIUM (noted, non-blocking)
- output_requant stall vs ctrl_fsm req_stall: same registered o_o_valid source → consistent
  (verified by backpressure integration PASS + V2 data-stable proof). Implicit cross-module coupling;
  recommend cross-ref comment / SVA.
- dot_engine o_result/o_wv register every cycle regardless of phase (power, not function — defer to
  power-analyzer; outputs gated downstream by phase_sel).
- exp_lut dual comb read of ROM (line 55 reg + 59 comb) — synthesis may duplicate ROM (area/struct;
  consistent with V8 ROMs-as-logic). Functionally fine.
- score_regfile no-reset flop array — documented storage exception (overwritten each row before read);
  relies on ctrl_fsm read-gating (V2 barrier proofs cover ordering).
- ctrl_fsm ST_NORM exit off-by-one-looking but correct (accept-of-last-beat timing).

## LOW (cosmetic)
- exp_lut signed/unsigned compare idiom (lint-fragile across tools); CAUSAL dead param (reserved C1);
  OUT_FMT=1 passthru dead silicon at OUT_FMT=0 (32 dead flops — could gen-guard); stray
  rtl/include/template_module.sv; dot_engine comment "INT16-ish" cosmetic.

## Disposition
No fixes required for Phase 5 gate (no Critical/HIGH defects; HIGH items are timing/hardening watch
items already tracked as STA carry-forward, deferred to commercial STA per ADR scope). Refactoring
NOT triggered (rtl-p4s-refactor not invoked — no critical findings). LOW/MEDIUM logged for P6/P7.
Reset/blocking-nonblocking discipline clean; no latch inference (confirmed V1 + V8).
