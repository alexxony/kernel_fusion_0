# Protocol Assignments — C1 Fused Single-Head INT8 Attention Core

- Phase: 3 (μArch) · Upstream: architecture.md §5 (17 inter-block paths); io_definition.json
- Single `sys_clk` domain, all internal paths on-chip, no CDC.

## Protocol taxonomy
- **valid/ready streaming**: external ports; producer/consumer-paced, back-pressure via ready deassert.
- **registered handoff**: internal 1/cyc producer→consumer with an output register; valid qualifies.
- **latched scalar**: a value written once and held stable for many cycles (m, l, 1/l).
- **parallel read**: combinational/1-cyc wide read of a flop array (32-parallel or full-row), addr-selected.

## Assignment table (every inter-block interface; architecture.md §5 = 17 data paths + control)
| # | Data path | Width / format | From → To | Protocol | Justification (rate / latency / backpressure) |
|---|-----------|----------------|-----------|----------|-----------------------------------------------|
| 1 | q_stream (i_q_data) | 8b INT8 + v/r | external → q_row_buf | **valid/ready streaming** | 1 INT8/beat ingest, producer-paced; o_q_ready deasserts when row buffer full |
| 2 | k_stream (i_k_data) | 8b INT8 + v/r | external → k_buf | **valid/ready streaming** | 1 INT8/beat, 1024 beats; o_k_ready high until k_buf full (K-before-pass1) |
| 3 | v_stream (i_v_data) | 8b INT8 + v/r | external → v_buf | **valid/ready streaming** | lazy-V; o_v_ready high until v_buf full; independent of Q/K (no deadlock) |
| 4 | o_stream (o_o_data) | 8b INT8 + v/r | output_requant → external | **valid/ready streaming** | 1 INT8/beat out, 1024 beats; consumer-paced via i_o_ready |
| 5 | q_row | 32×INT8 (256b) | q_row_buf → dot_engine A | **parallel read** | §5 "operands ready before each QK^T cyc"; 32 flops, 0-cyc |
| 6 | k_row | 32×INT8 (256b) | k_buf → dot_engine B | **parallel read, addr j** | §5 "QK^T phase; K full before first dot"; 1 row/cyc |
| 7 | v_row | 32×INT8 (256b) | v_buf → dot_engine B | **parallel read, addr j** | §5 "score*V phase; V full before pass-2"; 1 row/cyc |
| 8 | raw_score | INT32 (32b) | dot_engine → scale_unit | **registered handoff** | §5 "1/cyc, QK^T phase"; result reg + valid |
| 9 | scaled_score | Q17.4 (22b) | scale_unit → score_regfile | **registered handoff (1W/cyc)** | §5 "written as produced; all 32 retained" |
| 10 | scaled_score | Q17.4 (22b) | scale_unit → max_tracker | **registered handoff (streaming)** | §5 "max sees all 32 before m final"; same-cycle fanout with #9 |
| 11 | m | Q17.4 (22b) | max_tracker → exp_lut | **latched scalar** | §5 "subtrahend for every pass-2 exp"; stable through pass-2 |
| 12 | score_j | Q17.4 (22b) | score_regfile → exp_lut | **registered handoff (1R/cyc)** | §5 "pass-2 only; strictly after barrier" |
| 13 | exp_j | Q1.15 (16b) | exp_lut → sum_acc | **registered handoff (1/cyc)** | §5 "pass-2; accumulates l" |
| 14 | exp_wbuf weights | Q1.15 scalar (16b/cyc, row-selected by `i_wbuf_rd_idx`); store 32×16=512b | exp_wbuf → dot_engine A (`i_op_a_exp`) | **registered/row-select read (1/cyc), broadcast ×32 in dot_engine** | §5 score*V operand A; ROW-STATIONARY (R1-3): exp_wbuf holds 32×Q1.15, but score*V reads ONE `exp_j` (row j) per cycle and dot_engine fans it to 32 lanes internally — NOT a 512b parallel A-bus. Full-fill barrier (ADR-005) still applies to the 512b store |
| 15 | weighted_v (`o_wv`/`i_wv`) | 32×24b (768b): per-column products `exp_j×V[j][c]` | dot_engine → scorev_oacc | **registered handoff (1/cyc, 32-wide), row-stationary accumulate** | §5 score*V; ROW-STATIONARY (R1-3): one V row j/cyc emits 32 per-column 24b products; scorev_oacc does `oacc[c]+=i_wv[c]` for all 32 c in parallel. NOT a single 32b scalar — the 32b/INT32 is the *accumulator* width owned by scorev_oacc (chain #13, \|.\|≤2^27) |
| 16 | l | Q6.15 (24b) | sum_acc → recip_lut | **latched scalar** | §5 "once/row, after all 32 exp summed" |
| 17 | recip_1l (1/l) | Q0.16 (16b) | recip_lut → output_requant | **latched scalar** | §5 "single 1/l multiply, applied once" |
| 18 | O_i_unnorm | INT32 (32b) | scorev_oacc → output_requant | **parallel read (per elem)** | §5 "after score*V row complete"; 1 elem/cyc at normalize |
| 19 | phase_sel | 1b | ctrl_fsm → dot_engine | **mux ctrl** | §5 "governs engine time-mux (pass-1/pass-2)" |
| 20 | handshakes/strobes | 1b each | ctrl_fsm ↔ all + ports | **valid/ready + strobe** | §5 "global sequencing + back-pressure"; i_start/o_done strobes |

External streaming ports (q/k/v/o = #1–4): valid/ready, per io_definition.json. Internal datapath:
registered handoff (1/cyc producer→consumer), latched scalar (m/l/1-over-l once-per-row), or parallel
read (wide flop-array reads). No AXI/AHB/APB (no bus fabric; point-to-point internal).

## Barrier-governed paths (not free-running)
- #12 (score_j) gated by two-pass barrier (ST_BAR1): pass-1 writes complete before pass-2 reads.
- #14/#15 gated by serial barrier (ST_BAR2, ADR-005): exp_wbuf full + v_buf full before score*V.
- #17/#18 gated at ST_NORM: 1/l and oacc both ready before normalize streams O.
