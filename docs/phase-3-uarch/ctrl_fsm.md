# ctrl_fsm — μArch Specification

- Phase: 3 (μArch) · Module: `ctrl_fsm` · Arch block: `ctrl_fsm` (from B10)
- Upstream: architecture.md §2, §4 (two-pass + serial barriers), §5, §8; iron REQ-F-001/002,
  REQ-P-001/002 (re-baselined ADR-005), REQ-A-004/005/008
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
The two-pass sequencer. Drives input capture → QK^T (pass-1) → barrier → pass-2 (exp/sum, then SERIAL
score*V) → reciprocal → normalize/requantize → next row → o_done. Owns `dot_engine` `phase_sel`, all
stream valid/ready, `i_start`/`o_done`, buffer address generation, two-pass + serial barrier
enforcement, per-stream back-pressure.

Implements: REQ-F-001 (orchestration), REQ-F-002 (compile-time N/d_k/d_v; `CAUSAL` generate flag
default 0, REQ-A-004), REQ-P-001/002 (re-baselined ~102 cyc/row schedule, ADR-005), REQ-A-005
(phase-mux owner), REQ-A-008 (back-pressure + barrier contract).

## 2. Module Decomposition (internal sub-blocks)
1. **main_fsm:** top sequencer (states below).
2. **addr_gen:** buffer write/read address counters (q/k/v ingest idx, QK^T j, pass-2 j, out elem c).
3. **row_ctr:** row index i (0..31), problem-level loop.
Kept as one module (one FSM + counters), per the §2 boundary.

## 3. Clock Domain Assignment
All FSM/counters on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers. Reset state = `IDLE`.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification |
|-----------|------|----------|---------------|
| `i_start`/`o_done` | external | **strobe** | io_definition control strobes |
| stream readys (`o_q_ready`/`o_k_ready`/`o_v_ready`) | buffers/ext | **valid/ready** | §5 handshakes; per-stream independent back-pressure |
| `o_o_valid`/`i_o_ready` | external | **valid/ready** | output stream |
| `o_phase_sel` | dot_engine | **mux ctrl (1b)** | §5 phase_sel governs engine time-mux |
| buffer addr/enables | all blocks | **control** | addr_gen drives idx + write/read enables + row_start clears |

## 5. Design Partitioning
- Single Moore-ish FSM (outputs registered/decoded from state + counters). One-hot encoding (synthesis
  default, per μArch policy).
- Counters: ingest idx (10b), QK^T j (5b), pass-2 j (5b), out elem c (5b), row i (5b).
- Resource sharing: none (control only).

## 6. FSM Specification

### 6.1 State Encoding (one-hot, `typedef enum logic [9:0]`)
| State | Encoding (one-hot) | Description |
|-------|--------------------|-------------|
| `ST_IDLE` | 10'b00_0000_0001 | Waiting for i_start; readys low (safe/reset state) |
| `ST_LOAD` | 10'b00_0000_0010 | Ingest Q/K/V; K-full required, V lazy, Q row-buffered |
| `ST_QKT` | 10'b00_0000_0100 | Pass-1: 32 QK^T dots (phase_sel=0) → scale → score_regfile + max |
| `ST_BAR1` | 10'b00_0000_1000 | Barrier-1: m final + all 32 scores stored; drain dot pipe |
| `ST_EXP` | 10'b00_0001_0000 | Pass-2a: 32 exp lookups → sum_acc + exp_wbuf latch |
| `ST_BAR2` | 10'b00_0010_0000 | Serial barrier (ADR-005): exp_wbuf FULL before score*V |
| `ST_SCOREV` | 10'b00_0100_0000 | Pass-2b: 32 score*V dots (phase_sel=1) → scorev_oacc; recip runs here |
| `ST_NORM` | 10'b00_1000_0000 | Normalize ×1/l (>>31) + requant; stream 32 O elems |
| `ST_ROWEND` | 10'b01_0000_0000 | Row turnaround; clear row state; i++ or done |
| `ST_DONE` | 10'b10_0000_0000 | o_done strobe; full 32×32 O streamed |

Reset state = `ST_IDLE` (one-hot 10'b...0001). **Safe** = all stream readys low, `o_o_valid`=0,
`o_done`=0, `phase_sel`=0 (no spurious ingest, no spurious dot, no spurious output).

### 6.2 Next-State Table
| Current | Condition | Next |
|---------|-----------|------|
| `ST_IDLE` | `i_start='1'` | `ST_LOAD` |
| `ST_IDLE` | default | `ST_IDLE` |
| `ST_LOAD` | `k_buf.o_buf_full='1'` (K resident; V may still load lazily) | `ST_QKT` |
| `ST_LOAD` | default | `ST_LOAD` |
| `ST_QKT` | `qkt_j_ctr==N-1` & dot result accepted (all 32 scaled) | `ST_BAR1` |
| `ST_QKT` | default | `ST_QKT` |
| `ST_BAR1` | `max_tracker.o_m_valid='1'` & dot pipe drained (`L_PIPE` cyc) | `ST_EXP` |
| `ST_BAR1` | default | `ST_BAR1` |
| `ST_EXP` | `exp_j_ctr==N-1` (32 exps summed AND latched into exp_wbuf) | `ST_BAR2` |
| `ST_EXP` | default | `ST_EXP` |
| `ST_BAR2` | `exp_lut.o_wbuf_full='1'` & `v_buf.o_buf_full='1'` | `ST_SCOREV` |
| `ST_BAR2` | default | `ST_BAR2` |
| `ST_SCOREV` | `scorev_j_ctr==N-1` & dot pipe drained & `recip_lut.o_inv_l_valid='1'` | `ST_NORM` |
| `ST_SCOREV` | default | `ST_SCOREV` |
| `ST_NORM` | `out_c_ctr==DV-1` & `o_o_valid&i_o_ready` (last elem accepted) | `ST_ROWEND` |
| `ST_NORM` | default | `ST_NORM` |
| `ST_ROWEND` | `row_ctr==N-1` | `ST_DONE` |
| `ST_ROWEND` | `row_ctr<N-1` | `ST_QKT` (next row; Q row re-armed, K/V resident) |
| `ST_DONE` | (1 cycle, strobe) | `ST_IDLE` |

Note: CAUSAL=1 (REQ-A-004) bounds `qkt_j_ctr`/`scorev_j_ctr` to `j<=i` via generate; default
CAUSAL=0 uses full N. No datapath change.

### 6.3 Output Table (per state)
| State | `o_*_ready` (q/k/v) | `o_phase_sel` | dot `i_dot_en` | `o_o_valid` | `o_done` | row_start clears |
|-------|--------------------|--------------|----------------|-------------|----------|-------------------|
| `ST_IDLE` | 0/0/0 | 0 | 0 | 0 | 0 | — |
| `ST_LOAD` | q:per-row / k:1 until full / v:1 until full | 0 | 0 | 0 | 0 | arm m,l,oacc clear pending |
| `ST_QKT` | q:row / k:0 / v:lazy | 0 | 1 | 0 | 0 | m,score_regfile (row entry) |
| `ST_BAR1` | 0/0/v:lazy | 0 | 0 (drain) | 0 | 0 | — |
| `ST_EXP` | 0/0/0 | 0 | 0 | 0 | 0 | l clear at entry |
| `ST_BAR2` | 0/0/0 | 1 (arm) | 0 | 0 | 0 | — |
| `ST_SCOREV` | 0/0/0 | 1 | 1 | 0 | 0 | oacc clear at entry |
| `ST_NORM` | 0/0/0 | 1 | 0 | 1 (per elem) | 0 | — |
| `ST_ROWEND` | 0/0/0 | 0 | 0 | 0 | 0 | m,l,oacc next-row |
| `ST_DONE` | 0/0/0 | 0 | 0 | 0 | 1 | — |

### 6.4 FSM Diagram (Mermaid stateDiagram-v2)
```mermaid
stateDiagram-v2
  [*] --> ST_IDLE : sys_rst_n='0'
  ST_IDLE --> ST_LOAD : i_start='1'
  ST_IDLE --> ST_IDLE : default
  ST_LOAD --> ST_QKT : k_buf_full='1'
  ST_LOAD --> ST_LOAD : default / o_k_ready='1'
  ST_QKT --> ST_BAR1 : qkt_j==N-1 / phase_sel='0'
  ST_QKT --> ST_QKT : default / i_dot_en='1'
  ST_BAR1 --> ST_EXP : m_valid='1' & pipe_drained
  ST_BAR1 --> ST_BAR1 : default
  ST_EXP --> ST_BAR2 : exp_j==N-1
  ST_EXP --> ST_EXP : default
  ST_BAR2 --> ST_SCOREV : wbuf_full='1' & v_buf_full='1' / phase_sel='1'
  ST_BAR2 --> ST_BAR2 : default (SERIAL barrier ADR-005)
  ST_SCOREV --> ST_NORM : scorev_j==N-1 & inv_l_valid='1'
  ST_SCOREV --> ST_SCOREV : default / i_dot_en='1'
  ST_NORM --> ST_ROWEND : out_c==DV-1 & o_o_valid&i_o_ready
  ST_NORM --> ST_NORM : default / o_o_valid='1'
  ST_ROWEND --> ST_QKT : row<N-1
  ST_ROWEND --> ST_DONE : row==N-1
  ST_DONE --> ST_IDLE : o_done='1'
```

## 7. Signal Naming / Port Table
Params: `N=32`, `DK=32`, `DV=32`, `CAUSAL=0`, `IDX_W=$clog2(N)=5`, `WIDX_W=$clog2(N*DK)=10`,
`L_PIPE=3` (dot_engine pipeline depth, for drain timing).

| Port | Dir | Width | Type | Description |
|------|-----|-------|------|-------------|
| `sys_clk` | in | 1 | logic | clock |
| `sys_rst_n` | in | 1 | logic | reset (active low) |
| `i_start` | in | 1 | logic | begin one problem |
| `o_done` | out | 1 | logic | full O matrix produced |
| `i_q_valid`/`i_k_valid`/`i_v_valid` | in | 1 ea | logic | stream valids |
| `o_q_ready`/`o_k_ready`/`o_v_ready` | out | 1 ea | logic | stream readys (independent back-pressure) |
| `o_o_valid` | out | 1 | logic | output stream valid |
| `i_o_ready` | in | 1 | logic | output stream ready |
| `i_k_buf_full`/`i_v_buf_full`/`i_q_row_full` | in | 1 ea | logic | buffer status |
| `i_m_valid`/`i_wbuf_full`/`i_inv_l_valid` | in | 1 ea | logic | barrier status |
| `o_phase_sel` | out | 1 | logic | dot_engine G10 mux (0=QK^T,1=score*V) |
| `o_dot_en` | out | 1 | logic | dot_engine launch |
| `o_q_wr_idx`/`o_k_wr_idx`/`o_v_wr_idx` | out | `WIDX_W`=10 | logic | ingest write addr |
| `o_kv_rd_idx` | out | `IDX_W`=5 | logic | QK^T/score*V key index j |
| `o_score_wr_idx`/`o_score_rd_idx` | out | `IDX_W`=5 | logic | score_regfile addr |
| `o_wbuf_wr_idx` | out | `IDX_W`=5 | logic | exp_wbuf latch idx |
| `o_oacc_idx`/`o_out_c` | out | `IDX_W`=5 | logic | oacc accumulate / output elem |
| `o_row_start` | out | 1 | logic | clear m,l,oacc at row start |
| `o_state` | out | 10 | logic | FSM state (debug/assertion) |

## 8. Bus Width Parameterization
- `IDX_W = $clog2(N) = 5`; `WIDX_W = $clog2(N*DK) = 10`
- State width = number of states (10) for one-hot
- `L_PIPE = 3` (dot drain count = dot_engine pipeline depth)
- All loop bounds = `N`/`DK`/`DV` params (no literals); CAUSAL gates `j<=i`

## 9. Inter / Intra-Module Pipeline + Hazards (barrier enforcement)
- **Two-pass barrier (`ST_BAR1`):** all 32 pass-1 writes to score_regfile + m final BEFORE pass-2
  reads. Also drains dot pipe (`L_PIPE` cyc) so no in-flight QK^T result lands after phase switch.
- **Serial exp-gen→score*V barrier (`ST_BAR2`, ADR-005):** exp_wbuf FULL (32 exps) AND v_buf full
  BEFORE score*V dot-0. This is THE serialization that makes the honest per-row ~102 cyc.
- Phase-switch flush: `o_dot_en=0` during `ST_BAR1`/`ST_BAR2` while `o_phase_sel` changes, preventing
  mixed-phase operands in the pipeline.
- Backpressure: per-stream readys independent (no cross-stream deadlock; consumer-paced).

## 10. Reset Behavior
`sys_rst_n=0`: state→`ST_IDLE`, all counters→0, all readys→0, `o_phase_sel`→0, `o_dot_en`→0,
`o_o_valid`→0, `o_done`→0, `o_row_start` pulse on first `ST_LOAD`. Safe = no ingest/dot/output until
`i_start`. Reset async-assert/sync-deassert (see clock-domain-map.md).

## 11. Timing Analysis (cycle-accurate per-row Gantt — honest ~102 cyc/row, ADR-005)
| Phase | State | Cycles | Note |
|-------|-------|--------|------|
| QK^T pass-1 | `ST_QKT` | 32 (+3 fill once) | 1 dot/cyc |
| barrier-1 | `ST_BAR1` | ~2 (drain) | m final + pipe drain |
| exp/sum pass-2a | `ST_EXP` | 32 | 1 exp/cyc, latch exp_wbuf |
| serial barrier | `ST_BAR2` | ~1 | wbuf full + v full check |
| score*V pass-2b | `ST_SCOREV` | 32 (+3 fill) | 1 dot/cyc; recip 2cyc hidden here |
| normalize/requant | `ST_NORM` | ~2 + stream | 32 O elems streamed |
| row turnaround | `ST_ROWEND` | ~1 | clear + i++ |
| **per-row total** | | **~102 cyc** | matches architecture.md §8 |
| **whole problem** | | **~3.3K cyc** | 32 × 102 + fill |

REQ-P-001/002 re-baselined (ADR-005): per-row ~102 (over [52,88] band ~16%), whole ~3.3K (over +25%
ceiling 3125 ~6%). Non-binding `should` estimates; functional iron UNAFFECTED. Flagged for user
ratification. 1 dot/cyc rate ✔.
