# output_requant — μArch Specification

- Phase: 3 (μArch) · Module: `output_requant` · Arch block: `output_requant` (from B9)
- Upstream: architecture.md §2, §5, §7 (chain #14,15); iron REQ-F-012/009/011; REQ-A-001/002
- Clock domain: `sys_clk` (single). Reset: `sys_rst_n` (active-low). **No CDC.**

## 1. Overview
Normalize + requantize. Applies the single normalize multiply `O_norm = round_half_up(O_i × 1/l)` via
`>>31` (physical round #14, the SOLE round of the normalize→requant step), then requantizes INT32→INT8
**saturate-only** (clip [−128,127]; NO second round). Drives the `o_stream` valid/ready output port.
`OUT_FMT` compile param exposes 32b pre-requant passthrough for bring-up (not the iron port).

Implements: REQ-F-012/REQ-A-001 (INT8 default, OUT_FMT passthrough), REQ-F-009 (normalize), REQ-F-011/
REQ-A-002 (round at #14, sat-only at #15).

Bit-exact ref: normalize+requant loop in `attn_ref_process` — `prod=(int64)oacc*inv_l;
norm=attn_round_half_up(prod, 15+16); clip [-128,127]`.

## 2. Module Decomposition (internal sub-blocks — kept inside one module)
1. **normalize (comb + round):** `prod = o_oacc × i_inv_l` (INT32 × Q0.16); `norm =
   round_half_up(prod, 31)`.
2. **requant (comb sat):** `o = clip(norm, −128, 127)` → INT8.
3. **out_mux (OUT_FMT):** INT8 (default) | 32b passthrough (`norm`) for bring-up.
4. **out_handshake:** registers `o_o_data`/`o_o_valid`, observes `i_o_ready`.
Kept as one module (one short datapath, one output port).

## 3. Clock Domain Assignment
All on `sys_clk` / `sys_rst_n`. Single domain → no synchronizers.

## 4. Protocol Assignment per Interface
| Interface | Peer | Protocol | Justification (architecture.md §5) |
|-----------|------|----------|------------------------------------|
| O_unnorm in (`i_oacc`/`i_rd_idx`) | scorev_oacc | **per elem** | §5 O_i_unnorm "per elem; after score*V row complete" |
| 1/l in (`i_inv_l`) | recip_lut | **latched scalar** | §5 recip_1l "latched scalar; applied once" |
| `o_stream` out (`o_o_data`/`o_o_valid`/`i_o_ready`) | external | **valid/ready streaming** | §5 o_data "valid/ready; per output element, row-major"; consumer-paced |

## 5. Design Partitioning
- Pipeline stages: 2 (normalize+round | requant+register). ~2 cyc/row in steady stream; 1 O elem/cyc
  output throughput (32 elems/row streamed).
- Parallelism: 1 output element/cyc (matches o_stream 1 INT8/beat).
- Resource sharing: none. One 32×16→48b multiply (per element) reused across the 32 columns.

## 6. Register / SRAM / FSM Allocation
| Element | Width | Total bits | Decision | Rationale |
|---------|-------|-----------|----------|-----------|
| pipeline regs (prod/norm/out) | ≤64b | ≤64 | **flop** | per-element staging; ≤256b |
| `o_o_data` reg | 8b (INT8) / 32b (PASSTHRU) | ≤32 | **flop** | output handshake register |
No SRAM, no FSM (streaming counter owned by ctrl_fsm).

## 7. Datapath Specification (bit-width trace, chain §7)
| Step | Signal | Q-format / width | Derivation |
|------|--------|------------------|-----------|
| in | `i_oacc` | INT32 signed, |.|≤2^27 | chain #13 (Q*.15 scale) |
| in | `i_inv_l` | Q0.16 unsigned (16b), [1/32,1.0] | chain #11 |
| product | `prod = i_oacc × i_inv_l` | INT64-safe, |.|≤2^27 × 2^16 = 2^43 signed | chain #14; container 48b sufficient (sign+47), 64b in ref |
| round | `norm = round_half_up(prod, 31)` | INT32-range signed | chain #14: `>>31` (15 frac from exp Q1.15 + 16 frac from 1/l Q0.16); physical round #14 (SOLE round) |
| requant | `o_int8 = clip(norm, −128, 127)` | **INT8 signed (8b)** | chain #15: SATURATE-ONLY; NO second round |
| passthru | `o_pass = norm` | INT32 (OUT_FMT=1) | bring-up only |

**Round (#14):** `norm = (prod + (1<<30)) >>> 31` (round-half-up; `1<<(31-1)=1<<30`). Matches
`attn_round_half_up(prod, ATTN_EXP_FRAC+ATTN_RECIP_FRAC=31)`. **Saturation (#15):** `if (norm>127)
o=127; else if (norm<−128) o=−128; else o=norm[7:0]`. NO round at #15 (single-round contract,
REQ-A-002; rounding already done at #14). Matches ref clip exactly.

**Shift amount derivation:** `NORM_SHIFT = EXP_FRAC + RECIP_FRAC = 15 + 16 = 31`. NOT a magic 31.

## 8. Bus Width Parameterization
- `ACC_W = 32` (#13); `INV_W = 16` (Q0.16 #11); `OUT_W = 8` (INT8 #15, default) | 32 (PASSTHRU)
- `NORM_SHIFT = EXP_FRAC + RECIP_FRAC = 15 + 16 = 31`
- `PROD_W = ACC_W + INV_W = 48` (container; |.|≤2^43 fits)
- `OUT_FMT` param: `0=INT8` (iron), `1=PASSTHRU` (32b bring-up)
- sat bounds = `2^(OUT_W-1)-1 = 127`, `−2^(OUT_W-1) = −128`

## 9. Inter / Intra-Module Pipeline + Hazards
- Intra: feed-forward (normalize→requant→handshake); no RAW/WAW/WAR (per-element, no state loop).
- Inter: normalize waits on BOTH `i_inv_l` (recip_lut, ready early — runs parallel to score*V) AND
  `i_oacc` row-complete (scorev_oacc, after 32 score*V dots). ctrl_fsm sequences: recip 2-cyc hides in
  score*V window, so at score*V completion both operands are ready. Then 32 elements stream out 1/cyc.
- Backpressure: `o_o_valid` held when `i_o_ready` low; the per-element pipeline stalls (clock-enable);
  scorev_oacc read paused (it is a held register, no data loss).

## 10. Reset Behavior
`sys_rst_n=0`: pipeline regs→0, `o_o_data`→0, `o_o_valid`→0 (safe: no spurious output beat). Reset
async-assert/sync-deassert.

## 11. Timing Analysis (cycle-accurate)
| Path | Latency |
|------|---------|
| `i_oacc`/`i_inv_l` valid → first `o_o_valid` | 2 cycles (normalize+round | requant+reg) |
| output stream (32 elems/row) | 32 cycles (1 INT8/beat, consumer-paced) |
| whole O matrix | 1024 beats |
