# Phase 6 Review: Code Quality Assessment — attention-core (C1 fused single-head INT8 attention)
- Date: 2026-06-15
- Reviewer: code-quality-reviewer
- Upper Spec: docs/phase-1-research/iron-requirements.json (REQ-F-*), docs/phase-3-uarch/*.md, .claude/rules/rtl-coding-conventions.md
- Scope: 15 RTL files = `rtl/include/attn_pkg.sv` (defs package) + 13 leaf modules + top. The
  project-mean score (8.83, G2) is the average over the **14 synthesizable modules** (13 leaf + top);
  the pure-definitions `attn_pkg.sv` is scored for reference (9.4) but excluded from the module mean
  so the denominator is comparable across modules. (Including `attn_pkg` would raise the mean to ~8.87.)
- **Verdict: PASS**

> Gate basis: objective per-module metrics + cross-module consistency + Phase-4/5 finding resolution.
> Subjective 5-dimension scores are provided per the task request and corroborate the gate, but the
> binding PASS/FAIL is determined by the threshold table (zero CRITICAL anti-patterns, all module
> avg ≥ 7.0, zero FAIL-level metric violations). LLM qualitative narrative is in the Appendix
> (reference only).

---

## 1. Threshold Definitions (PASS/FAIL Gate)

| Gate Rule | Threshold | Result |
|-----------|-----------|--------|
| G1 Per-module avg (5-dim) | every module ≥ 7.0 | PASS (min 8.0) |
| G2 Project mean avg | ≥ 7.5 | PASS (8.83) |
| G3 CRITICAL anti-patterns | 0 | PASS (0) |
| G4 HIGH blocking findings | 0 (STA-watch carry-forward is non-blocking) | PASS (0 blocking; 1 non-blocking) |
| G5 Module size (code lines) | FAIL >500, WARN >300 | PASS (max 243) |
| G6 Nesting depth | FAIL >5, WARN >3 | PASS (max 3) |
| G7 Magic literals (REQ-U-003 no-literals; NOTE: REQ-F-003 is "Q/K/V signed INT8", a distinct req — CC1) | 0 | PASS (0 datapath-width literals) |
| G8 Convention violations | FAIL if any blocking | PASS (1 cosmetic WARN: MIN-7) |
| G9 FSM encoding | typedef enum required | PASS (one-hot enum) |
| G10 Reset coverage | 100% or documented exception | PASS (1 documented exception) |

**Gate decision: all 10 rules PASS → Verdict PASS.**

---

## 2. Per-Module Objective Metrics

Lines = non-comment/non-blank "code" lines (measured). Nesting = max if/case/for depth.
Magic# = unexplained numeric literals (excludes 0/1, one-hot state constants, bit-slice indices,
and `localparam`-derived constants). Conv = blocking convention violations. Param% = bit-widths
sourced from `attn_pkg` localparams vs hardcoded.

| Module | Lines | Nest | Magic# | Conv | Param% | Reset | FSM | Status |
|--------|-------|------|--------|------|--------|-------|-----|--------|
| attn_pkg.sv | 52 | 1 | 0 | 0 | n/a (defines) | n/a | — | PASS |
| ctrl_fsm.sv | 243 | 3 | 0 | 0 | 100% | 100% | enum-onehot | PASS |
| dot_engine.sv | 72 | 3 | 0 | 1 (S1_W, cosmetic) | 100% | 100% | — | PASS (WARN) |
| exp_lut.sv | 62 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| recip_lut.sv | 60 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| k_buf.sv | 42 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| v_buf.sv | 42 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| q_row_buf.sv | 42 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| max_tracker.sv | 27 | 3 | 0 | 0 | 100% | 100% | — | PASS |
| sum_acc.sv | 27 | 3 | 0 | 0 | 100% | 100% | — | PASS |
| scale_unit.sv | 28 | 1 | 0 | 0 | 100% | 100% | — | PASS |
| output_requant.sv | 56 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| score_regfile.sv | 21 | 1 | 0 | 0 | 100% | exception* | — | PASS |
| scorev_oacc.sv | 30 | 2 | 0 | 0 | 100% | 100% | — | PASS |
| attn_core_top.sv | 140 | 0 (struct) | 0 | 0 | 100% | n/a (wiring) | — | PASS |

\* score_regfile.sv: intentional no-reset flop array (uArch §10 — data overwritten each row before
read; ctrl_fsm gates reads on pass-1-complete via formally-proven barrier). Documented, lint-waived
(`verilator lint_off UNUSEDSIGNAL` on sys_rst_n), V2 barrier proofs cover the ordering. WARN-class
acceptable exception, not a FAIL.

**All 15 files ≤ 243 code lines (G5 ✓), max nesting 3 (G6 ✓), 0 magic datapath literals (G7 ✓).**

---

## 3. Per-Module 5-Dimension Subjective Scores (task-requested)

Anchors: 10 = exemplary/reference-quality; 8 = production-clean, minor polish; 7 = acceptable, some
debt; 5 = works but notable issues; <5 = rework needed. (Reference only — not the gate.)

| Module | Correct. | Synth. | Style | Maint. | Test. | Avg |
|--------|:-------:|:------:|:-----:|:------:|:-----:|:---:|
| attn_pkg.sv | 10 | 10 | 9 | 9 | 9 | **9.4** |
| ctrl_fsm.sv | 9 | 9 | 8 | 7 | 8 | **8.2** |
| dot_engine.sv | 9 | 8 | 8 | 8 | 8 | **8.2** |
| exp_lut.sv | 9 | 8 | 8 | 8 | 8 | **8.2** |
| recip_lut.sv | 9 | 8 | 9 | 8 | 8 | **8.4** |
| k_buf.sv | 10 | 9 | 9 | 9 | 9 | **9.2** |
| v_buf.sv | 10 | 9 | 9 | 9 | 9 | **9.2** |
| q_row_buf.sv | 10 | 9 | 9 | 9 | 9 | **9.2** |
| max_tracker.sv | 10 | 10 | 10 | 9 | 9 | **9.6** |
| sum_acc.sv | 10 | 10 | 10 | 9 | 9 | **9.6** |
| scale_unit.sv | 10 | 9 | 10 | 9 | 9 | **9.4** |
| output_requant.sv | 9 | 9 | 8 | 8 | 8 | **8.4** |
| score_regfile.sv | 9 | 8 | 9 | 8 | 8 | **8.4** |
| scorev_oacc.sv | 10 | 9 | 9 | 9 | 9 | **9.2** |
| attn_core_top.sv | 9 | 9 | 8 | 8 | 8 | **8.4** |
| **Project mean** | | | | | | **8.83** |

Worst 2 modules (tie at 8.2): **ctrl_fsm.sv** and the **dot_engine/exp_lut** pair. All ≥ 7.0 (G1 ✓).
Rationale for the two worst:
- **ctrl_fsm.sv (8.2)** — highest essential complexity: 10-state FSM, dual launch/result counter
  domains, 9 reset-block counter updates, latency-aligned seed pulses. Maintainability=7 because the
  launch-vs-result counter split (correct, and the root fix for all Phase-4 CR/MAJ findings) demands
  careful reading; the `qkt_res` spanning ST_QKT+ST_BAR1 (ctrl_fsm.sv:254) and the `exp_v_q` mirror
  of exp_lut's valid (ctrl_fsm.sv:266) are subtle cross-module timing contracts.
- **dot_engine.sv (8.2)** — S1_W localparam missing `L_` prefix (MIN-7, line 50); D2 mixes a
  combinational tree-sum (`tree_sum_c`, lines 73-78) feeding a registered output, the recip/D0/D2
  comb depth being the STA carry-forward watch.

---

## 4. Anti-Pattern Detection

| Anti-pattern | Threshold | Found | Severity | Evidence |
|--------------|-----------|-------|----------|----------|
| Magic numbers / literals (REQ-U-003 no-literals ban) | 0 | 0 | — | All widths from attn_pkg localparams; one-hot state constants and bit-slice indices are not magic. `grep localparam` shows every datapath width derived (attn_pkg.sv:13-65). |
| Oversized modules (>300 code lines) | 0 | 0 | — | Max = ctrl_fsm 243 lines. |
| Deep nesting (>3) | 0 | 0 | — | Max nesting = 3 (ctrl_fsm reset-block counter guards; max_tracker/sum_acc seed-vs-accumulate). |
| Code duplication (>10-line block) | 0 | 1 pattern (benign) | LOW | See D-1 below. |
| Unclear naming | 0 | 0 | — | snake_case throughout; counters self-documenting (qkt_launch/qkt_res/scv_launch/scv_res). |
| Dead silicon | informational | 2 | LOW | output_requant OUT_FMT=1 passthru (32 dead flops at OUT_FMT=0); CAUSAL param reserved (C1). Gen-guard candidates, not defects. |
| Stray file | informational | 1 | LOW | rtl/include/template_module.sv present (unreferenced scaffold). |

### D-1 (LOW): k_buf / v_buf near-duplicate
- Modules: `k_buf.sv` and `v_buf.sv`
- Measured: ~42 code lines each, structurally identical (8b linear-addr write, combinational 256b
  row read, full_q/wr_cnt, `i_clr`). Diff is only signal names (k↔v) and DK↔DV (both = 32).
- Locations: `k_buf.sv:23-53` ≈ `v_buf.sv:23-51`.
- Disposition: BENIGN. A single parameterized `kv_buf #(.D(DK))` would remove ~42 duplicated lines,
  but the duplication is small, lint-clean, unit-bit-exact, and the separation aids per-buffer
  waveform debug. Improvement candidate (P6/P7), not a gate violation. The q_row_buf differs
  materially (per-row `i_row_consumed` free vs problem-level `i_clr`) and is correctly NOT merged.

---

## 5. Cross-Module Consistency

| Metric | Status | Details |
|--------|--------|---------|
| Naming consistency | PASS | Same concept → same name everywhere: `i_*`/`o_*` port prefixes; `sys_clk`/`sys_rst_n` single domain; `*_valid` strobes; `*_full` status; `o_*_row` 256b reads; `*_idx` indices; `u_*` instances (11/11 in top). |
| Port-prefix convention | PASS | All ports `i_`/`o_` (clk/rst exempt). 0 suffix-style ports. |
| Clock/reset convention | PASS | `sys_clk` / `sys_rst_n` (active-low async) in all 14 modules; REQ-U-001 single-domain confirmed (V3 CDC=0). |
| Parameter/localparam convention | WARN | UPPER_CASE params (CAUSAL, OUT_FMT); package localparams correctly named or `L_`-prefixed where they carry frozen values (L_SCALE, L_MAX, L_EXP_ROM, L_RECIP_ROM). **Exception: `dot_engine.S1_W` (line 50) is a module-local `localparam int` missing the `L_` prefix (MIN-7).** Cosmetic, lint-clean. |
| FSM coding pattern | PASS | Single FSM (ctrl_fsm) uses `typedef enum logic [9:0]` one-hot, `always_comb` next-state + `always_comb` output decode + `always_ff` register. Uniform — no second FSM to diverge. |
| Sequential/combinational discipline | PASS | `always_ff` uses `<=`, `always_comb` uses `=` across all 14 modules (V1/V8 confirm 0 latch). |
| Interface / handshake pattern | PASS | valid/ready streams use a uniform `o_ready = ~full`/state-gated-accept pattern; single registered `o_o_valid` source (output_requant owns external valid — MAJ-5 fix). |
| `logic`-only (no reg/wire) | PASS | grep: 0 `reg`/`wire` occurrences. |
| Storage-type consistency | PASS | Buffers/regfiles = flop arrays (≤256b rows per storage rule); exp/recip = ROM-include arrays. Matches REQ-U-005. |

Cross-module timing contracts are implicit but documented: ctrl_fsm `exp_v_q` mirrors exp_lut
`o_exp_valid` (ctrl_fsm.sv:264-266); `req_stall` mirrors output_requant stall (ctrl_fsm.sv:109-110).
These are correct and proven (V2) but are coupling points — recommend a cross-ref SVA/comment
(carried from V9 MEDIUM, non-blocking).

---

## 6. FAIL-Level Violations

**None.** Zero metric crosses a FAIL threshold. Zero CRITICAL anti-patterns.

## 7. WARN-Level Violations

### W-1: dot_engine S1_W localparam missing `L_` prefix
- Metric: Convention (parameter/localparam naming, rule 4)
- Module: `dot_engine.sv:50` — `localparam int S1_W = WV_W + 2;`
- Measured: 1 module-local localparam without `L_`. Threshold: 0.
- Severity: WARN (cosmetic; lint-clean; functionally irrelevant). **This is Phase-4 MIN-7, still OPEN.**
- Fix: rename `S1_W` → `L_S1_W` (3 usages: lines 50, 51, 64-65).

### W-2: score_regfile no-reset flop array
- Metric: Reset coverage (100% target)
- Module: `score_regfile.sv:22,26-30` — `score_mem` has no async reset; `always_ff @(posedge sys_clk)`.
- Severity: WARN (documented exception). Data overwritten each row before read; read-gating formally
  proven (V2 barrier). Acceptable per storage-exception rules. No action required.

### W-3: dead silicon (OUT_FMT=1 passthru, CAUSAL reserved)
- Module: `output_requant.sv:17,55,64,72-76` (32-bit `o_o_pass` + gen_fmt_check); `ctrl_fsm.sv:13` /
  `attn_core_top.sv:7` CAUSAL param threaded but unused (non-causal C1).
- Severity: LOW. Gen-guard / removal candidate for P7. Not a defect.

### W-4: stray scaffold file
- `rtl/include/template_module.sv` — unreferenced template, not in any filelist. Recommend delete.

---

## 8. Previous Review Findings — Resolution Tracking

| Phase | ID | Description | Status |
|-------|----|-------------|--------|
| P4 | CR-1 | o_clr_problem never driven; Q rows 1..31 never ingested | RESOLVED — ctrl_fsm.sv:153 (clr at IDLE&&start), :182 (q_consume at ROWEND); wired top:98,105,112 |
| P4 | CR-2 | ST_QKT exit mixed launch/result timebase | RESOLVED — split `qkt_launch` (:250-252) / `qkt_res` (:254-256); exit on launch==N (:121), BAR1 drain on res==N (:123) |
| P4 | CR-3 | score_regfile write idx + max seed off 4-cyc | RESOLVED — `o_score_wr_idx = qkt_res` (:210); `o_row_start` on first scaled beat (:196) |
| P4 | MAJ-4 | score*V oacc seed/accum off 3-cyc | RESOLVED — `scv_launch`/`scv_res` (:278-284); `o_scv_row_start` on first result beat (:198) |
| P4 | MAJ-5 | dual o_o_valid generators | RESOLVED — output_requant owns external valid; ctrl o_o_valid observed only (:191-192, top:71/75) |
| P4 | MAJ-6 | normalize index skew vs requant 2-cyc | RESOLVED — `o_oacc_idx = norm_feed` leads accepted beat by requant latency (:211-213) |
| P4 | MIN-7 | dot_engine S1_W lacks L_ prefix | **CARRY-FORWARD (OPEN)** — still `S1_W` at dot_engine.sv:50. Cosmetic WARN (W-1). |
| P4 | MIN-8 | drain_cnt width tied to L_PIPE implicitly | RESOLVED/OBSOLETE — drain now via qkt_res counter (no drain_cnt in current ctrl_fsm). |
| P4 | MIN-9 | recip_lut leading-one 5-deep comb chain | CARRY-FORWARD — STA watch (see HIGH carry-forward below). Non-blocking. |
| P4 | MIN-10 | recip div0 guard redundant (l≥1.0) | OPEN (harmless) — `l_sum != '0` guard still at top:163. Belt-and-suspenders, no action. |
| P4 | MIN-11 | exp_wbuf write 1-cyc before o_exp_j reg | RESOLVED/NOTED — values equal, consumers consistent (exp_lut.sv:74 comment). No defect. |
| P5 | V9-HIGH-1 | round_half_up no f≥1 guard | OPEN (defense) — all 3 callers pass f≥1 (scale=16, norm=31, recip e≠0). Recommend translate_off assert. Non-blocking. |
| P5 | V9-HIGH-2 | recip_lut lead-one comb depth (STA) | **CARRY-FORWARD (HIGH, non-blocking)** — see below. |
| P5 | V9-MED | output_requant↔ctrl_fsm stall coupling | OPEN (noted) — consistent + proven (V2/V4). Recommend cross-ref SVA. Non-blocking. |
| P5 | V9-MED | dot_engine registers every cycle (power) | OPEN — defer to power-analyzer. Non-blocking. |
| P5 | V9-LOW | exp_lut dual ROM read / signed-compare idiom | OPEN — cosmetic/synth-area. Non-blocking. |

**Resolution summary: 6/6 P4 Critical+Major RESOLVED; 1 P4 Minor (MIN-7) carry-forward cosmetic;
STA-watch HIGH carry-forward non-blocking; all remaining items LOW/MEDIUM non-blocking.**

### HIGH Carry-Forward (non-blocking) — STA Watch
- **recip_lut leading-one** (`recip_lut.sv:31-39`): 5-iteration sequential-dependency `for` in
  `always_comb` (priority leading-one detect; each iteration depends on prior `e_s1`). Comb depth
  >4-level threshold.
- **dot_engine D0/D2 stage balance** (`dot_engine.sv`): D0 = 32 signed multiplies (:34-44);
  D2 = combinational 8→1 tree-sum (:73-78) into registered output. Potential stage imbalance.
- Disposition: flagged for **commercial STA (DC/PrimeTime)**; OSS abc is area-mode only (no real
  timing). Single-cycle per uArch; logic-level depth deemed acceptable at the P3 target clock.
  **NOT a functional or synthesizability defect** (V8: 0 latch, 0 unmapped, 267 kGE). Non-blocking
  for the Phase-6 gate; tracked to signoff. **No new Phase-6 findings supersede this.**

---

## 9. CRITICAL / HIGH Finding Count

| Severity | Count | Blocking? | Items |
|----------|-------|-----------|-------|
| CRITICAL | 0 | — | none |
| HIGH | 1 | No (carry-forward, deferred to commercial STA) | STA watch: recip lead-one comb depth + dot_engine D0/D2 balance |
| MEDIUM | 3 | No | requant↔ctrl stall coupling; dot_engine per-cycle register (power); round_half_up f≥1 hardening |
| LOW/WARN | 5 | No | MIN-7 (S1_W prefix); no-reset regfile (documented); dead silicon ×2; stray template file |

---

## 10. Verdict

**PASS.**

Justification (metrics-driven): All 10 gate rules pass. Zero CRITICAL anti-patterns; zero FAIL-level
metric violations. Every module's 5-dimension avg ≥ 8.0 (gate floor 7.0); project mean 8.83. Max
module size 243 code lines (≤300), max nesting depth 3 (≤3), zero magic datapath literals
(REQ-U-003 no-literals satisfied; REQ-F-003 = INT8 signed is a separate functional req, also met), one-hot `typedef enum` FSM, 100% reset coverage with one
documented exception. Cross-module naming, clock/reset, handshake, and storage patterns are uniform.
All 6 Phase-4 Critical+Major findings are RESOLVED and re-verified (Phase-5 bit-exact, 23k+ checks,
0 mismatch). The single HIGH item is the pre-existing STA-watch carry-forward (recip lead-one /
dot_engine D0/D2), explicitly non-blocking and deferred to commercial STA per ADR scope.

Recommended (non-blocking) cleanups for P6/P7: rename `S1_W`→`L_S1_W` (W-1/MIN-7); delete
`rtl/include/template_module.sv`; add `round_half_up` range assert; add cross-ref SVA for the
requant↔ctrl stall coupling; consider `kv_buf` parameterization (D-1) and gen-guarding OUT_FMT=1
dead silicon.

---

## Appendix: LLM Qualitative Assessment (Reference Only — NOT part of the verdict)

### Overall Impression
This is unusually disciplined RTL for a fused datapath. The single source of truth in `attn_pkg.sv`
is the standout: the entire Q-format chain (INT8 → INT32 raw → Q0.16 scale → Q17.4 score → Q1.15 exp
→ Q6.15 sum → Q0.16 recip → INT32 oacc → INT8 out) is encoded as derived localparams with inline
bit-growth proofs (e.g., `PROD_SCALE_W=37` annotated "raw*L_SCALE magnitude ≤2^36"). Because every
width is named and derived, the datapath modules read like a transcription of the reference C model,
which is exactly why bit-exactness was achievable and why there are genuinely zero magic literals —
a rare outcome.

The datapath leaf modules (max_tracker, sum_acc, scale_unit, scorev_oacc, the three buffers) are
near-exemplary: tiny, single-responsibility, with the seed-vs-accumulate idiom (`if (i_row_start)
seed; else accumulate`) applied consistently. Each carries a one-line "Bit-exact ref:" comment tying
it to the C function it mirrors — excellent test oracle traceability.

The complexity is correctly concentrated in `ctrl_fsm.sv`, and the design is honest about it. The
launch-domain-vs-result-domain counter split is the right architectural answer to the Phase-4
integration bugs (every CR/MAJ finding traced to the same root cause: launch-domain strobes where
result-domain alignment was required). The fix is principled rather than patched. The cost is that
ctrl_fsm now requires the reader to hold ~6 counters and their reset/advance conditions in mind at
once; this is essential complexity, not accidental, but it is the one module a future maintainer
will need the uArch doc open for.

### Improvement Suggestions (beyond metrics)
1. **Formalize the implicit cross-module timing contracts.** ctrl_fsm's `exp_v_q` (mirror of
   exp_lut.o_exp_valid) and `req_stall` (mirror of output_requant.stall) are correct but fragile —
   they silently assume those modules' latencies. A bound SVA (`assert property (exp_v_q ==
   u_exp_lut.o_exp_valid)`) would convert an implicit assumption into a checked invariant and protect
   against future latency edits. Highest-value maintainability improvement.
2. **Parameterize k_buf/v_buf into one `kv_buf`** (D-1). Removes ~42 duplicated lines; the only
   variation is DK vs DV (both 32). Low risk given both are unit-bit-exact.
3. **Gen-guard the OUT_FMT=1 passthru path** so the 32 `o_o_pass` flops disappear at the iron
   OUT_FMT=0 build (synthesis already maps them as dead; a `generate` guard makes intent explicit).
4. **Rename for domain clarity:** `S1_W`→`L_S1_W` (also fixes MIN-7). Consider a short comment block
   in ctrl_fsm enumerating the 4 datapath latencies (QK^T=4, score*V=3, exp=1, requant=2) in one
   place — they are currently scattered across the header and inline comments.
5. **Delete the stray `template_module.sv`** from rtl/include to keep the synthesis include path clean.

These are polish items on functionally-proven, synthesizable, bit-exact RTL. None change the PASS
verdict. The codebase is in strong shape for design-note documentation and signoff hand-off, with the
single genuine open technical risk being the deferred commercial STA on the recip lead-one chain.

---

## Consistency Check 1 Log
- Date: 2026-06-15
- Items checked: 6 (scoring scale, severity labels, terminology, finding overlap, module names, REQ-ID usage)
- Inconsistencies found: 2
- Corrections applied:
  1. REQ-ID mislabel — G7 / §4 anti-pattern table / §10 verdict said "REQ-F-003 ban on magic literals". Ground truth (iron-requirements.json): REQ-F-003 = "Q/K/V ALL signed INT8"; the no-magic-literals/frozen-Q-format requirement is REQ-U-003. Relabeled all 3 sites to REQ-U-003 with clarifying note.
  2. MIN-8 drain_cnt status reconciled with design-review.md D-5: grep of ctrl_fsm.sv confirms NO `drain_cnt` signal exists (drain via `qkt_res`). code-review §8 already said RESOLVED/OBSOLETE (correct); design-review D-5 was stale and was corrected to match.
- Verified consistent (no change): scoring scales (code=5-dim 1-10 per-module quality; design=traceability% — non-overlapping domains, both retained); severity taxonomy (CRITICAL/HIGH/MEDIUM/LOW/WARN identical); STA-watch labeled HIGH(code)/D-2 carry-forward(design), both non-blocking, aligned; module names = rtl/ directory names in both.


---

## Consistency Check 2 Log
- Date: 2026-06-15
- Scope: all Phase-6 deliverables (code-review.md, design-review.md, design-note-*.md [6 files], improvements.md)
- Items checked: 6 (narrative coherence, traceability, completeness, terminology, no contradictions, diagram consistency)
- Inconsistencies found: 1
- Corrections applied:
  1. improvements.md Phase-count transposition — header said "Phase B: 3 / Phase C: 4" and roadmap §Phase-C header said "4 items", but the roadmap body lists B={B-1,B-2,B-3,FI-1}=4 and C={C-1,C-2,C-3}=3 (total 13). Corrected header line and §Phase-C heading to B:4 / C:3. Category-summary table (Major=5, Fill-in=4, QW=4, total 13) was already correct.
- Verified consistent (no change):
  - Narrative: two-pass C1, SERIAL barrier (ST_BAR2), shared dot tree (phase_sel), launch-vs-result counter domains, V7 174-vs-102 measurement-scope, STA HIGH carry-forward — identical across all 4 doc families.
  - Traceability: every improvements.md item carries a Traceability column mapping to a code-review/design-review finding ID; STA-watch correctly deduplicated (code HIGH = design D-2 = MIN-9 = A-1).
  - Completeness: design note covers all 13 modules + top + system (== 15 files in code-review scope).
  - Terminology: kGE, row-stationary, exp_wbuf, phase_sel, SERIAL/two-pass barrier — glossary (appendix §4) matches usage everywhere.
  - No contradictions: MIN-8 drain_cnt OBSOLETE consistent in all docs (post-CC1); 267 kGE / 0-latch / 23,196 checks / 9 asserts+3 covers identical everywhere.
  - Diagrams: D2 for all block/hierarchy, Mermaid for all FSM/flow/quadrant/roadmap; 0 ASCII art (grep-confirmed). design-note hierarchy D2 == design-review §2 hierarchy.
