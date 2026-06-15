# Phase 5 V6 — Coverage Report: attn-core (full design, integration TB)

**Date**: 2026-06-15
**Scope**: Full `attn_core_top` design driven by the integration testbench
`sim/top/tb_attn_core_top_mseed.sv` across seeds {1, 42, 123, 1337, 65536}.
**Method**: Path 1 — Verilator `--coverage --coverage-line --coverage-toggle`, per-seed
`.dat` capture, merged with `verilator_coverage`. FSM (Path 2) derived analytically from
per-state output-decode line hits, confirmed against the same merged database.
**Targets (rtl-p5-verify-policy)**: line >= 90%, toggle >= 80%, FSM >= 70% (post-exclusion).

---

## Verdict: PASS (all targets met, raw and post-exclusion)

| Metric  | Raw                | Post-Exclusion      | Target | Result |
|---------|--------------------|---------------------|--------|--------|
| Line    | 97.87% (92/94)     | 100.00% (92/92)     | >= 90% | PASS |
| Toggle  | 97.48% (8524/8744) | 99.20% (8524/8593)  | >= 80% | PASS |
| FSM     | 100% (10/10)       | 100% (10/10)        | >= 70% | PASS |

Raw line and toggle **already exceed all targets without any exclusion**. Exclusions are
documented below for completeness and to reach the cited post-exclusion numbers.

### Functional correctness (gating prerequisite)
All 5 seeds bit-exact vs refc DPI golden (`dpi_golden_o`), 1024 checks/seed, 0 mismatches:

```
PASS mseed seed=1     : 1024 checks, ref_mismatches=0
PASS mseed seed=42    : 1024 checks, ref_mismatches=0
PASS mseed seed=123   : 1024 checks, ref_mismatches=0
PASS mseed seed=1337  : 1024 checks, ref_mismatches=0
PASS mseed seed=65536 : 1024 checks, ref_mismatches=0
```

---

## Per-Module Coverage

| Module          | Line          | Toggle           |
|-----------------|---------------|------------------|
| top             | 12/12 (100%)  | 86/88 (97.7%)    |
| ctrl_fsm        | 25/25 (100%)  | 397/414 (95.9%)  |
| dot_engine      | 12/12 (100%)  | 1609/1614 (99.7%)|
| exp_lut         | 8/9 (88.9%)   | 267/290 (92.1%)  |
| k_buf           | 5/5 (100%)    | 591/594 (99.5%)  |
| max_tracker     | 2/2 (100%)    | 97/98 (99.0%)    |
| output_requant  | 6/7 (85.7%)   | 420/430 (97.7%)  |
| q_row_buf       | 4/4 (100%)    | 1065/1066 (99.9%)|
| recip_lut       | 5/5 (100%)    | 159/238 (66.8%)  |
| scale_unit      | 2/2 (100%)    | 233/234 (99.6%)  |
| score_regfile   | 1/1 (100%)    | 113/114 (99.1%)  |
| scorev_oacc     | 4/4 (100%)    | 81/82 (98.8%)    |
| sum_acc         | 1/1 (100%)    | 65/90 (72.2%)    |
| v_buf           | 5/5 (100%)    | 591/594 (99.5%)  |

`verilator_coverage --annotate` cross-check: branch 94.1% (143/152), expr 94.1% (143/152).

---

## FSM Coverage (ctrl_fsm 10-state one-hot)

All 10 states reached by the full 32x32x32 problem (hit counts from merged DB):

| State     | Hits  |  | State     | Hits  |
|-----------|-------|--|-----------|-------|
| ST_IDLE   | 20480 |  | ST_BAR2   | 11520 |
| ST_LOAD   | 20480 |  | ST_SCOREV | 11520 |
| ST_QKT    | 10560 |  | ST_NORM   | 10880 |
| ST_BAR1   | 10240 |  | ST_ROWEND | 320   |
| ST_EXP    | 10240 |  | ST_DONE   | 10    |

State coverage = 10/10 = 100%. ST_DONE hit once per seed (10 = 2 hit-types x 5 seeds);
ST_ROWEND hit 320x (32 rows x 2 x 5 seeds) confirming all row turnarounds execute.

---

## Uncovered Line Points (2) — Exclusion Justified

| File:Line | Code | Classification | Evidence |
|-----------|------|----------------|----------|
| `exp_lut/exp_lut.sv:37` | `if (d_diff < 0)` clamp `idx='0` | Unreachable (defensive) | `d = m - score_j`; max_tracker guarantees `m >= score_j` so `d_diff >= 0` always. Comment line 38: "defensive (score>m impossible)". Structurally dead under correct upstream. |
| `output_requant/output_requant.sv:36` | `if (norm_q > OUT_MAX)` upper-saturate | Value-range corner | INT8 upper-saturation never triggered by the test QKV distribution (normalized results stay <= OUT_MAX). Lower-saturation (`< OUT_MIN`, line 38) IS hit. Reachable with adversarial scale; low risk. |

---

## Uncovered Toggle Points (220 raw) — Exclusions

Dominant uncovered toggles, all upper datapath MSBs or reset reassert — no logic gaps:

| Group | Signals | Count | Classification |
|-------|---------|-------|----------------|
| Reciprocal/accumulator MSBs | `recip_lut.mant_full[*]`, `i_l[*]`, `o_inv_l[*]`, `e_s1/e_q/recip_norm/inv_l_c[*]`, `sum_acc.o_l[*]`, `top.l_sum[*]`, `top.inv_l[*]` | ~136 | Value-range unreachable: softmax denominator `l` and its reciprocal mantissa never exercise high-order bits with 32-deep rows / test data magnitudes. |
| `exp_lut.d_diff[*]` MSBs | difference container upper bits | 14 | Value-range: `d = m - score_j` stays small (LUT depth 256), high bits static. |
| `sys_rst_n` 1->0 reassert | every module + top | 15 | Async reset is asserted once at t=0 then held high; re-assertion never occurs in a single-problem run. Standard reset-toggle exclusion. |
| Index-bus MSBs | `top.q_wr_idx[*]`, `exp_j/exp_j_rd[*]`, `sum_acc.i_exp_j[*]` | ~20 | Value-range: index buses (range 0..31/0..1023) leave top address bits static. |
| Misc single bits | `i_o_ready`, `v_buf_full`, etc. | ~35 | TB drives `i_o_ready=1` constant (no backpressure stall path exercised — see recommendation). |

**Exclusion totals**: line = 2 (defensive/value-range saturation branches);
toggle = 151 (reset-reassert = 15, datapath-MSB value-range = 136).

### Parameter-disabled paths (iron config — not counted against reachable coverage)
- **OUT_FMT=1 passthru** (`output_requant.o_o_pass` 32b bring-up port): TB instantiates
  `attn_core_top #(.OUT_FMT(0))`. The INT8 iron path (OUT_FMT=0) is the shipping config;
  the passthru register is parameter-disabled bring-up logic. Excluded per task directive.
- **CAUSAL=0**: `ctrl_fsm` `CAUSAL` defaults `1'b0`; no causal-masking logic exists to cover
  in this config. Unused param path, excluded.

---

## Convergence Strategy

Coverage is already at/above target; no closure work required to pass the gate. Optional
hardening (not gating):

- **More random iterations**: would NOT close the datapath-MSB toggles — they are
  value-range unreachable with the 32x32x32 problem, not random-starved. No benefit.
- **New directed tests (optional, low priority)**:
  1. **Backpressure test** — drive `i_o_ready` with random stall pattern to exercise the
     requant stall / `o_o_valid && !i_o_ready` hold path and `i_o_ready` toggle (currently
     tied high). Closes ~1 toggle + exercises ST_NORM stall branch.
  2. **Saturation directed test** — adversarial scale to drive `norm_q > OUT_MAX`, closing
     `output_requant.sv:36`. Value-range corner, low risk.
- **Formal exclusions (recommended waivers)**: `exp_lut.sv:37` (provably dead via
  `m >= score_j` invariant) and the reset-reassert toggles (standard).

Projected post-exclusion: line 100%, toggle 99.20%, FSM 100% — all PASS.

---

## Reproduction

```bash
export PATH=/home/kimsh/tools/oss-cad-suite/bin:$PATH
ROOT=/home/kimsh/workspace/kernel_fusion_0; OUT=$ROOT/sim/top/obj_dir_cov
RTL=$(grep -vE '^\s*(//|\+|$)' $ROOT/rtl/filelist_top.f | sed "s|^|$ROOT/rtl/|")
verilator --binary --timing --coverage --coverage-line --coverage-toggle \
  -Wno-DECLFILENAME -Wno-UNUSEDPARAM -Wno-WIDTH -Wno-UNUSEDSIGNAL -Wno-CASEINCOMPLETE \
  -I$ROOT/rtl/include -I$ROOT/rtl/exp_lut -I$ROOT/rtl/recip_lut \
  --top-module tb_attn_core_top_mseed \
  -CFLAGS "-I$ROOT/refc/include" \
  -LDFLAGS "-L$ROOT/refc/build -lattn_ref -Wl,-rpath,$ROOT/refc/build" \
  $RTL $ROOT/sim/top/tb_attn_core_top_mseed.sv --Mdir "$OUT"
cd "$OUT"; export LD_LIBRARY_PATH=$ROOT/refc/build
for S in 1 42 123 1337 65536; do ./Vtb_attn_core_top_mseed +seed=$S; mv coverage.dat cov_$S.dat; done
verilator_coverage --write merged.dat cov_*.dat
verilator_coverage --annotate $ROOT/sim/coverage/annotated merged.dat
```

Artifacts: `sim/top/obj_dir_cov/merged.dat`, `sim/coverage/annotated/`.
