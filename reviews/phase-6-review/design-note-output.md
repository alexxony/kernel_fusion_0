# Design Note: Output Path + Top Integration

Modules: `output_requant`, `attn_core_top`.

---

## 1. output_requant (`rtl/output_requant/output_requant.sv`, 78 lines)

### Purpose & Context
The final stage: normalize `O_acc · 1/l` with round-half-up `>>31` (boundary 14) then requantize to
INT8 saturate-only (boundary 15, NO second round — ADR-002 MED-2 LOCK). 2-stage pipeline with the
external valid/ready output handshake. It **owns the external `o_o_valid`** (single valid source,
the MAJ-5 integration fix).

### Decision Rationale (WHY)
- **Single round at normalize, sat-only requant (ADR-001/002):** the `>>31` already realizes the
  rounding; adding a second round at requant would double-round and diverge from the numpy golden.
  This is the locked property that makes INT8 output add no new bit-exact knob (ADR-001).
- **`OUT_FMT` parameter (ADR-001):** `OUT_FMT=0` = INT8 (iron, shipped); `OUT_FMT=1` = 32b passthru
  (`o_o_pass`) bring-up port on `output_requant`. Both `output_requant` output ports are always
  registered. Note: the shipped `attn_core_top` exposes **only** the INT8 `o_o_data[7:0]` externally;
  `output_requant.o_o_pass` is tied to an internal `o_pass_unused` net in `attn_core_top.sv:185` and
  is **not** brought to a top-level port. `OUT_FMT` is retained for a future top-level mux but no
  passthru top output is wired in the current netlist. De-risks first bring-up without changing the
  iron contract.
- **output_requant owns external valid:** during Phase-4 integration, two modules driving
  `o_o_valid` caused a conflict (MAJ-5). Resolution: requant is the sole external valid source;
  ctrl_fsm's `o_o_valid` is observed-only (mirrors `i_req_o_valid`).

### Module Connections (HOW)
In: `i_oacc` = scorev_oacc read (indexed by FSM `oacc_idx`); `i_inv_l` = recip_lut latched scalar;
`i_elem_valid` = FSM `o_elem_valid` (normalize-feed enable, advances the input pipeline only when the
output beat can move); `i_o_ready` = external. Out: `o_o_data` (INT8) is the external top-level output;
`o_o_pass` (32b) is an internal bring-up port left **unconnected at the top** (tied to `o_pass_unused`,
`attn_core_top.sv:185`); `o_o_valid` to external + FSM (`i_req_o_valid`).

The feed/accept alignment (REQ-U-007 AC-1): the oacc read index (`oacc_idx` = `norm_feed`) *leads*
the accepted beat by the requant 2-cycle latency, so the streamed beat matches the registered data
(`attn_core_top.sv:176-180`).

### I/O Table (verified `output_requant.sv:10-19`)
Parameter: `OUT_FMT` (int, default 0). Valid: 0 (INT8) or 1 (PASSTHRU); else elaboration `$error`.

| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_oacc` | in | `ACC_W`=32 | INT32 un-normalized O element |
| `i_inv_l` | in | `INV_W`=16 | Q0.16 1/l (latched scalar) |
| `i_elem_valid` | in | 1 | Normalize one element (feed enable) |
| `i_o_ready` | in | 1 | External consumer ready |
| `o_o_data` | out | `OUT_W`=8 | INT8 output (iron) |
| `o_o_pass` | out | `ACC_W`=32 | 32b passthru (bring-up, OUT_FMT=1) |
| `o_o_valid` | out | 1 | External output valid (single source) |

### Internal Structure
```d2
direction: right
output_requant: output_requant {
  S1: "S1 (comb): prod = i_oacc * i_inv_l (48b)\nnorm = round_half_up(prod, 31)"
  R1: "S1 reg: norm_q, v_s1"
  S2: "S2 (comb): INT8 sat-only\n[-128,127] clip of norm_q"
  R2: "S2 reg: o_o_data, o_o_pass, o_o_valid\n(clock-enable: advance only when !stall)"
  S1 -> R1 -> S2 -> R2
}
```

### Algorithm
`prod = i_oacc × {1'b0,i_inv_l}` (INT32 × Q0.16 unsigned, ≤2⁴³ in 48b PROD_NORM_W);
`norm = round_half_up(prod, 31)`; INT8 `= (norm>127)?127 : (norm<−128)?−128 : norm[7:0]`.

### Timing & Handshake
Latency 2 cyc. Backpressure: `stall = o_o_valid && !i_o_ready` holds the output (data stable) and,
via the clock-enable, freezes the input pipeline so no beat is lost (REQ-U-007 data-stable, formally
proven in V2).

```mermaid
sequenceDiagram
  participant FSM as ctrl_fsm
  participant RQ as output_requant
  participant EXT as consumer
  FSM->>RQ: i_elem_valid (feed elem, oacc_idx leads)
  Note over RQ: 2-cyc pipe (norm -> requant)
  RQ->>EXT: o_o_valid, o_o_data
  EXT-->>RQ: i_o_ready=0 (backpressure)
  Note over RQ: stall=1: hold o_o_data stable,\nfreeze input pipeline (clock-enable)
  EXT-->>RQ: i_o_ready=1
  RQ->>EXT: next beat advances
```

### Edge Cases & Gotchas
- **Single-round LOCK:** any future edit adding a round at requant breaks bit-exactness (ADR-002).
- **Clock-enable on stall:** the entire pipeline (`norm_q`, `v_s1`, outputs) advances only when
  `!stall`; this is what makes the lead/lag feed-vs-accept index relationship hold. The FSM's
  `req_stall` mirror (`ctrl_fsm.sv:110`) re-derives the same stall to keep `norm_feed` in step.
- **OUT_FMT illegal value:** `gen_fmt_check` raises an elaboration `$error` (sim only).

### What-If
INT16 output would widen `OUT_W` and change saturation bounds; `NORM_SHIFT` is `EXP_FRAC+RECIP_FRAC`
(derived), so a different exp/recip frac auto-adjusts. Multi-head: one requant per head or
time-share.

---

## 2. attn_core_top (`rtl/top/attn_core_top.sv`, 188 lines)

### Purpose & Context
Top-level integration: wires the 13 modules into the fused core, exposes the external streaming
interface, and contains the single `op_b` phase mux. No external memory port (REQ-F-001). Single
`sys_clk`/`sys_rst_n` domain.

### Decision Rationale (WHY)
- **FSM is the external ready owner.** Buffers expose `~full` ready but those are observed into
  unused nets; the state-gated FSM ready (high only in ST_LOAD, plus V lazy-load) drives both the
  external interface and each buffer's `i_wr_en` accept strobe (`attn_core_top.sv:86-100`). This
  centralizes flow control where the schedule lives.
- **Single `op_b` mux at top, not in dot_engine ports.** `op_b = phase_sel ? v_row : k_row`
  (`:62-63`) — the only top-level combinational logic. Keeps dot_engine's B port single and the mux
  visible at integration.
- **Phase-gated valids at consumers.** scale_unit sees `dot_result_valid && !phase_sel`; scorev_oacc
  sees `dot_result_valid && phase_sel`. One shared `o_result_valid` cleanly routed by phase.

### I/O Table (verified `attn_core_top.sv:6-29`)
Parameters: `CAUSAL` (bit, default 0); `OUT_FMT` (int, default 0).

| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk` | in | 1 | System clock |
| `sys_rst_n` | in | 1 | Active-low async reset |
| `i_start` | in | 1 | Start strobe |
| `o_done` | out | 1 | Done strobe |
| `i_q_data` | in | `DATA_W`=8 | Q element (signed INT8) |
| `i_q_valid` | in | 1 | Q stream valid |
| `o_q_ready` | out | 1 | Q stream ready |
| `i_k_data` | in | 8 | K element (signed) |
| `i_k_valid` | in | 1 | K valid |
| `o_k_ready` | out | 1 | K ready |
| `i_v_data` | in | 8 | V element (signed) |
| `i_v_valid` | in | 1 | V valid |
| `o_v_ready` | out | 1 | V ready |
| `o_o_data` | out | `OUT_W`=8 | INT8 output element (signed) |
| `o_o_valid` | out | 1 | Output valid |
| `i_o_ready` | in | 1 | Output consumer ready |

### Internal Structure
```d2
direction: right
attn_core_top: attn_core_top {
  CTRL: ctrl_fsm
  QB: q_row_buf
  KB: k_buf
  VB: v_buf
  DOT: dot_engine
  MUX: "op_b mux\n(phase_sel)"
  SC: scale_unit
  MX: max_tracker
  SRF: score_regfile
  EXP: exp_lut
  SUM: sum_acc
  RCP: recip_lut
  OACC: scorev_oacc
  RQ: output_requant

  QB -> DOT: q_row(A)
  KB -> MUX: k_row
  VB -> MUX: v_row
  MUX -> DOT: op_b(B)
  EXP -> DOT: exp_j_rd(A score·V)
  DOT -> SC: raw(QKᵀ)
  DOT -> OACC: wv(score·V)
  SC -> SRF: scaled
  SC -> MX: scaled
  SRF -> EXP: score_j
  MX -> EXP: m
  EXP -> SUM: exp_j
  SUM -> RCP: l
  RCP -> RQ: inv_l
  OACC -> RQ: oacc
  RQ -> "o_o_data": INT8
  CTRL -> DOT: phase_sel/dot_en
}
```

### Edge Cases & Gotchas (integration-level)
- **Observed-only nets:** `ctrl_o_valid_obs`, `q/k/v_buf_rdy_unused`, `o_pass_unused`, `q_wr_idx`,
  `out_c`, `fsm_state` upper bits — all lint-waived `UNUSEDSIGNAL`. They are intentional
  (single-valid-source, FSM-owns-ready, q_row_buf self-counts). Do not "clean them up" without
  understanding the integration contract.
- **`fsm_state[3]`/`[4]` taps:** the top reaches into the one-hot state to drive exp_lut's `i_clr`
  (ST_BAR1) and `i_rd_valid` (ST_EXP) directly (`:147-149`). This couples top to the FSM encoding —
  if the one-hot bit positions change, these taps must change.
- **`l_sum != '0` recip gate:** prevents the reciprocal LUT from ever indexing on l=0 (`:163`).
