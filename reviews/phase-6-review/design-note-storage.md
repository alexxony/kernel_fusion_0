# Design Note: Storage / Buffers

Modules: `q_row_buf`, `k_buf`, `v_buf`, `score_regfile`, `scorev_oacc`.
All are flip-flop arrays (no SRAM) per the storage-selection rule — the largest (k_buf/v_buf at
8192b) are width-asymmetric (8b write / 256b row read) which a 2-port SRAM cannot serve, so flops
are mandatory. All combinational row reads, single `sys_clk` domain.

---

## 1. q_row_buf (`rtl/q_row_buf/q_row_buf.sv`, 55 lines)

### Purpose & Context
Live Q-row buffer: 32×INT8 flop array (256b), 32-parallel combinational read. Holds the current
query row `i`; re-armed each output row.

### Decision Rationale
Only ONE Q row is live at a time (the two-pass schedule processes one row fully before the next), so
a 256b row buffer suffices — no full 32×32 Q store needed. This is part of the O(N)-state fusion
property (REQ-F-010). Self-counting write pointer (the buffer counts its own `wr_ptr`; the FSM does
not supply a Q write index — uArch q_row_buf §6).

### Module Connections (HOW)
In: external `i_q_data`/`i_q_valid`; `i_wr_en` = ctrl_fsm `o_q_ready` (the accept strobe);
`i_row_consumed` = ctrl_fsm `o_q_consume` (frees the buffer at ST_ROWEND). Out: `o_q_row` →
dot_engine A (QKᵀ); `o_row_full` → ctrl_fsm (LOAD→QKT gate). Buffer's own `o_q_ready` is observed
into an unused net — the FSM owns the external ready.

### I/O Table (verified `q_row_buf.sv:7-19`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_q_data` | in | `DATA_W`=8 | Q element (signed INT8) |
| `i_q_valid` | in | 1 | Stream valid |
| `o_q_ready` | out | 1 | Buffer ready (`~full`; observed only at top) |
| `i_wr_en` | in | 1 | Accept strobe (= FSM ready) |
| `i_row_consumed` | in | 1 | Free buffer (row done) |
| `o_q_row` | out | `ROW_W`=256 | 32×INT8 packed row |
| `o_row_full` | out | 1 | 32 elements loaded |

### Internal Structure
```d2
q_row_buf: q_row_buf {
  MEM: "q_row[0..31] (32x8b flops)"
  PTR: "wr_ptr 0..31 (self-count)"
  FULL: "full_q -> o_row_full"
  RD: "comb 32-parallel read -> o_q_row[c*8+:8]"
  PTR -> MEM
  MEM -> RD
  PTR -> FULL
}
```

### Algorithm / Timing
Write `q_row[wr_ptr]=i_q_data` when `i_wr_en & i_q_valid & o_q_ready`; `full_q` set when
`wr_ptr==31`. `i_row_consumed` resets `wr_ptr` and `full_q` (combinational free, next row re-fills).

### Edge Cases
- **Self-counted pointer:** unlike k/v_buf, the FSM supplies no Q write index. Editing the FSM to
  add one would double-drive the pointer.
- **`i_row_consumed` priority:** consume takes precedence over write in the same cycle (the `if`
  ordering), so a free always wins — intended at row turnaround.

### What-If
Multi-head: one Q-row buffer per head, or re-load per head. INT16 widens `DATA_W`.

---

## 2. k_buf (`rtl/k_buf/k_buf.sv`, 55 lines) & 3. v_buf (`rtl/v_buf/v_buf.sv`, 53 lines)

These two are near-identical width-asymmetric full buffers; documented together.

### Purpose & Context
Full K (resp. V) buffer: 32×32 INT8 flop array (8192b), 8b linear write / 256b combinational row
read. K feeds QKᵀ operand B; V feeds score·V operand B. Both resident for the whole problem
(streamed once at row 0), so all 32 output rows reuse them — the key to the fused, no-round-trip
design (REQ-F-001).

### Decision Rationale
- **Flops, not SRAM:** the 8b-write / 256b-read width asymmetry cannot be served by a standard 2-port
  SRAM; a flop array with a combinational row read is the correct choice (storage-selection rule).
- **V is lazy-loaded (`v_buf`):** V ingest may overlap pass-1 (QKᵀ/BAR1) since V isn't needed until
  score·V. The FSM keeps `o_v_ready` high through ST_QKT/ST_BAR1 (`ctrl_fsm.sv:161,166`).
- **Resident across rows:** K/V are loaded once and only cleared on a new problem (`i_clr` =
  `o_clr_problem`), avoiding re-streaming per row.

### Module Connections (HOW)
In: external `i_{k,v}_data`/`_valid`; `i_wr_en` = FSM `o_{k,v}_ready`; `i_wr_idx` = FSM
`o_{k,v}_wr_idx` (linear row-major); `i_clr` = `o_clr_problem`; `i_rd_idx` = `o_kv_rd_idx` (shared
launch-domain read index). Out: `o_{k,v}_row` → dot_engine B (via top `op_b` mux);
`o_buf_full` → ctrl_fsm (k: LOAD→QKT; v: BAR2→SCOREV).

### I/O Table (verified `k_buf.sv:6-21` / `v_buf.sv:6-21` — identical shape)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_k_data` / `i_v_data` | in | `DATA_W`=8 | Element (signed INT8) |
| `i_k_valid` / `i_v_valid` | in | 1 | Stream valid |
| `o_k_ready` / `o_v_ready` | out | 1 | Buffer ready (`~full`; observed at top) |
| `i_wr_en` | in | 1 | Accept strobe (= FSM ready) |
| `i_wr_idx` | in | `WIDX_W`=10 | Linear row-major write addr |
| `i_clr` | in | 1 | Clear for next problem (i_start) |
| `i_rd_idx` | in | `IDX_W`=5 | Row-read addr (key/value row j) |
| `o_k_row` / `o_v_row` | out | `ROW_W`=256 | 32×INT8 row |
| `o_buf_full` | out | 1 | All 1024 elements loaded |

### Internal Structure
```d2
kv_buf: "k_buf / v_buf" {
  MEM: "mem[0..31][0..31] (32x32x8b flops)"
  WR: "linear write: mem[wr_idx[9:5]][wr_idx[4:0]]\nwr_cnt 0..1023 -> full"
  RD: "comb row read: mem[i_rd_idx][0..31]\n-> o_row[c*8+:8]"
  WR -> MEM
  MEM -> RD
}
```

### Algorithm / Timing
Linear write decodes `i_wr_idx[9:5]` = row, `i_wr_idx[4:0]` = col. `full_q` set when `wr_cnt==1023`.
Combinational 256b row read of `mem[i_rd_idx]`. Read addr is launch-domain (operand fetch).

### Edge Cases
- **Shared read index:** both k_buf and v_buf read with the same `o_kv_rd_idx`, which the FSM
  sources from `qkt_launch` in QKᵀ and `scv_launch` in score·V (`ctrl_fsm.sv:205`). The top `op_b`
  mux (`phase_sel`) selects which buffer's row reaches the engine.
- **V lazy-load race:** V must be full before ST_SCOREV; the BAR2 release `i_wbuf_full &&
  i_v_buf_full` guarantees it. If V streaming were slower than pass-1+exp, BAR2 simply waits.
- **`i_clr` clears full + count** for a fresh problem; without it, a second problem would see stale
  data and never re-ingest.

### What-If
N-scaling resizes `mem` and `WIDX_W`/`IDX_W` (derived in `attn_pkg`). For very large N these cross
the SRAM threshold and should migrate to `sram_tp` wrappers. INT16 widens `DATA_W` → may also cross
the SRAM threshold.

---

## 4. score_regfile (`rtl/score_regfile/score_regfile.sv`, 32 lines)

### Purpose & Context
The 32×22b (Q17.4) scaled-score register file — the barrier state that *enables* the two-pass
(C1) softmax (ADR-003). 1W in pass-1 (from scale_unit), 1R in pass-2 (to exp_lut). Combinational
read. This is the O(N) state that replaces the forbidden N×N score matrix (REQ-F-010).

### Decision Rationale
- **704b flop array, no reset (`score_regfile.sv:8-12,26-30`):** the spec (uArch §10) classifies
  this as a no-reset flop array — every entry is overwritten in pass-1 *before* it is read in
  pass-2, and the FSM gates reads on pass-1-complete (the barrier). A reset would be dead logic.
  `sys_rst_n` is kept as a port for uniformity but is intentionally unused (lint-waived).
- **This regfile is the entire cost of choosing C1 over C3** (ADR-003) — 704 flops buys
  byte-for-byte numpy bit-exactness vs the harder-to-verify online-softmax rescale.

### Module Connections
In: `i_scaled`/`i_wr_en`(=`scaled_valid`)/`i_wr_idx`(=`qkt_res`, result-domain) from scale_unit +
FSM; `i_rd_idx`(=`exp_j`) from FSM. Out: `o_score_j` → exp_lut.

### I/O Table (verified `score_regfile.sv:6-20`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk` | in | 1 | Clock |
| `sys_rst_n` | in | 1 | **Unused** (no-reset array per uArch §10; lint-waived) |
| `i_scaled` | in | `SCORE_W`=22 | Q17.4 scaled score |
| `i_wr_en` | in | 1 | Write enable (pass-1) |
| `i_wr_idx` | in | `IDX_W`=5 | Write addr (result-domain qkt_res) |
| `i_rd_idx` | in | 5 | Read addr (pass-2, = exp_j) |
| `o_score_j` | out | `SCORE_W`=22 | Combinational read |

### Internal Structure
```d2
score_regfile: score_regfile {
  MEM: "score_mem[0..31] (32x22b flops, NO reset)"
  WR: "reg: if(i_wr_en) score_mem[i_wr_idx]<=i_scaled"
  RD: "assign o_score_j = score_mem[i_rd_idx] (comb)"
  WR -> MEM -> RD
}
```

### Algorithm / Timing / Edge Cases
Write on `i_wr_en`; combinational read. **No-reset is the headline gotcha:** simulation may show X
on entries until written, but the barrier guarantees all 32 are written before any read, so the X
never propagates to a used value. A formal/sim environment that reads before pass-1-complete would
see X — this is by design, not a bug. The write index is *result-domain* (`qkt_res`), aligning the
stored score to the scaled-result arrival, not the launch (ctrl-fsm file §9).

### What-If
N-scaling resizes the array; INT16 widens `SCORE_W`. For C3 true-online (ADR-003 stretch), this
regfile is eliminated entirely.

---

## 5. scorev_oacc (`rtl/scorev_oacc/scorev_oacc.sv`, 38 lines)

### Purpose & Context
The pass-2 O accumulator: 32×INT32 (boundary 13), row-stationary 1/cyc accumulate of the 32
per-column products `exp_j·V[j][c]` from dot_engine. 32-wide parallel read-modify-write. No round
(un-normalized; the single normalize round is downstream at boundary 14).

### Decision Rationale
- **Row-stationary realization (ADR-006):** consumes one `i_wv` bus (32×24b, one V row's
  contribution) per cycle and accumulates all 32 columns in parallel. This matches faithful
  per-block goldens and preserves the SERIAL barrier (it still can't start until exp_wbuf is full).
- **INT32 exact:** `|oacc| ≤ 2²⁷` with 4-bit headroom (REQ-F-009); INT32 add is associative/exact,
  no intermediate saturation/round.

### Module Connections
In: `i_wv`/`i_wv_valid`(=`dot_result_valid && phase_sel`) from dot_engine; `i_row_start`
(=`scv_row_start && phase_sel`) from FSM; `i_rd_idx`(=`oacc_idx`=`norm_feed`) from FSM. Out:
`o_oacc` → output_requant.

### I/O Table (verified `scorev_oacc.sv:6-15`)
| Port | Dir | Width | Description |
|------|-----|-------|-------------|
| `sys_clk`, `sys_rst_n` | in | 1 | Clock, reset |
| `i_wv` | in | `N*WV_W`=768 | 32×24b products exp_j·V[j][c] |
| `i_wv_valid` | in | 1 | Accumulate enable (one V row j) |
| `i_row_start` | in | 1 | First V row (j==0): seed, not add |
| `i_rd_idx` | in | `IDX_W`=5 | Per-element read at normalize |
| `o_oacc` | out | `ACC_W`=32 | INT32 un-normalized O element |

### Internal Structure
```d2
scorev_oacc: scorev_oacc {
  MEM: "oacc_mem[0..31] (32x32b flops)"
  ACC: "reg: for c: row_start? seed wv_c : oacc[c]+=wv_c\n(32-wide parallel RMW)"
  RD: "assign o_oacc = oacc_mem[i_rd_idx] (comb)"
  ACC -> MEM -> RD
}
```

### Algorithm / Timing
Each `i_wv_valid` cycle: for all 32 columns in parallel, `oacc[c] = row_start ? wv_c :
oacc[c]+wv_c` (sign-extended 24b→32b). After 32 V rows, `oacc[c]` holds the un-normalized output
column c. Read is combinational per `i_rd_idx`.

### Edge Cases
- **Seed alignment:** `i_row_start` must coincide with the first score·V product (`scv_res==0`),
  gated by `phase_sel` at the top so a stray QKᵀ result never seeds the accumulator
  (`attn_core_top.sv:171`).
- **Reset clears all 32** (unlike score_regfile) because the accumulator must start at a known 0
  if seeding is ever skipped; but in normal operation `i_row_start` seeds row 0.

### What-If
N-scaling resizes the array and may grow `ACC_W` if headroom shrinks; INT16 V widens `WV_W`/`ACC_W`.
