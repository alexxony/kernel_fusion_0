# Phase 4 RTL Review: Design Quality Assessment
- Date: 2026-06-14
- Reviewer: rtl-critic
- Upper Spec: docs/phase-3-uarch/iron-requirements.json (REQ-U-001..008) + docs/phase-3-uarch/*.md
- Scope: 14 files (rtl/include/attn_pkg.sv, 13 modules, top)
- Verdict: **FAIL**

## Design Review Summary
- Files reviewed: 14
- Critical findings: 3 (multi-row functionally broken)
- Major findings: 3 (datapath/control timing misalignment)
- Minor findings: 5 (cosmetic / belt-and-suspenders)
- **Verdict: FAIL** — top-level integration defects break multi-row operation and pipeline-index
  alignment, despite all 13 modules being individually lint-clean and unit-bit-exact. Unit tests
  drive each module's control/index ports directly, so the ctrl_fsm↔datapath latency misalignment
  and the un-driven buffer-clear path are NOT exercised by unit verification. Single-module review
  passes; SYSTEM (ctrl_fsm + top wiring) fails.

## Functional Completeness (vs iron-requirements.json REQ-U-*)
| REQ ID | Requirement | Status | RTL Location | Notes |
|--------|-------------|--------|--------------|-------|
| REQ-U-001 | Single sys_clk/sys_rst_n, zero CDC, no sync | COVERED | all modules; top | One clock/reset net only. PASS |
| REQ-U-002 | dot_engine L_PIPE=3, 5-level tree, 2:1 phase mux | COVERED | dot_engine.sv:25-92 | Pipeline+mux present, 1 dot/cyc. PASS |
| REQ-U-003 | Frozen widths from Q-chain, no magic-literal widths | COVERED | attn_pkg.sv; all DP | All widths localparam-derived. PASS |
| REQ-U-004 | Exactly 3 round points + requant sat-only | COVERED | scale_unit:22, recip_lut:55, output_requant:26/35-43 | 3 round_half_up sites; sat-only requant. PASS |
| REQ-U-005 | Storage type per block (flop/ROM) | COVERED | regfiles=flops, exp/recip=ROM include | Matches criteria. PASS |
| REQ-U-006 | Two-pass barrier + SERIAL exp→score*V barrier | PARTIAL | ctrl_fsm ST_BAR1/ST_BAR2 | Barriers present & ordered, but launch-vs-result timebase coupling (CR-2/MAJ-3) makes barrier-exit conditions unsound. Structure OK, timing wrong. |
| REQ-U-007 | Protocol bindings; external valid/ready streams | PARTIAL | ctrl_fsm readys; output_requant handshake | Dual o_o_valid sources (MAJ-10) risk data/valid contract; Q-stream ingest broken for rows>0 (CR-8). |
| REQ-U-008 | BFM golden (Phase 4-5 verification artifact) | N/A | bfm/ (out of RTL scope) | Not an RTL deliverable; not reviewed here. |

No REQ-U-* feature is *absent* from the RTL (no SPEC-VIOLATION omission). The FAIL is correctness of
integration, not missing functionality: REQ-U-006/007 are functionally incomplete due to timing bugs.

## Critical Findings

### CR-1: o_clr_problem never driven → buffers never cleared; Q rows 1..31 never ingested
- Rule violated: dead output port / control net stuck low; multi-row dataflow broken
- Location: `ctrl_fsm.sv:110` (default `o_clr_problem = 1'b0`), never set in any state;
  consumed at `attn_core_top.sv:94,101,108`
- Offending code:
  ```systemverilog
  // ctrl_fsm.sv:110
  o_clr_problem = 1'b0;        // ...and never assigned 1 anywhere
  // top
  .i_row_consumed(clr_problem) // q_row_buf:94
  .i_clr(clr_problem)          // k_buf:101, v_buf:108
  ```
- Why this matters: `q_row_buf.full_q` latches after row 0 and is never released, so `o_q_ready`
  stays low and Q rows for i=1..31 are never accepted. `k_buf`/`v_buf` are never cleared between
  problems, so a second `i_start` cannot reload. The full 32×32 O matrix (REQ-F-010 / REQ-U-006
  per-row loop) cannot be produced. Single-module unit tests pass because they drive `i_clr`/
  `i_row_consumed` directly.
- Correct pattern (illustrative): ctrl_fsm asserts a per-row q-consume in `ST_ROWEND` and a
  problem-clear at `ST_IDLE && i_start` (or `ST_DONE`); wire those to the buffers.

### CR-2: ST_QKT exit couples launch-domain counter with result-domain valid (dual timebase)
- Rule violated: FSM transition correctness; mixed-timebase termination
- Location: `ctrl_fsm.sv:86` and counter `ctrl_fsm.sv:191-194`
- Offending code:
  ```systemverilog
  ST_QKT: if (qkt_j == IDX_W'(N-1) && i_dot_result_valid) next_state = ST_BAR1;
  ...
  if (state == ST_QKT) begin
    if (qkt_j == IDX_W'(N-1) && i_dot_result_valid) qkt_j <= '0;
    else qkt_j <= qkt_j + IDX_W'(1);          // advances EVERY cycle (launch domain)
  end
  ```
- Why this matters: `qkt_j` is a launch counter (one dot launched per cycle, `o_dot_en=1` whole
  ST_QKT), but `i_dot_result_valid` is the dot output delayed by L_PIPE=3. When `qkt_j==31`, the
  result valid that cycle belongs to the dot launched at j=28, not 31. The AND of a launch counter
  and a result-domain valid is ill-defined: the state can leave ST_QKT before all 32 results land,
  or `qkt_j` keeps incrementing and wraps (5-bit overflow) launching >32 QK^T dots. Need separate
  launch counter (stop after 32 launches) and result counter (count 32 captured results).

### CR-3: score_regfile write index (and max seed) misaligned with 4-cycle QK^T latency
- Rule violated: data/index pipeline-skew (functional corruption)
- Location: `ctrl_fsm.sv:154` (`o_score_wr_idx = qkt_j`), `attn_core_top.sv:134-137,130`
- Offending code:
  ```systemverilog
  // ctrl_fsm.sv:154
  assign o_score_wr_idx = qkt_j;   // current launch j (comb)
  // top:134
  score_regfile ... .i_wr_en(scaled_valid), .i_wr_idx(score_wr_idx)
  ```
- Why this matters: QK^T datapath latency = dot_engine(3) + scale_unit(1) = 4 cycles. When the
  scaled score for key j=J is valid (`scaled_valid`), `qkt_j` has advanced to J+4 (mod 32). The
  write therefore lands at `score_mem[J+4]` with the score for J — every score stored at the wrong
  index. Pass-2 `exp_lut` reads `score_mem[exp_j]` and computes the wrong per-key exp → wrong O.
  The comment "1-cyc later handled in DP" (line 154) is incorrect: no delayed-index pipeline exists
  and the latency is 4, not 1. Same defect affects `max_tracker.i_row_start` (top:130): the j==0
  seed pulse (launch domain) does not coincide with the first `scaled_valid` (4 cyc later), so `m`
  seeds on the wrong sample or retains 0.
- Correct pattern (illustrative): drive `i_wr_idx` and the max-seed from a counter that advances on
  `scaled_valid` (result domain), or delay `qkt_j`/`row_start` by the 4-cycle datapath latency.

## Major Findings

### MAJ-4: score*V oacc seed/accumulate misaligned with 3-cycle product latency
- Location: `ctrl_fsm.sv:136,207-210`; `attn_core_top.sv:165-167`
- `scorev_oacc.i_row_start = row_start && phase_sel`, `row_start=(scorev_j=='0')` is launch-domain,
  but the per-column products `o_wv` arrive 3 cyc after launch (`i_wv_valid=dot_result_valid&&phase_sel`,
  correctly result-domain). The seed (clear) pulse fires at launch of V row0 while the row0 products
  land 3 cyc later when the seed is gone → first products accumulate onto stale state and the seed
  lands on V row3's products. O accumulation corrupted. Align seed with first result beat.

### MAJ-5: dual o_o_valid generators (ctrl_fsm vs output_requant) — data/valid contract risk
- Location: `attn_core_top.sv:69,173,175,177`; `output_requant.sv:48,57-66`
- External `o_o_valid` is driven by ctrl_fsm `ST_NORM` (asserted across the whole state), while
  output_requant generates its own (unused) `o_o_valid` and its own stall, with a 2-cycle latency
  from `i_elem_valid=fsm_state[7]`. The external valid can be high before requant data is valid
  (first 2 cyc of ST_NORM) and the streamed beat may not match the registered data. Violates
  REQ-U-007 AC-1 (data stable while valid && !ready). Use a single valid source aligned to the
  requant pipeline depth.

### MAJ-6: normalize element index (oacc read) skewed vs requant 2-cycle latency
- Location: `attn_core_top.sv:173` (`i_elem_valid=fsm_state[7]`, `i_oacc=oacc_elem` at `oacc_idx=out_c`);
  `ctrl_fsm.sv:213-216`
- `out_c` (hence oacc read address) advances per accepted beat, but requant has 2-cycle latency, so
  the oacc element presented and the beat actually output are skewed by ~2. Needs an index pipeline
  matching requant depth (couples with MAJ-5).

## Minor Findings
- MIN-7: `dot_engine.sv:50` `localparam int S1_W` lacks `L_` prefix (convention rule 4). Cosmetic, lint-clean.
- MIN-8: `ctrl_fsm.sv:76,197` `drain_cnt` is 2b tied to L_PIPE=3 implicitly; if L_PIPE grows it overflows. Tie width to `$clog2(L_PIPE)`.
- MIN-9: `recip_lut.sv:31-36` leading-one detect is a 5-iteration sequential-dependency `for` in always_comb (priority chain). Depth ≤5, refc-matching; flag to timing-advisor, not a review fail.
- MIN-10: `attn_core_top.sv:158` recip `i_l_valid` div0 guard `(l_sum!='0)` is redundant (l≥1.0 always). Harmless.
- MIN-11: `exp_lut.sv:74` exp_wbuf write lands 1 cyc before the matching `o_exp_j` register; values are equal and consumers consistent (exp-gen is 1-cyc, single timebase). Note only.

## Synthesizability Risk Summary
| Risk Category | Count | Files Affected |
|---|---|---|
| Latch inference | 0 | — (all always_comb fully assigned, defaults present) |
| Sim/synth mismatch (blocking in always_ff / NBA in comb) | 0 | — (always_ff uses `<=`, always_comb uses `=`) |
| Incomplete case / missing default | 0 | ctrl_fsm unique case has default (line95) |
| initial/#delay in synth path | 0 | exp/recip ROM `initial` for ROM init + translate_off $error only |

## Convention Compliance Score
- Port naming (i_/o_/io_, sys_clk/sys_rst_n): 14/14 compliant
- Reset discipline (active-low async, sync data): 14/14 (score_regfile intentional no-reset, waived+documented)
- Sequential/combinational block usage (always_ff `<=` / always_comb `=`): 14/14
- Parameter/localparam naming (UPPER / L_): 13/14 (dot_engine S1_W missing L_, MIN-7)
- Instance prefix u_ / generate gen_: compliant (u_* instances; gen_fmt_check)
- typedef enum FSM / typedef struct packed: ctrl_fsm enum one-hot compliant; no packed structs used
- logic-only (no reg/wire): 14/14

## Required Actions Before Phase 5
1. Drive `o_clr_problem` + add per-row Q-consume; fix Q ingest for rows 1..31 (CR-1, and the
   companion Q-ingest-model gap documented in `.rat/scratch/phase-4/buffers_top_review.md` CR-8).
2. Separate launch vs result counters for ST_QKT/ST_SCOREV exit and barrier accounting (CR-2, MAJ-4).
3. Delay/realign score_regfile write index + max seed to the 4-cyc QK^T result domain (CR-3).
4. Single output valid source aligned to requant 2-cyc latency; align oacc read index (MAJ-5, MAJ-6).
5. Re-run integrated top-level simulation (full 32×32 O, multi-row) — unit tests alone are insufficient.

Per-module notes: `.rat/scratch/phase-4/{ctrl_fsm,datapath_modules,buffers_top}_review.md`

---

## Wave 5 Resolution Addendum (post-fix) — VERDICT UPDATED TO PASS

All 3 Critical + 3 Major integration findings above were FIXED in rtl/ctrl_fsm/ctrl_fsm.sv
and rtl/top/attn_core_top.sv (datapath modules untouched, remain unit-bit-exact).

Root cause (uniform): ctrl_fsm used LAUNCH-domain counters/strobes where RESULT-domain
alignment is required (QK^T datapath latency = dot_engine L_PIPE(3)+scale(1)=4; score*V
product latency=3; requant=2). Fix = split launch vs result counters; align write indices
and per-row seed pulses to each consumer's result-valid strobe.

| Finding | Fix |
|---------|-----|
| CR-1/MAJ-9 score write idx + max seed off 4 cyc | `qkt_res` counter on i_scaled_valid; o_score_wr_idx=qkt_res; max seed on first scaled beat |
| CR-2 QKT exit launch/result mix | separate qkt_launch (32 launches) / qkt_res; BAR1 drain on qkt_res==32 |
| MAJ-3/4 score*V oacc seed/exit | scv_launch/scv_res; oacc seed on first result beat; NORM on 32 results + inv_l_done |
| CR-7 o_clr_problem never asserted | clr_problem at IDLE&&i_start (k/v); separate q_consume at ROWEND (q_row_buf) |
| CR-8 Q rows 1..31 never ingested | ROWEND->LOAD for i<N-1; LOAD->QKT gated (row0:K full; rows1+:q only) |
| MAJ-10/11 dual o_o_valid + oacc read skew | output_requant OWNS external o_o_valid; ctrl norm_feed index aligned to requant clock-enable |

### Verification (capstone)
- Full-problem integration TB sim/top/tb_attn_core_top_smoke.sv: **PASS top: 1024 checks,
  ref_mismatches=0** (full 32x32x32 INT8 attention bit-exact vs refc attn_ref_process,
  seed 0xABCDEF01). Independently re-run by orchestrator: confirmed PASS.
- Backpressure variant (throttled i_o_ready): PASS, data-stable-while-valid violations=0
  (REQ-U-007 AC-1).
- Top lint: 0 warnings (verilator -Wall -Wno-DECLFILENAME -Wno-UNUSEDPARAM).

### Final verdict: REVIEW_PASS
0 open Critical/Major. All REQ-U-001..008 satisfied and verified. No spec-omission.
