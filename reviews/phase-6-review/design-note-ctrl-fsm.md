# Design Note: ctrl_fsm — The 10-State Sequencer

Source: `rtl/ctrl_fsm/ctrl_fsm.sv` (325 lines). uArch: `docs/phase-3-uarch/ctrl_fsm.md`.

> This module is the brain of the core. It owns two-pass sequencing, both barriers, the
> `phase_sel` engine mux, all stream readys, all buffer addresses, and the output stream
> bookkeeping. It is documented in its own file because its launch-domain vs result-domain
> counter alignment is the single most subtle aspect of the design.

---

## 1. Purpose & Context

`ctrl_fsm` is the centralized controller. Every other module is a "dumb" datapath/storage block;
all sequencing intelligence lives here. It implements the per-row two-pass schedule (ADR-003),
enforces the two-pass barrier (`ST_BAR1`) and the SERIAL exp→score·V barrier (`ST_BAR2`, ADR-005),
drives `phase_sel` to time-multiplex the shared dot engine (ADR-004), and generates all buffer
read/write indices and per-consumer `row_start` seed pulses.

In the hierarchy it sits beside the datapath and connects to all 12 other modules. It is the only
FSM in the design.

## 2. Decision Rationale (WHY)

- **One-hot 10-state encoding.** One-hot gives clean single-bit state taps (e.g., `fsm_state[4]`
  = `ST_EXP` drives exp_lut launch; `fsm_state[3]` = `ST_BAR1` drives exp_wbuf clear). The top
  reads these one-hot bits directly (`attn_core_top.sv:147-149`). Trade-off: 10 flops vs ~4 for
  binary, negligible at this scale; FSM coverage hit 100% (10/10 states).
- **Centralized control (not distributed).** ADR-003 explicitly assigns two-pass sequencing and
  barrier enforcement to `ctrl_fsm`. A distributed scheme would scatter the barrier invariant
  across modules and make it un-provable. The cost is a wide module (34 ports) — flagged as a
  multi-head refactor candidate (appendix, future work item).
- **The SERIAL barrier is intentional (ADR-004/005).** `ST_BAR2` waits for `i_wbuf_full &&
  i_v_buf_full` before launching score·V. This serialization is the load-bearing consequence of
  reusing one dot engine for both exp-feed and score·V. It is *not* a bug; it is the area-saving
  trade-off, and it is formally proven safe (V2).
- **Launch-domain vs result-domain split counters.** A Phase-4 integration gate (design-review.md
  CR-1..3, MAJ-4/5/6) found that a single counter cannot serve both operand-fetch addressing and
  result-write addressing when the datapath pipeline latency > 1 cycle. The fix: separate
  *launch-domain* counters (advance when a dot is launched) from *result-domain* counters (advance
  on the datapath result-valid strobe). See §9 — this is the headline gotcha.

## 3. Module Connections (HOW)

| Direction | Peer | Signals | Notes |
|-----------|------|---------|-------|
| In | external | `i_start`, `i_o_ready`, `i_q/k/v_valid` | strobes + stream valids |
| In | `q_row_buf` | `i_q_row_full` | pass-1 Q resident |
| In | `k_buf`/`v_buf` | `i_k_buf_full`, `i_v_buf_full` | full flags gate LOAD→QKT and BAR2→SCOREV |
| In | `dot_engine` | `i_dot_result_valid` | result-domain advance (both phases) |
| In | `scale_unit` | `i_scaled_valid` | QKᵀ result-domain (launch+4) |
| In | `max_tracker` | `i_m_valid` | `m` settled → leave BAR1 |
| In | `exp_lut` | `i_wbuf_full` | exp_wbuf populated → leave BAR2 |
| In | `recip_lut` | `i_inv_l_valid` | final 1/l captured (sticky `inv_l_done`) |
| In | `output_requant` | `i_req_o_valid` | external valid mirror for NORM bookkeeping |
| Out | all buffers | `o_*_wr_idx`, `o_kv_rd_idx`, `o_score_wr/rd_idx`, `o_wbuf_wr/rd_idx`, `o_oacc_idx` | address routing |
| Out | `dot_engine` | `o_phase_sel`, `o_dot_en` | engine time-mux + launch enable |
| Out | seeds | `o_row_start`, `o_exp_row_start`, `o_scv_row_start` | per-consumer first-element seed |
| Out | `output_requant` | `o_elem_valid` | normalize-feed enable |
| Out | external | `o_q/k/v_ready`, `o_done` | state-gated readys (FSM is the external ready owner) |

Important integration note: the FSM is the **external ready owner**. Buffers expose their own
`~full` ready but those are observed into unused nets; the FSM's state-gated ready (only high in
`ST_LOAD`) is what drives the external interface and the buffer `i_wr_en` accept strobe
(`attn_core_top.sv:86-100`).

## 4. I/O Table (verified against RTL `ctrl_fsm.sv:14-61`)

Parameter: `CAUSAL` (bit, default `1'b0`). **Reserved / not yet implemented:** the parameter is
declared and threaded but no `qkt`/`scv` launch-counter bound currently consumes it in `ctrl_fsm.sv`
(consistent with code-review.md "CAUSAL param threaded but unused (non-causal C1)"). The shipped and
Phase-5-verified mode is the default `CAUSAL=0` full-N dense path. A future enable would add a
generate-time `j ≤ i` launch bound (REQ-A-004) with no datapath change; that bound is **not** present
in the current netlist.

| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk` | in | 1 | System clock |
| `sys_rst_n` | in | 1 | Active-low async reset |
| `i_start` | in | 1 | Start strobe (begin problem) |
| `o_done` | out | 1 | Done strobe (`ST_DONE`, 1 cycle) |
| `i_q_valid` / `i_k_valid` / `i_v_valid` | in | 1 each | Input stream valids |
| `o_q_ready` / `o_k_ready` / `o_v_ready` | out | 1 each | State-gated stream readys (high in `ST_LOAD`; V also in QKT/BAR1 lazy-load) |
| `o_o_valid` | out | 1 | **Observed only** — mirrors `i_req_o_valid`; requant owns the real external valid |
| `i_o_ready` | in | 1 | External consumer ready |
| `i_k_buf_full` / `i_v_buf_full` / `i_q_row_full` | in | 1 each | Buffer full flags |
| `i_m_valid` | in | 1 | max_tracker update valid |
| `i_wbuf_full` | in | 1 | exp_wbuf full (32 exps latched) |
| `i_inv_l_valid` | in | 1 | recip_lut 1/l valid |
| `i_dot_result_valid` | in | 1 | dot_engine result valid (launch+3) |
| `i_scaled_valid` | in | 1 | scale_unit valid (QKᵀ launch+4) |
| `i_req_o_valid` | in | 1 | output_requant external valid (requant launch+2) |
| `o_phase_sel` | out | 1 | 0=QKᵀ, 1=score·V engine mux |
| `o_dot_en` | out | 1 | Launch one dot this cycle |
| `o_q_wr_idx` / `o_k_wr_idx` / `o_v_wr_idx` | out | `WIDX_W`=10 | Buffer write addresses (ingest) |
| `o_kv_rd_idx` | out | `IDX_W`=5 | Shared K/V row-read addr (launch-domain) |
| `o_score_wr_idx` | out | 5 | score_regfile write (result-domain `qkt_res`) |
| `o_score_rd_idx` | out | 5 | score_regfile read (= `exp_j`) |
| `o_wbuf_wr_idx` / `o_wbuf_rd_idx` | out | 5 | exp_wbuf write (`exp_j`) / read (`scv_launch`) |
| `o_oacc_idx` | out | 5 | scorev_oacc read (= `norm_feed`, leads accepted beat) |
| `o_out_c` | out | 5 | Duplicate of oacc_idx (observed) |
| `o_row_start` | out | 1 | max_tracker seed (QKᵀ result domain) |
| `o_exp_row_start` | out | 1 | sum_acc seed (exp result domain) |
| `o_scv_row_start` | out | 1 | scorev_oacc seed (score·V result domain) |
| `o_elem_valid` | out | 1 | output_requant normalize-feed enable |
| `o_clr_problem` | out | 1 | Clear k/v buf for new problem |
| `o_q_consume` | out | 1 | Free q_row_buf each row |
| `o_state` | out | 10 | One-hot state (exported for top taps) |

## 5. Internal Structure

```d2
direction: right

ctrl_fsm: ctrl_fsm {
  NS: "next_state logic\n(always_comb, unique case)"
  REG: "state register\n(one-hot 10b)"
  DEC: "output decode\n(always_comb, per-state table)"

  LAUNCH: Launch-domain counters {
    label: "Launch-domain counters\n(advance on dot launch)"
    qkt_launch: "qkt_launch 0..32"
    exp_j: "exp_j 0..31"
    scv_launch: "scv_launch 0..32"
  }
  RESULT: Result-domain counters {
    label: "Result-domain counters\n(advance on result-valid)"
    qkt_res: "qkt_res 0..32"
    exp_res: "exp_res 0..32"
    scv_res: "scv_res 0..32"
    inv_l_done: "inv_l_done (sticky)"
  }
  INGEST: Ingest counters {
    k_ingest: "k_ingest_cnt 0..1023"
    v_ingest: "v_ingest_cnt 0..1023"
    q_ingest: "q_ingest_cnt 0..31"
  }
  NORM: Normalize bookkeeping {
    norm_feed: "norm_feed 0..32"
    norm_out: "norm_out 0..32"
  }
  ROW: "row_i 0..31"

  ADDR: "address routing (assign)\nidx outputs + row_start seeds"
}

NS -> REG
REG -> DEC
REG -> NS
LAUNCH -> ADDR
RESULT -> ADDR
INGEST -> ADDR
NORM -> ADDR
```

## 6. Algorithm (per-row schedule)

Each output row `i` walks the states in order. Counters reset at state-entry edges
(`ctrl_fsm.sv:297-316`):

1. `ST_LOAD`: assert readys; ingest Q row (always), K/V (row 0 only; resident after).
2. `ST_QKT`: launch one QKᵀ dot/cyc (`o_dot_en = qkt_launch_en`); stop at N.
3. `ST_BAR1` (two-pass barrier): dot_en=0; wait `qkt_res==N` (all scaled results captured, pipe
   drained) AND `i_m_valid`.
4. `ST_EXP`: run exp-gen 1/cyc, `exp_j` 0..31; each exp latched to score_regfile read + exp_wbuf.
5. `ST_BAR2` (SERIAL barrier): assert `phase_sel=1`; wait `i_wbuf_full && i_v_buf_full`.
6. `ST_SCOREV`: launch one score·V dot/cyc; wait `scv_launch==N && scv_res==N && inv_l_done`.
7. `ST_NORM`: feed oacc elements to requant (`o_elem_valid`); wait last beat accepted.
8. `ST_ROWEND`: `o_q_consume=1` to free q_row_buf; advance `row_i`.
9. Loop to `ST_QKT` (next row, K/V resident) or `ST_DONE` (last row).

## 7. FSM Diagram

```mermaid
stateDiagram-v2
  [*] --> ST_IDLE : sys_rst_n=0
  ST_IDLE   --> ST_LOAD   : i_start=1 / o_clr_problem
  ST_IDLE   --> ST_IDLE   : default
  ST_LOAD   --> ST_QKT    : q_row_full & (row0 ? k_buf_full : 1)
  ST_LOAD   --> ST_LOAD   : default / readys high
  ST_QKT    --> ST_BAR1   : qkt_launch==N / phase_sel=0
  ST_QKT    --> ST_QKT    : default / dot_en=qkt_launch_en
  ST_BAR1   --> ST_EXP    : qkt_res==N & m_valid (pipe drained)
  ST_BAR1   --> ST_BAR1   : default
  ST_EXP    --> ST_BAR2   : exp_j==N-1
  ST_EXP    --> ST_EXP    : default / exp-gen 1/cyc
  ST_BAR2   --> ST_SCOREV : wbuf_full & v_buf_full / phase_sel=1
  ST_BAR2   --> ST_BAR2   : default (SERIAL barrier ADR-005)
  ST_SCOREV --> ST_NORM   : scv_launch==N & scv_res==N & inv_l_done
  ST_SCOREV --> ST_SCOREV : default / dot_en=scv_launch_en
  ST_NORM   --> ST_ROWEND : norm_out==DV-1 & req_o_valid & o_ready
  ST_NORM   --> ST_NORM   : default / elem_valid feed
  ST_ROWEND --> ST_QKT    : row_i<N-1 / q_consume
  ST_ROWEND --> ST_DONE   : row_i==N-1 / q_consume
  ST_DONE   --> ST_IDLE   : o_done=1
```

## 8. Timing (the launch vs result alignment)

The datapath pipeline latencies that the FSM must track:

| Operation | Latency (launch → result) |
|-----------|---------------------------|
| QKᵀ (dot L_PIPE=3 + scale 1) | 4 cyc |
| score·V product (dot) | 3 cyc |
| exp-gen | 1 cyc |
| requant | 2 cyc |

Seed (`row_start`) pulses are aligned to each consumer's *result* valid, not its launch:

```mermaid
sequenceDiagram
  participant FSM as ctrl_fsm
  participant DOT as dot_engine
  participant SC as scale_unit
  participant MX as max_tracker
  Note over FSM: ST_QKT, qkt_launch=0
  FSM->>DOT: dot_en (launch j=0)
  Note over DOT: 3-cyc pipe
  DOT->>SC: o_result_valid (launch+3)
  SC->>MX: o_scaled_valid (launch+4)
  Note over FSM: qkt_res still 0 here
  FSM->>MX: o_row_start = (qkt_res==0) & i_scaled_valid (seed at first scaled result)
  Note over FSM: qkt_res advances on i_scaled_valid (result domain)
```

`o_row_start = (qkt_res=='0) && i_scaled_valid` — the max seed fires exactly when the *first* scaled
result lands, not when the first dot launches (`ctrl_fsm.sv:196`). Likewise
`o_exp_row_start = (exp_res=='0) && exp_v_q` (sum_acc seed, exp domain, `:197`) and
`o_scv_row_start = (scv_res=='0) && i_dot_result_valid` (oacc seed, `:198`).

## 9. Edge Cases & Gotchas

- **Launch-domain vs result-domain counter alignment (the headline gotcha).** `qkt_launch`
  advances on `o_dot_en` (`:250`); `qkt_res` advances on `i_scaled_valid` and spans both `ST_QKT`
  and `ST_BAR1` (`:254`). Operand-fetch addresses (`o_kv_rd_idx`) use launch-domain counters;
  write addresses (`o_score_wr_idx = qkt_res`) use result-domain. Conflating them was the root of
  3 Critical + 3 Major Phase-4 integration bugs that 13/13 unit TBs missed (only the top
  integration TB caught them, since unit TBs drive control ports directly). Any future edit to a
  pipeline depth MUST re-balance these two counter families.
- **exp_v_q mirror.** `exp_lut.o_exp_valid` is a registered copy of `i_rd_valid (=ST_EXP)`. The FSM
  re-creates that exact 1-cycle delay locally (`exp_v_q <= (state==ST_EXP)`, `:266`) so the sum_acc
  seed `o_exp_row_start` coincides with the exp_valid pulse for exp[0]. Do not "simplify" this away.
- **Sticky inv_l_done.** Partial-sum reciprocals computed during `ST_EXP` (while `exp_res < N`) are
  ignored; only the full-sum recip (arriving after `exp_res==N`) sets `inv_l_done` (`:273`). The
  top further gates recip with `l_sum != '0` (`attn_core_top.sv:163`) so l=0 never indexes the LUT.
- **Drain spans states.** `ST_QKT` exits on `qkt_launch==N` but the last scaled results are still in
  the pipe; `ST_BAR1` continues advancing `qkt_res` until all 32 are captured — the barrier release
  condition `qkt_res==N` is what guarantees drain completeness, not a fixed cycle count.
- **CAUSAL mode (reserved, not implemented).** The `CAUSAL` parameter is declared but currently
  unused in the FSM body — no launch counter is bound by it (see code-review.md). The shipped/verified
  behavior is the default `CAUSAL=0` full-N dense path. A future `CAUSAL=1` would add a generate-time
  `j ≤ i` launch bound with no extra runtime datapath; that bound is not present today.

## 10. What-If Considerations

- **Multi-head:** factor `ctrl_fsm` into a per-head inner sequencer + an outer head-loop wrapper
  rather than widening the 34-port monolith (design-review.md A.3-5). The barrier/seed logic is
  per-head reusable; only K/V residency and the head index need outer management.
- **INT16 elements:** no FSM change — the FSM is width-agnostic (it only moves indices/strobes).
  Only datapath widths in `attn_pkg` change.
- **Seq-len scaling (N≠32):** the FSM counters are `$clog2`-derived from N via `attn_pkg`, but the
  dot engine tree is hard-coded for 32 (see compute file). FSM scales cleanly; the engine does not.
