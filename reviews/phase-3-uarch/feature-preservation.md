# Phase 3 μArch Review (Round 1+2+3) — Feature Preservation Checklist

> **R2 UPDATE (2026-06-14, convergence gate):** Feature preservation verdict **UNCHANGED = PASS**.
> The R1-3 row-stationary remodel of score*V (dot_engine.md + scorev_oacc.md) preserves **all** 13
> block boundaries and **26/26** REQ mappings — zero feature loss, G4b stays 104/104 bit-exact
> (elem_mismatch 0/106496), REQ-F-009 (INT32 acc ≤2^27) and REQ-F-010 (no NxN) intact, SERIAL
> exp_wbuf-full barrier (ADR-005) intact. **However R2 found ONE interface-contract divergence**
> (NEW-MAJOR R2-1): the remodel changed the score*V operand-A protocol (32-parallel 512b A-bus →
> row-select 16b scalar/cyc broadcast) and weighted_v width (32b → 32×24b=768b) in the μArch, while
> the binding upper spec `architecture.md` §5 (lines 281-282), §"data flow" (lines 96, 247, 393) still
> states the OLD column-gather 512b/32b contract. Functional/feature preservation is NOT affected
> (numeric path identical), so this checklist's verdict stays PASS; the divergence is an Interface
> Compliance item tracked in `uarch-review-r2.md` (R2-1) requiring architecture.md back-annotation OR
> user ratification before P4. Sub-spec docs (protocol-assignments.md row 14/15, exp_lut.md read-port)
> were reconciled to the row-stationary contract in R2; architecture.md back-annotation is the open item.

> **R3 UPDATE (2026-06-14, FINAL — CONVERGED):** R2-1 is now **CLOSED**. The binding upper spec was
> back-annotated to the row-stationary score*V contract: `architecture.md:281` (exp_wbuf weights →
> "1/cyc scalar broadcast … ROW-STATIONARY … not a 512b 32-parallel operand-A read"), `:282`
> (weighted_v → "INT32×32 per-lane 24b prod, o_wv[c]=exp_j×V[j][c], scorev_oacc oacc[c]+=o_wv[c] 1/cyc,
> same INT32 ≤2^27, same refc order j outer"), `:124` (exp_wbuf path note) and `:247` (§4 dataflow B5x
> node), all referencing **ADR-006** (`docs/decisions/ADR-006.md`) which ratifies the P3 row-stationary
> refinement of REQ-A-005 with all invariants preserved (REQ-F-009 ≤2^27, REQ-F-010 no-NxN, REQ-A-005
> shared engine, ADR-005 SERIAL barrier) and bit-exact 104/104. Upper spec §5 ↔ μArch sub-specs
> (dot_engine.md §7/§8, scorev_oacc.md §7/§8, protocol-assignments.md rows 14/15) now describe the SAME
> contract — no remaining interface divergence. Feature-preservation verdict **UNCHANGED = PASS** (was
> never affected — numeric path identical throughout the three rounds). One residual cosmetic Minor
> (R3-1): the §3 D2 block-diagram edge labels at `architecture.md:201/202` still read "32-parallel" /
> "[INT32]" — non-normative diagram-label lag, P4 cosmetic doc-pin (the normative §5 table is correct).
> Phase 3 μArch: **CONVERGED + PASS**, cleared for Phase 4 RTL.

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 3 μArch Review Coordinator)
- Upper Spec (binding): `docs/phase-2-architecture/architecture.md`
- Upstream iron: `docs/phase-1-research/iron-requirements.json` (REQ-F-*, REQ-P-*), `docs/phase-2-architecture/iron-requirements.json` (REQ-A-*)
- Golden: `refc/src/attn_ref.c`, `refc/include/attn_ref.h`
- Scope: feature preservation + block boundary + interface/protocol consistency + algorithm consistency + REQ-U traceability
- **Verdict: PASS** — all 13 architecture.md §2 boundaries preserved, 26/26 upstream REQ mapped, 17/17 §5 interface paths assigned, two-pass + SERIAL exp→score*V barriers correctly decomposed, 3 round points + sat-only requant bit-exact to refc. No Critical/Major findings (R2-1 CLOSED in R3); 5 Minor (documentation/hygiene, incl R3-1).

---

## 1. Feature Coverage Checklist (Architecture block + REQ → μArch)

### 1a. Block boundary preservation (architecture.md §2 → 13 modules)

| Feature / Block | Architecture Block (§2) | μArch Doc | Status |
|-----------------|-------------------------|-----------|--------|
| Q row buffer, 32×INT8, 32-parallel read | `q_row_buf` | `q_row_buf.md` | PRESERVED |
| K full buffer 32×32, 256b row read addr j | `k_buf` | `k_buf.md` | PRESERVED |
| V full buffer 32×32, lazy, 256b row read addr j | `v_buf` | `v_buf.md` | PRESERVED |
| Shared 32-wide dot engine, time-mux QK^T/score*V | `dot_engine` | `dot_engine.md` | PRESERVED |
| G10 2:1 operand mux — INTERNAL to dot_engine | `dot_engine` sub (G10) | `dot_engine.md` §2 (g10_operand_mux comb sub-block), §99 ref | PRESERVED (kept internal, NOT a separate module) |
| Scale ×11585 >>16 → Q17.4 | `scale_unit` | `scale_unit.md` | PRESERVED |
| Running max m (Q17.4) | `max_tracker` | `max_tracker.md` | PRESERVED |
| 32-deep score store, no NxN writeback | `score_regfile` | `score_regfile.md` | PRESERVED |
| 256-entry direct exp ROM, arg clamp | `exp_lut` | `exp_lut.md` | PRESERVED |
| exp_wbuf 32×Q1.15 latch — on exp_lut path | `exp_lut` path (exp_wbuf) | `exp_lut.md` §2,§6 (exp_wbuf flop sub-block) | PRESERVED (on exp_lut→score*V path per §2/§124; W0-8) |
| Sum l = Σexp (Q6.15) | `sum_acc` | `sum_acc.md` | PRESERVED |
| Reciprocal lead-one + 64-LUT → 1/l Q0.16 | `recip_lut` | `recip_lut.md` | PRESERVED |
| score*V O-accumulator 32×INT32 un-normalized | `scorev_oacc` | `scorev_oacc.md` | PRESERVED |
| Normalize >>31 + requant sat-only → INT8 | `output_requant` | `output_requant.md` | PRESERVED |
| Two-pass sequencer, phase_sel + handshakes | `ctrl_fsm` | `ctrl_fsm.md` | PRESERVED |

**13/13 top-level boundaries preserved. No unauthorized merge or split.** G10 mux confirmed internal to `dot_engine` (sole external control = `i_phase_sel`). exp_wbuf confirmed on the `exp_lut` path (documented sub-block; 13-module count intact).

### 1b. Functional REQ preservation (15 REQ-F + 3 REQ-P + 8 REQ-A)

| REQ | Summary | Architecture Block | μArch Doc · Evidence | Status |
|-----|---------|--------------------|----------------------|--------|
| REQ-F-001 | Fused SDPA, single DUT, no ext round-trip | all + ctrl_fsm | ctrl_fsm.md §1; all 13 on `sys_clk` (clock-domain-map §2) | COVERED |
| REQ-F-002 | Fixed N=DK=DV=32, no runtime config | ctrl_fsm, buffers | ctrl_fsm.md §7 (N/DK/DV localparam); q/k/v_buf §6,§8 | COVERED |
| REQ-F-003 | Q/K/V signed INT8; signed×signed | buffers, dot_engine | q/k/v_buf §7 (signed INT8); dot_engine.md §6 (signed mul) | COVERED |
| REQ-F-004 | QK^T INT32 accum, 11b headroom | dot_engine | dot_engine.md §6 overflow proof \|.\|≤2^19 | COVERED |
| REQ-F-005 | Scale frozen Q0.16=11585 | scale_unit | scale_unit.md §7,§8 (L_SCALE=11585) | COVERED |
| REQ-F-006 | Max-subtract two-pass, l Q6.15 | max_tracker/score_regfile/exp_lut/sum_acc | max_tracker.md §1; score_regfile.md §9; sum_acc.md §7 | COVERED |
| REQ-F-007 | 256-entry direct exp LUT, clamp | exp_lut | exp_lut.md §6 (256×16 ROM), §7 clamp [0,255] | COVERED |
| REQ-F-008 | Reciprocal LUT, l∈[1,32], no div0 | recip_lut | recip_lut.md §1,§7 (lead-one+64-LUT) | COVERED |
| REQ-F-009 | score*V signed×signed INT32, no overflow | dot_engine/scorev_oacc | dot_engine.md §6; scorev_oacc.md §7 \|.\|≤2^27 | COVERED |
| REQ-F-010 | No NxN writeback, O(N) state | score_regfile + scalars | score_regfile.md §1,§9 (32-deep, no NxN) | COVERED |
| REQ-F-011 | Single round-half-up all points | scale/recip/output_requant | scale_unit §7 #5; recip_lut §7 #11; output_requant §7 #14 | COVERED |
| REQ-F-012 | Output INT8 default | output_requant | output_requant.md §1,§7 (INT8, OUT_FMT) | COVERED |
| REQ-F-013 | numpy/integer golden, integer-only | all §7 ref ties | every module §7 cites refc/attn_ref.c | COVERED |
| REQ-F-014 | Verilator + cocotb | (Phase 4/5) | clock-domain-map §3,§4 (single-clk no-latch) | COVERED (deferred) |
| REQ-F-015 | Yosys generic/abc, no liberty | (Phase 4/5) | exp_lut/recip_lut §6 (logic/mux ROM) | COVERED (deferred) |
| REQ-P-001 | 1 dot/cyc, ~70 cyc/row ±25% | dot_engine | dot_engine.md §5 (1 dot/cyc rate ✔); ctrl_fsm §11 ~102/row | COVERED (rate ✔; cycle estimate re-baselined over band, ADR-005, user-flagged) |
| REQ-P-002 | ~2.0–2.5K cyc/problem | full schedule | ctrl_fsm.md §11 ~3.3K | COVERED (re-baselined over +25% ceiling ~6%, non-binding, user-flagged) |
| REQ-P-003 | 3K–6K combinational gates | dot_engine reuse | dot_engine.md §1,§5 (shared tree); ROMs separate seq | COVERED |
| REQ-A-001 | INT8 default, OUT_FMT=PASSTHRU | output_requant | output_requant.md §1,§6,§7,§8 | COVERED |
| REQ-A-002 | round-half-up {5,11,14}, requant sat-only | scale/recip/output_requant | REQ-U-004; scale §7, recip §7, output_requant §7 | COVERED |
| REQ-A-003 | Per-row two-pass, no O-acc rescale | score_regfile, ctrl_fsm, scorev_oacc | score_regfile §9; ctrl_fsm §6; scorev_oacc §7 (un-norm) | COVERED |
| REQ-A-004 | Causal omitted; CAUSAL flag default 0 | ctrl_fsm | ctrl_fsm.md §6.2 note, §8 (generate-bound j≤i) | COVERED |
| REQ-A-005 | score*V = reuse shared tree; C2 fallback | dot_engine + phase_sel | dot_engine.md §1,§2,§5; ctrl_fsm §6 phase_sel owner; **ADR-006** (row-stationary realization of the reuse) | COVERED |
| REQ-A-006 | Recip lead-one + 64-LUT, 1/l Q0.16 | recip_lut | recip_lut.md §2,§6,§7,§8 | COVERED |
| REQ-A-007 | score Q17.4, scale 11585, exp idx slice, exp Q1.15 | scale_unit, exp_lut | scale_unit §7; exp_lut §7 (direct 8b slice) | COVERED |
| REQ-A-008 | Row-major stream; K/V buffered, Q row-buf, lazy-V | buffers, ctrl_fsm | q/k/v_buf §4,§9; ctrl_fsm §6 (ST_LOAD); protocol #1-3 | COVERED |

**26/26 upstream REQ mapped (100%). All 8 REQ-A architecture decisions preserved. Zero feature reduction.**

---

## 2. Interface / Protocol Consistency

`protocol-assignments.md` enumerates 20 rows = architecture.md §5's 17 entries (15 data paths + phase_sel + handshakes), with the 4 external streams (q/k/v/o) and O_i_unnorm broken out individually. All 17 §5 paths covered:

| Check | Result |
|-------|--------|
| All 17 §5 paths assigned a protocol | PASS — q_row/k_row/v_row/raw_score/scaled_score(×2)/m/score_j/exp_j/exp_wbuf/weighted_v/l/recip_1l/O_i_unnorm/o_data/phase_sel/handshakes all present (protocol rows 1-20) |
| External q/k/v/o = valid/ready streaming | PASS — rows 1-4; consumer/producer-paced, independent readys |
| Internal registered handoff (raw/scaled/score_j/exp_j/weighted_v) | PASS — rows 8,9,10,12,13,15 |
| Latched scalar (m, l, 1/l) | PASS — rows 11,16,17; held stable through consumer window |
| score*V operand-A = row-select 16b scalar broadcast ×32 (ROW-STATIONARY) | PASS — protocol row 14 + dot_engine §7 (`i_op_a_exp`=16b); architecture.md:281 back-annotated (ADR-006). Upper-spec ↔ μArch CONSISTENT (R2-1 closed) |
| weighted_v = 32×24b (768b) per-column products (ROW-STATIONARY) | PASS — protocol row 15 + dot_engine §7 (`o_wv`=768b) + scorev_oacc §7 (`i_wv[c]` 24b); architecture.md:282 back-annotated (ADR-006). CONSISTENT (R2-1 closed) |
| phase_sel = mux ctrl 1b | PASS — row 19; ctrl_fsm sole driver |
| Barrier-governed paths flagged (score_j ST_BAR1; exp_wbuf/weighted_v ST_BAR2; 1/l+oacc ST_NORM) | PASS — protocol §"Barrier-governed paths" |

### Port-width / Q-format chain (§5/§7) cross-check (module docs vs architecture.md §7)

| Boundary | arch §7 | μArch doc width | Match |
|----------|---------|-----------------|-------|
| INT8 input | 8b | q/k/v_buf DATA_W=8 | ✔ |
| q_row / k_row / v_row bus | 256b | ROW_W=N*8=256 (q/k/v_buf §8; dot_engine OPB_W=256) | ✔ |
| raw QK^T accum | INT32 (\|.\|≤2^19) | dot_engine ACC_W=32 §6 | ✔ |
| scale const | Q0.16=11585 | scale_unit L_SCALE=11585 §8 | ✔ |
| scaled score | Q17.4 (22b) | scale_unit SCORE_W=18+4=22; max_tracker/score_regfile 22b | ✔ |
| exp arg clamp | [−16,0] / idx 8b sat[0,255] | exp_lut §7 d_sat[0,255], IDX_W=8 | ✔ |
| exp output | Q1.15 (16b) | exp_lut EXP_W=16; exp_wbuf store WBUF_W=N*16=512 (read 1/cyc 16b scalar, ADR-006) | ✔ |
| score*V operand-A (row-stationary) | 16b scalar exp_j broadcast ×32 | dot_engine i_op_a_exp=EXP_W=16 §7/§8 | ✔ (R2-1 closed) |
| weighted_v (row-stationary) | 32×24b = 768b per-column products | dot_engine o_wv=N*WV_W=768 §7/§8; scorev_oacc i_wv 24b ×32 | ✔ (R2-1 closed) |
| sum l | Q6.15 (24b) | sum_acc L_W=24 §8 | ✔ |
| reciprocal | Q0.16 (16b) | recip_lut INV_W=16; RECIP_LUT_DEPTH=64 | ✔ |
| score*V O-acc | INT32 (\|.\|≤2^27) | scorev_oacc ACC_W=32, OACC_MAX=2^27 §8 | ✔ |
| normalize shift | >>31 | output_requant NORM_SHIFT=EXP_FRAC(15)+RECIP_FRAC(16)=31 §8 | ✔ |
| output | INT8 (8b) | output_requant OUT_W=8 §8 | ✔ |

All widths localparam-derived (REQ-U-003); no magic literals. dot_engine operand-A unified 16b lane (A_LANE_W=16) correctly handles INT8-sign-extend (QK^T) vs Q1.15 (score*V) asymmetry (dot_engine §6).

---

## 3. Algorithm Consistency (vs refc/src/attn_ref.c)

| Check | refc evidence | μArch evidence | Result |
|-------|---------------|----------------|--------|
| Two-pass online softmax decomposition | `attn_ref_process` PASS-1 (lines 162-172) then PASS-2 (174-192) | ctrl_fsm ST_QKT→BAR1→EXP→BAR2→SCOREV→NORM (§6.2) | CONSISTENT |
| Max-subtract seed at j==0 | `if (j==0 || score[j]>m) m=score[j]` (169-171) | max_tracker §7 `m<=(i_row_start)?i_scaled:max(...)` | CONSISTENT |
| Barrier-1 (all 32 scores + m final before pass-2) | `score[]` written all 32 in pass-1, read in pass-2 | score_regfile §9; ctrl_fsm ST_BAR1 (m_valid & pipe drained) | CONSISTENT |
| SERIAL exp-gen→score*V (exp_wbuf full before dot-0, ADR-005) | n/a (refc scalar; HW reuse-tree constraint) | ctrl_fsm ST_BAR2 (`o_wbuf_full & v_buf_full` before phase_sel=1); dot_engine §9; exp_lut §9; scorev_oacc §9 | CONSISTENT — barrier correctly enforced; exp_wbuf must be FULL before score*V dot-0 (preserved under row-stationary, ADR-006: per-cycle granularity only) |
| score*V dataflow (row-stationary, ADR-006) | `for j: for c: oacc[c]+=e_j*V[j][c]` (190; j outer) | dot_engine §1 (exp_j broadcast × V row j → o_wv[c]); scorev_oacc §1/§7 (oacc[c]+=i_wv[c] 1/cyc, j per cycle, c across 32 lanes) | CONSISTENT — SAME loop order (j outer) as refc → bit-exact by construction |
| Round point #5 (scale >>16 round-half-up) | `attn_round_half_up(prod,16)` (34) | scale_unit §7 `(prod+(1<<15))>>>16` | CONSISTENT |
| Round point #11 (recip recompose >>e round-half-up) | `attn_round_half_up(recip_norm,e)`, e==0 no shift (95-99) | recip_lut §7 `e>0:(recip_norm+(1<<(e-1)))>>e; e==0:no shift` | CONSISTENT |
| Round point #14 (normalize >>31 round-half-up) | `attn_round_half_up(prod, EXP_FRAC+RECIP_FRAC=31)` (210) | output_requant §7 `(prod+(1<<30))>>>31`; NORM_SHIFT=31 | CONSISTENT |
| Requant #15 SATURATE-ONLY (no 2nd round) | clip [-128,127], no round (217-228) | output_requant §7 sat-only, NO round at #15 | CONSISTENT |
| exp index = direct 8b slice of (m−score) Q4.4, sat[0,255] | `attn_exp_index` d clamp [0,255] (51-64) | exp_lut §7 `idx=d_sat[7:0]`, sat 255 | CONSISTENT |
| recip index = mant[14:9] (top 6 of 15 frac) | `frac>>(15-6)=frac[14:9]` (90) | recip_lut §7,§8 `index=mant[14:9]` | CONSISTENT |
| recip index-0 → 0xFFFF saturate (l=1.0) | `recip_lut[0]` clamp 0xFFFF (132-133) | recip_lut §7 "index0 stored as 0xFFFF (sat)" | CONSISTENT |
| O-acc un-normalized integer accumulate | `oacc[c]+=e_j*V[j][c]` (190) | scorev_oacc §7,§9 (INT32 exact add; row-stationary = refc order, exact by construction) | CONSISTENT — bit-exact preserved (W0-9, ADR-006) |

**All 3 physical round points {>>16, >>e, >>31} + sat-only requant match refc byte-for-byte. exp index and recip index derivations match. Two-pass + SERIAL barriers correctly decomposed. Row-stationary score*V (ADR-006) follows the refc loop order (j outer) → bit-exact by construction.**

---

## 4. REQ-U Traceability (this phase's iron, REQ-U-001..008)

| REQ-U | Title | traces_to | Sensible? |
|-------|-------|-----------|-----------|
| REQ-U-001 | Single sys_clk/rst_n, zero CDC, no sync | REQ-F-001, REQ-A-008 | ✔ matches clock-domain-map (13 modules one domain) |
| REQ-U-002 | dot_engine 3-stage pipelined tree + G10 mux | REQ-F-004/009, REQ-A-005, REQ-P-001/003 | ✔ matches dot_engine §5 (L_PIPE=3, 1 dot/cyc); row-stationary score*V branch per ADR-006 |
| REQ-U-003 | Frozen port-width derivations, no literals | REQ-F-004/005/006/007/008/009, REQ-A-007 | ✔ matches §7 chain + all module §8 |
| REQ-U-004 | 3 round points + sat-only requant | REQ-F-011/005/008/012, REQ-A-002/001 | ✔ matches refc round points {5,11,14}+#15 |
| REQ-U-005 | Storage type selection per block | REQ-F-010/007/008, REQ-A-006/008, REQ-P-003 | ✔ matches arch §6 + module §6 (flop/ROM choices) |
| REQ-U-006 | Two-pass + SERIAL barrier, 10-state FSM | REQ-F-002/006/010, REQ-A-003/005 | ✔ matches ctrl_fsm §6 (ST_BAR1/BAR2) |
| REQ-U-007 | Protocol binding per interface | REQ-F-001, REQ-A-008, REQ-F-003 | ✔ matches protocol-assignments (all 17 paths); score*V rows 14/15 row-stationary (ADR-006) |
| REQ-U-008 | BFM SystemC TLM-2.0 per-block golden | REQ-F-013/014/015 | ✔ supports Phase 4/5 unit golden (row-stationary logs faithful, ADR-006) |

**26/26 upstream mapped (req-uarch-traceability.md). REQ-U-001..008 all sensible, each traces to upstream iron, ambiguity ≤0.35.**

---

## 5. Findings

### Minor

- **MIN-1 (doc/traceability, ctrl_fsm.md §6.3):** `REQ-A-004` CAUSAL acceptance criterion AC-3 ("if CAUSAL=1, masked scores j>i match numpy masked golden exactly") has no corresponding masked-path bit-exact check stub noted for Phase 4/5. Default CAUSAL=0 path is fully covered; the optional masked path is untested-by-design. Recommend a one-line Phase-5 note that CAUSAL=1 verification is out-of-scope unless enabled. Non-blocking (REQ-A-004 priority=should, default path correct).
- **MIN-2 (doc consistency, exp_lut.md §6 vs §11):** §5 states exp_rom read "1-cyc registered or comb" and §11 lists `i_score_j→o_exp_j` = 1 cycle, but §1 idx_gen is comb + rom; the registered-vs-comb choice is left to P4. Harmless but the per-row Gantt (102 cyc) assumes 1 exp/cyc throughput regardless — recommend pinning the exp_rom read style (comb baseline) to remove P4 ambiguity. Non-blocking.
- **MIN-3 (count reconciliation, protocol-assignments.md):** Header says "17 §5 paths" but the table has 20 numbered rows (external streams + O_i_unnorm broken out). The mapping is complete and correct; recommend a one-line note clarifying "20 rows = 17 arch §5 entries with 4 external streams + O_i_unnorm enumerated separately" to avoid a future reviewer mistaking row-count drift for added/dropped interfaces. Non-blocking (cosmetic).
- **MIN-4 (hazard carry-forward, scorev_oacc.md §9 / W0-6):** Accumulator-forward (combinational bypass of write-back into the same-cycle add) is only relevant if a future schedule pipelines the adder; the baseline single-cycle registered accumulate (row-stationary, same-c hit every cycle) resolves the RAW structurally via the dedicated-register Q. Deferred to P4 (R1-7), no timing risk either way. Logged W0-6. Deferred-by-design, not an omission. Non-blocking.
- **R3-1 (doc-hygiene / D2 diagram label lag, architecture.md:201/202):** The normative §5 interface table (281/282) and §4 dataflow node (247) were back-annotated to row-stationary (ADR-006), but the §3 D2 block-diagram **edge labels** still read "exp weights [Q1.15 x32] (score*V operand A, 32-parallel)" / "weighted V [INT32]". Non-normative diagram caption lag — the binding §5 table + μArch docs + protocol-assignments are all consistent. P4 cosmetic doc-pin (update 201→"exp_j 16b scalar broadcast ×32, row-stationary"; 202→"o_wv 32×24b per-column"). Non-blocking.

### Major
None. (R2-1 raised in R2, **CLOSED in R3** via architecture.md back-annotation + ADR-006 — see R3 UPDATE above.)

### Critical / SPEC VIOLATION
None. No architecture.md block or upstream REQ feature is missing, merged without authorization, split, shrunk, or altered in the μArch.

---

## 6. Verdict

**PASS — CONVERGED.** The Phase 3 μArch faithfully decomposes architecture.md with zero feature loss:
- 13/13 block boundaries preserved (G10 internal to dot_engine; exp_wbuf on exp_lut path).
- 26/26 upstream REQ + 8/8 REQ-U mapped; widths localparam-derived from the §7 Q-format chain.
- 17/17 §5 interface paths assigned consistent protocols; port widths match §7. The score*V interface
  (operand-A + weighted_v) is now identical across the binding upper spec (architecture.md:281/282,
  back-annotated) and the μArch sub-specs — **R2-1 CLOSED** (ADR-006).
- Two-pass barrier (ST_BAR1) and SERIAL exp→score*V barrier (ST_BAR2, ADR-005) correctly enforced — the prior ~70-cyc overlap contradiction is resolved (serial line-item ~102 cyc is the honest estimate; the overlap claim was correctly removed). Preserved under row-stationary (ADR-006: per-cycle granularity only).
- 3 round points {>>16, >>e, >>31} + sat-only requant bit-exact to refc; row-stationary score*V follows the refc loop order (j outer) → bit-exact by construction (G4b 104/104, 0/106496).

Finding count (final, cross-round): **0 Critical, 0 Major open (5 Major raised / 5 resolved), 5 Minor** (all documentation/hygiene/deferred-by-design; none block the gate).

The single open performance item (REQ-P-001/002 cycle estimate over non-binding band, ADR-005) is correctly classified as a non-binding `should` re-baseline flagged for user ratification; functional iron (REQ-F-*) is unaffected.
