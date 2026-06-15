# Design Note: System Integration

How the 13 modules combine into the fused attention core. Read this after the per-module files.

---

## 1. System Block Diagram

```d2
direction: right

ext_in: External Streams {
  q: i_q_data/valid
  k: i_k_data/valid
  v: i_v_data/valid
  ctl: i_start
}

core: attn_core_top {
  ctrl: "ctrl_fsm\n(10-state, owns control)"

  pass1: Pass-1 (QKᵀ + max) {
    qb: q_row_buf
    kb: k_buf
    dot: "dot_engine (shared)"
    sc: scale_unit
    srf: "score_regfile (704b)"
    mx: max_tracker
  }
  pass2: Pass-2 (exp + sum + score·V) {
    exp: "exp_lut (+exp_wbuf)"
    sum: sum_acc
    rcp: recip_lut
    vb: v_buf
    oacc: scorev_oacc
  }
  out: output_requant
}

ext_out: Output Stream {
  o: o_o_data/valid
  done: o_done
}

ext_in -> core
core -> ext_out
core.pass1.dot -> core.pass2.oacc: "shared engine\n(phase_sel)"
core.ctrl -> core.pass1: control
core.ctrl -> core.pass2: control
core.ctrl -> core.out: control
```

---

## 2. Data Flow (end-to-end, one output row)

```mermaid
flowchart LR
  Q[q_row_buf 256b] --> DOT{{dot_engine\nshared tree}}
  K[k_buf row j 256b] --> DOT
  DOT -- "QKᵀ raw INT32" --> SC[scale_unit\n>>16 R Q17.4]
  SC -- "scaled 22b" --> SRF[(score_regfile\n32xQ17.4)]
  SC -- "scaled 22b" --> MX[max_tracker\nm]
  SRF -- "score_j" --> EXP[exp_lut\nm-score idx]
  MX -- "m" --> EXP
  EXP -- "exp_j Q1.15" --> SUM[sum_acc\nl Q6.15]
  EXP -- "exp_j_rd broadcast" --> DOT2{{dot_engine\nscore·V}}
  V[v_buf row j 256b] --> DOT2
  DOT2 -- "32x24b wv" --> OACC[(scorev_oacc\n32xINT32)]
  SUM -- "l" --> RCP[recip_lut\n1/l Q0.16]
  OACC -- "oacc INT32" --> RQ[output_requant\n*1/l >>31, INT8 sat]
  RCP -- "inv_l" --> RQ
  RQ -- "o_o_data INT8" --> OUT([output stream])
```

Forward path: Q·K → scale → {regfile, max} → barrier → exp → {sum, score·V} → recip → normalize →
INT8. There is no inverse path — attention is feed-forward. The shared `dot_engine` appears twice in
the flow (QKᵀ and score·V) but is one physical instance, time-multiplexed by `phase_sel`.

---

## 3. Control Flow

The `ctrl_fsm` drives every control signal. Mode/sequencing propagation:

```mermaid
flowchart TD
  START[i_start] --> IDLE[ST_IDLE: clr_problem]
  IDLE --> LOAD[ST_LOAD: readys high, ingest]
  LOAD -->|q_row_full & k_buf_full| QKT[ST_QKT: dot_en, phase_sel=0]
  QKT -->|qkt_launch==N| BAR1[ST_BAR1: drain, wait m]
  BAR1 -->|qkt_res==N & m_valid| EXP[ST_EXP: exp-gen 1/cyc]
  EXP -->|exp_j==N-1| BAR2[ST_BAR2: phase_sel=1, SERIAL wait]
  BAR2 -->|wbuf_full & v_buf_full| SCV[ST_SCOREV: dot_en, phase_sel=1]
  SCV -->|scv done & inv_l_done| NORM[ST_NORM: elem_valid feed]
  NORM -->|last beat accepted| ROWEND[ST_ROWEND: q_consume]
  ROWEND -->|row<N-1| QKT
  ROWEND -->|row==N-1| DONE[ST_DONE: o_done]
  DONE --> IDLE
```

Key control facts:
- **`phase_sel`** is 0 during pass-1 (QKᵀ), 1 from ST_BAR2 onward (score·V). It selects the `op_b`
  mux (k_row vs v_row) and gates the QKᵀ/score·V consumer valids.
- **`o_dot_en`** launches one dot/cyc (throughput 1), bounded by launch counters to N.
- **Readys** are state-gated: full in ST_LOAD; V additionally in ST_QKT/ST_BAR1 (lazy-load).
- **Seeds** (`row_start`, `exp_row_start`, `scv_row_start`) are result-domain pulses aligned to each
  consumer's first valid (see ctrl-fsm file §8).

---

## 4. Clock & Reset Architecture

**Single clock domain. Zero CDC crossings. No synchronizers. No dual-clock SRAM.**
(clock-domain-map.md; timing_constraints `cdc_crossings: []`.)

- **Clock:** one `sys_clk`, all logic on the rising edge. Every `always_ff` uses
  `@(posedge sys_clk or negedge sys_rst_n)`.
- **Reset:** `sys_rst_n`, active-low. Async-assert (in the sensitivity list), used as a synchronous
  clear of running state. Two exceptions document a non-reset choice:
  - `score_regfile` — **no reset** (uArch §10): entries overwritten in pass-1 before pass-2 read;
    `sys_rst_n` port kept for uniformity, lint-waived.
  - `output_requant` advances under a clock-enable (`!stall`) but still resets all output regs.
- **Why zero CDC (REQ-U-001):** the entire datapath is one frequency; the streaming interface is
  same-clock valid/ready. V3 confirmed structural zero crossings — there is nothing to synchronize.

```d2
clock_reset: Clock & Reset {
  clk: "sys_clk (single)"
  rstn: "sys_rst_n (async-assert,\nsync-clear, active-low)"
  note: "ALL 13 modules\nposedge sys_clk\nzero CDC"
  clk -> note
  rstn -> note
}
```

---

## 5. Mode Operations

| Mode | Parameter | Effect |
|------|-----------|--------|
| Non-causal (default) | `CAUSAL=0` | Full N keys/values per row. Standard SDPA. **Shipped + verified mode.** |
| Causal (reserved) | `CAUSAL=1` (REQ-A-004) | Parameter is declared and threaded but **not yet implemented** in `ctrl_fsm.sv` — no launch-counter bound consumes it (see code-review.md "CAUSAL threaded but unused"). Reserved for a future generate-time `j ≤ i` mask; **not** part of the Phase-6 verified behavior. |
| INT8 output (iron) | `OUT_FMT=0` | `o_o_data` = INT8 requantized. Shipped format; the only top-level external output. |
| Passthru (bring-up) | `OUT_FMT=1` | `o_o_pass` = 32b normalized, registered inside `output_requant`. **Not exposed at the top** (tied to `o_pass_unused`, `attn_core_top.sv:185`); `OUT_FMT` is retained for a future top-level mux. Same compute (ADR-001). |

The two operating "phases" within a row (QKᵀ vs score·V) are runtime, driven by `phase_sel`, not a
build parameter — they share the dot engine.

---

## 6. Reset Sequence & Initialization Order

1. `sys_rst_n=0`: all FSM counters and state → `ST_IDLE`; datapath regs → 0 (except score_regfile,
   intentionally no-reset).
2. `sys_rst_n=1`, then `i_start=1`: FSM asserts `o_clr_problem` (clears k_buf/v_buf full+count) and
   transitions to `ST_LOAD`.
3. `ST_LOAD`: ingest the Q row (always) and, on row 0, K (and lazily V). K must be full to leave
   LOAD; V may finish loading during QKᵀ/BAR1.
4. Per-row state (m, l, accumulators, score_regfile) is re-seeded at each row's `row_start` pulses —
   no global clear between rows; K/V stay resident.
5. New problem: re-assert `i_start` from `ST_IDLE`/`ST_DONE` → `o_clr_problem` re-clears K/V.

There is no LUT load sequence at runtime — exp/recip ROMs are initialized via `initial`
`$include` of refc-generated `.svh` files (synthesis ROM inference).

---

## 7. Whole-Problem Timeline

```mermaid
flowchart LR
  P[i_start] --> R0[Row 0:\nLOAD all Q/K/V\n+ compute ~174 cyc]
  R0 --> R1[Row 1:\nLOAD Q only\n(K/V resident)]
  R1 --> RN[Rows 2..31:\n174 cyc/row steady σ=0]
  RN --> D[o_done]
```

Per-row wall-clock 174 cyc steady (rows 2–31); whole-problem ≈ 1340 + 31×174 ≈ 6734 cyc
(V7-performance.md). The compute-only schedule is ~102 cyc/row (ADR-005) — the difference is Q-row
serial ingest + pipeline drain, scoped out of the ADR estimate (see appendix §2 for the full
non-defect explanation).
