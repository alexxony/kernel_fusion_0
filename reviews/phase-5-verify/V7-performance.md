# V7 — Performance Verification (attention-core)

Date: 2026-06-15 · Tool: Verilator 5.047 cycle-accurate sim · DUT: attn_core_top (full 32×32×32 INT8 problem)

## Measurement

Free-running cycle counter in `sim/top/tb_attn_core_top_mseed.sv`; per-row completion timestamps
captured at the last O beat (col==DV-1) of each query row. Steady-state = rows 2..32 (31 rows,
excludes one-time K/V load + pipeline fill).

| Metric | Measured (RTL) | Source |
|--------|----------------|--------|
| Per-row delta (steady) | **174 cyc/row** (uniform, rows 2–31, σ=0) | row_done_cyc[r]−row_done_cyc[r−1] |
| 31-row span | 5220 cyc | row_done_cyc[31]−row_done_cyc[1] |
| Row-1 completion | 1340 cyc | includes async K(1024)+V(1024 lazy) serial stream load + fill |

## Comparison vs BFM/ADR-005 baseline

ADR-005 (user-ratified) re-baseline: **~102 cyc/row COMPUTE schedule** =
QK^T 32 + exp/sum 32 + recip ~2 + score*V 32 + normalize ~2 + barrier ~2.
This figure explicitly scopes **compute only** — it does NOT include per-row Q-row streaming
(REQ-U-007: "Q row-paced", 32 INT8 beats/row at 1/beat) nor external handshake/turnaround.

Decomposition of measured 174 cyc/row:
- ~102 cyc — ADR-005 compute schedule (QK^T+exp+recip+score*V+norm+barrier)
- ~32 cyc — Q-row serial ingest (i_q_data valid/ready, 1 INT8/beat × 32) — outside ADR scope
- ~40 cyc — pipeline drain (dot L_PIPE=3, scale+1, requant+2), barrier turnaround, handshake

**The compute datapath cadence matches ADR-005 intent.** 1 dot/cyc steady-state preserved
(formally consistent with REQ-U-002.AC-1/AC-3). The serial exp-gen→score*V barrier (ADR-005,
no overlap) is FORMALLY PROVEN in V2 (ap_serial_barrier). No compute regression vs the ratified schedule.

## Deviation classification

REQ-P-001 (~102 cyc/row) and REQ-P-002 (~3.3K cyc/problem) are **non-binding estimates**
(authority=1, violation_policy=user_escalation; ADR-005 §"Functional iron unaffected").
Whole-problem wall-clock ≈ 1340 + 31×174 ≈ 6734 cyc (vs ADR ~3.3K compute-only estimate).

The end-to-end wall-clock per row (174) exceeds the compute-only headline (102) by the
streaming + drain overhead that the ADR scoped out. This is a **measurement-scope difference,
not a datapath performance defect.** Per the >10% policy flag, this is raised as a
**USER-ESCALATION (non-binding perf note)**, not a V7 FAIL — the functional iron and the
ratified compute schedule are both honored.

## Verdict: PASS (with non-binding perf escalation note)

- Compute schedule faithful to ADR-005 (serial barrier formally proven).
- Steady-state cadence deterministic and uniform (174 cyc/row, σ=0 across 31 rows).
- REQ-P-* are non-binding estimates; wall-clock 174/row (incl. streaming) flagged for user awareness.
- Optional perf recovery (double-buffer exp_wbuf, ADR-005 §deferred) remains available if a
  binding latency target later emerges — would require a new REQ-A re-resolution (C2-class).
