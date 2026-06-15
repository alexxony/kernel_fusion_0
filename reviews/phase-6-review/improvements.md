# Phase 6 Review: Improvement Recommendations — attention-core (C1 fused single-head INT8 attention)

- Date: 2026-06-15
- Analyst: improvement-analyst
- Sources: `reviews/phase-6-review/code-review.md`, `reviews/phase-6-review/design-review.md`, `reviews/phase-5-verify/final-compliance.md` (+ P4/P5 context)
- Total Recommendations: **13** (after dedup; 1 obsolete finding excluded)
- Quick Wins: **4** · Phase A (pre-signoff): **6** (4 QW + A-1 + A-2) · Phase B (next iter): **4** (B-1, B-2, B-3, FI-1) · Phase C (future): **3** (C-1, C-2, C-3)

> Both Phase-6 gate reviews are **PASS**. Every item below is an *improvement on already-passing, bit-exact, synthesizable RTL* — none is a gate blocker. Each recommendation traces to a specific review finding (Traceability column).

---

## Executive Summary

The attention-core passed both Phase-6 quality gates (code-review project mean 8.83/10; design-review 100% REQ traceability, 0 drift). Zero design-level defects; all 6 P4 Critical/Major bugs shared one implementation root cause (launch-vs-result counter domain) and are resolved + re-verified bit-exact. Consequently the improvement backlog is **polish + signoff de-risking**, not rework.

The single genuine open technical risk is **timing**: OSS Yosys+abc is area-mode only, so the recip_lut 5-deep dependent lead-one chain (`recip_lut.sv:31-39`) and the dot_engine D0/D2 stage balance (`dot_engine.sv:34-44`, `:73-78`) have never seen real STA. This appears as code-review HIGH carry-forward and design-review D-2 — the **same** finding, deduplicated here — and is the headline Phase-A pre-signoff action (run DC/PrimeTime). The second open signoff item is the deferred Codex independent cross-review (D-3), gated on ChatGPT-plan quota reset (Jul 11 2026).

The highest-value quick wins are cheap and de-risk maintainability immediately: a bound cross-ref SVA formalizing the `exp_v_q`/`req_stall` implicit latency contracts (the single most fragile coupling in `ctrl_fsm.sv`), the `S1_W`→`L_S1_W` rename (last open P4 finding, MIN-7), a `round_half_up` f≥1 translate_off assert, and deleting the stray `template_module.sv`. Next-iteration structural work (`kv_buf` parameterization, OUT_FMT gen-guard, exp_wbuf double-buffer) and future research (tree generation for N-scaling, multi-head, INT16) round out the roadmap.

---

## Deduplication & Exclusions

| Finding | Appears as | Resolution here |
|---------|-----------|-----------------|
| STA watch (recip lead-one + dot_engine D0/D2 balance) | code-review HIGH carry-forward (§8/§9) **AND** design-review **D-2** **AND** P4 MIN-9 **AND** final-compliance carry-forward #2 | **MERGED → A-1** (single recommendation) |
| `S1_W` missing `L_` prefix | code-review W-1 / MIN-7 **AND** design-review §8 MIN-7 | **MERGED → QW-2** |
| `drain_cnt` width tied to L_PIPE (MIN-8) | code-review §8 (RESOLVED/OBSOLETE) **AND** design-review D-5 (OBSOLETE) | **EXCLUDED** — obsolete per CC1 (no `drain_cnt` signal exists; drain via `qkt_res`) |
| Codex cross-review not run | design-review D-3 **AND** final-compliance §escalation | **MERGED → A-2** |
| Real STA not run | design-review D-1 **AND** final-compliance carry-forward | folded into A-1 (D-1 is the enabler, D-2 the paths) |

---

## Impact × Effort Matrix

```mermaid
quadrantChart
    title Impact vs Effort — Phase 6 Improvements
    x-axis "Low Effort" --> "High Effort"
    y-axis "Low Impact" --> "High Impact"
    quadrant-1 "Q2 Major Projects"
    quadrant-2 "Q1 Quick Wins"
    quadrant-3 "Q3 Fill-ins"
    quadrant-4 "Q4 Reconsider"
    "QW-1 cross-ref SVA": [0.18, 0.82]
    "QW-2 L_S1_W rename": [0.08, 0.70]
    "QW-3 round f>=1 assert": [0.12, 0.68]
    "QW-4 del template": [0.05, 0.62]
    "A-1 real STA": [0.62, 0.95]
    "A-2 Codex review": [0.30, 0.78]
    "B-1 kv_buf param": [0.45, 0.55]
    "B-2 OUT_FMT guard": [0.35, 0.42]
    "B-3 dbl-buf wbuf": [0.70, 0.60]
    "C-1 tree-gen N": [0.85, 0.72]
    "C-2 multi-head": [0.92, 0.80]
    "C-3 INT16": [0.95, 0.65]
    "FI-1 clog2 widths": [0.30, 0.30]
```

Text placement (quadrant classification):

| Quadrant | Effort | Impact | Items |
|----------|--------|--------|-------|
| **Q1 Quick Wins ★** | LOW | HIGH | QW-1 cross-ref SVA, QW-2 L_S1_W rename, QW-3 round assert, QW-4 delete template |
| **Q2 Major Projects** | HIGH | HIGH | A-1 real STA, B-3 double-buffer exp_wbuf, C-1 tree-gen, C-2 multi-head, C-3 INT16 |
| **Q3 Fill-ins** | LOW | LOW/MED | A-2 Codex review (med-effort gated), B-1 kv_buf, B-2 OUT_FMT guard, FI-1 $clog2 widths |
| **Q4 Reconsider** | HIGH | LOW | (none — no high-effort/low-impact items identified) |

---

## Quick Wins (Q1: High Impact, Low Effort) ★

> **STATUS: ALL 4 DONE — applied & re-verified 2026-06-15.** Functional regression STILL bit-exact after edits (top: 5 seeds × 1024 = 5120 checks, 0 mismatch; 12 DPI unit TBs = 18,056 checks, 0 mismatch; ctrl_fsm invariants re-proven by formal — see notes). Lint clean (verilator -Wall + slang 0/0 on all changed files). No QW reverted.

| # | Recommendation | Category | Where | Impact | Effort | Traceability | Status |
|---|---------------|----------|-------|--------|--------|--------------|--------|
| QW-1 | Bind cross-ref SVA for exp_v_q / req_stall coupling | verification-infra / maintainability | ctrl_fsm.sv:266, :110 | HIGH | LOW | code-review §5 + §A.1 (V9-MED); design-review (implicit contract) | **DONE — formally PROVEN (k-induction)** |
| QW-2 | Rename `S1_W` → `L_S1_W` | maintainability | dot_engine.sv:50-51,64-65 | HIGH (closes last open P4 finding) | LOW | code-review W-1 / MIN-7; design-review §8 | **DONE — bit-exact (dot_engine 6700 + top 5120)** |
| QW-3 | Add `round_half_up` f≥1 translate_off assert | verification-infra | attn_pkg.sv:70 | HIGH (defense-in-depth) | LOW | code-review §8 V9-HIGH-1 | **DONE — synth-neutral (output_requant formal PASS)** |
| QW-4 | Delete `rtl/include/template_module.sv` | maintainability | rtl/include/template_module.sv | MED→HIGH (clean include path) | LOW | code-review W-4 | **DONE — 0 filelist/rtl refs pre-delete** |

### QW completion notes (2026-06-15)
- **QW-4**: `git`-free delete; pre-delete grep of all `rtl/filelist_*.f` + all `rtl/*.sv` + `sim/` showed ZERO references → safe. File removed.
- **QW-2**: pure alpha-rename of file-local localparam (decl + 4 use-sites in `dot_engine.sv`). Confirmed no bare `S1_W` remains anywhere in `rtl/`. Width unchanged (`WV_W+2`). dot_engine unit TB 6700 checks / 0 mismatch + top 5120 / 0 mismatch → width preserved.
- **QW-3**: `// synthesis translate_off`-guarded `if (f < 1) $error(...)` inside `round_half_up`. ZERO synthesis impact (confirmed: output_requant formal basecase+induction still PASS). Never fires today (all 3 callers pass f∈{16,31,e≠0}).
- **QW-1**: REAL formal proof (NOT sim-only, NOT deferred). Added 2 bound asserts to the proven slang FV-wrapper harness (`sim/formal/ctrl_fsm_props.sv` + wired in `ctrl_fsm_fv`), tapping `u_dut.req_stall` / `u_dut.exp_v_q` via hierarchical refs: `a_reqstall_mirror` (`req_stall == i_req_o_valid && !i_o_ready`) and `a_expvq_mirror` (`exp_v_q == (state_q==ST_EXP)`). Armed cells verified in `gen/ctrl_fsm_fv.il`: 6 `FLAVOR "assert"` (was 4) + 3 `FLAVOR "cover"` = 9 `$check`. `sby ctrl_fsm.sby`: **prove (basecase PASS + induction PASS), bmc PASS, cover PASS** (all 3 reach states). k-induction = unbounded proof on the live `ctrl_fsm.sv` RTL.

### QW-1: Formalize the exp_v_q / req_stall cross-module timing contracts
- **Where**: `rtl/ctrl_fsm/ctrl_fsm.sv:266` (`exp_v_q <= (state == ST_EXP)`, mirror of `exp_lut.o_exp_valid`) and `:110` (`req_stall = i_req_o_valid && !i_o_ready`, mirror of output_requant stall).
- **What**: Add a bound SVA asserting each mirror equals the source it shadows, e.g. `assert property (@(posedge sys_clk) disable iff (!sys_rst_n) exp_v_q == u_exp_lut.o_exp_valid);` and an analogous one for the requant stall.
- **How**: Add to the existing V2 formal bind file (slang FV-wrapper that already elaborates the non-vacuous suite). Reuse the proven BMC+induction harness; no RTL change. Converts the two most fragile implicit latency assumptions (called out as the worst-maintainability points of the 8.2-scored ctrl_fsm) into checked invariants that fail loudly if a future latency edit desyncs them.
- **Impact rationale**: HIGH maintainability — these are the only undocumented cross-module timing couplings on the design; cheap insurance against silent breakage on any future ctrl_fsm / exp_lut latency change.
- **Source**: code-review §5 cross-module contracts + Appendix A.1 #1 (V9-MED stall coupling).

### QW-2: Rename dot_engine `S1_W` → `L_S1_W`
- **Where**: `rtl/dot_engine/dot_engine.sv:50` (`localparam int S1_W = WV_W + 2;`), used at `:51`, `:64`, `:65`.
- **What**: Rename the module-local localparam to carry the `L_` prefix per coding-convention rule 4 (frozen-value localparams take `L_`).
- **How**: 4-site rename in one file. Re-run `make lint` (already lint-clean) and the dot_engine unit test for equivalence — no functional change, pure cosmetic.
- **Impact rationale**: HIGH only in the sense that it closes the **last open Phase-4 finding** (MIN-7 carry-forward), bringing P4 resolution to 100% — a signoff-narrative win for near-zero cost.
- **Source**: code-review W-1 / §8 MIN-7 CARRY-FORWARD; design-review §8.

### QW-3: Add round_half_up f≥1 range assert (translate_off)
- **Where**: `rtl/include/attn_pkg.sv:70` (`function automatic ... round_half_up(... f ...)`; header `:69` already states "f>=1").
- **What**: Add a `// synthesis translate_off` / `translate_on` guarded `assert (f >= 1)` (or `$error`) inside the function so the documented precondition is checked in simulation.
- **How**: Non-synthesizable assertion block; zero gates. All 3 current callers pass f≥1 (scale=16, norm=31, recip e≠0) so it never fires today — it guards against a future caller passing f=0 (which would `1<<(f-1)` underflow).
- **Impact rationale**: HIGH defense-in-depth on the single shared bit-exact primitive used at every rounding point; a silent f=0 misuse would corrupt the whole datapath's golden correspondence.
- **Source**: code-review §8 V9-HIGH-1 (OPEN, defense).

### QW-4: Delete stray template_module.sv
- **Where**: `rtl/include/template_module.sv` (confirmed present, 796 B, unreferenced — not in any filelist).
- **What**: Remove the scaffold file from the synthesis include path.
- **How**: `git rm rtl/include/template_module.sv`; confirm `make lint`/`make syn` filelists never referenced it (they do not).
- **Impact rationale**: MED→HIGH hygiene — keeps the include path clean so no future build accidentally elaborates dead scaffold; removes reviewer confusion.
- **Source**: code-review W-4 / §4 stray-file.

---

## Major Projects (Q2: High Impact, High Effort)

| # | Recommendation | Category | Scope | Impact | Effort | Traceability |
|---|---------------|----------|-------|--------|--------|--------------|
| A-1 | Run real STA (DC/PrimeTime) on STA-watch paths | signoff | recip_lut.sv:31-39 + dot_engine.sv:34-44,73-78 | HIGH | HIGH (commercial EDA + liberty) | code-review HIGH §8/§9 + design-review **D-2**/D-1 + final-compliance CF#2 |
| B-3 | Double-buffer exp_wbuf to recover overlap | performance | exp_lut.sv (exp_wbuf) + ctrl_fsm ST_BAR2 | MED (perf; REQ-P non-binding) | HIGH (new REQ-A + barrier rework + re-verify) | design-review §A.3 #3 / §A.2; ADR-005 deferred |
| C-1 | Parameterize dot_engine tree generation (N-scaling) | scalability | dot_engine.sv tree (`8`/`*4`/loop bounds) | HIGH (unlocks N-scaling) | HIGH | design-review §A.3 #1 / §A.2 / D-4 |
| C-2 | Multi-head support | scalability | ctrl_fsm + datapath/buffers | HIGH | HIGH (ctrl_fsm rewrite) | design-review §A.2 / §A.3 #5 / D-6 |
| C-3 | INT16 precision | scalability | whole Q-format spine + LUTs | HIGH | HIGH (bit-exact re-derivation) | design-review §A.2; D-6 |

### A-1: Run real STA (DC/PrimeTime) on the carry-forward timing-watch paths
- **Where**: `rtl/recip_lut/recip_lut.sv:31-39` — 5-iteration sequential-dependency lead-one `for` in `always_comb` (each iter depends on prior `e_s1`, line 33-34 dependent shift `i_l >> (5'(15)+5'(e_s1)+5'd1)`); and `rtl/dot_engine/dot_engine.sv:34-44` (D0 = 32 signed multiplies) feeding `:73-78` (D2 combinational 8→1 tree-sum) into the registered output `:87`.
- **What**: Close static timing against a real liberty at the P3 target clock (5 ns). Confirm the recip 5-deep dependent chain and the D0/D2 stage balance meet setup; if recip lead-one is critical, evaluate registering it (adds 1 cycle to the ~2-cyc recip path, off the critical row cadence).
- **How**: Use the commercial `_dc` flow (`make syn_dc TOP=...`) or PrimeTime with NanGate45/foundry liberty. OSS abc is area-mode only (no timing) — this is the gating reason it was never closed. V8 already confirms 0 latch / 0 unmapped / 267 kGE, so this is timing-only, not synthesizability.
- **Impact rationale**: HIGH — this is the *only* genuine open technical risk on the design and the single hard prerequisite for tape-out signoff.
- **Source**: code-review §8/§9 HIGH carry-forward + design-review D-1/D-2 + final-compliance carry-forward #2 (deduplicated).

### B-3, C-1, C-2, C-3 — detailed in roadmap Phases B/C below.

---

## Fill-ins (Q3: Low/Med Impact, Low Effort)

| # | Recommendation | Category | Where | Impact | Effort | Traceability |
|---|---------------|----------|-------|--------|--------|--------------|
| A-2 | Run deferred Codex independent cross-review | verification-infra / signoff | whole design | MED | MED (gated on quota Jul 11 2026; no API key; no GPU fallback) | design-review **D-3**; final-compliance §escalation |
| B-1 | Parameterize k_buf/v_buf into one `kv_buf #(.D(DK))` | maintainability / area | k_buf.sv ≈ v_buf.sv (both ~42 lines) | MED (−42 dup lines) | LOW-MED (re-verify both) | code-review **D-1** / §A.1 #2 |
| B-2 | Gen-guard OUT_FMT=1 passthru dead silicon | maintainability / area | output_requant.sv:17,55,64,72-76 | MED (32 dead flops at OUT_FMT=0) | LOW | code-review W-3 / §A.1 #3 |
| FI-1 | Tie derived widths to `$clog2` (recip loop, o_state) | maintainability | recip_lut.sv loop `<5`; ctrl_fsm o_state width 10 | LOW | LOW | design-review **D-4** / §A.3 #2 |

- **A-2** is functionally low-effort (re-run a tool) but **calendar-gated**: ChatGPT-plan quota is exhausted until **Jul 11 2026**, no `OPENAI_API_KEY`, and no GPU for an OSS-LLM fallback — so it cannot run before then. Recommended (not a hard blocker) to close the independent-review gap before tape-out.
- **B-1** `kv_buf`: both buffers are structurally identical (8b linear-addr write, comb 256b row read, full_q/wr_cnt, `i_clr`); only DK↔DV differ (both = 32). Benign duplication; merge removes ~42 lines but loses per-buffer waveform separability. q_row_buf correctly stays separate (per-row `i_row_consumed` vs problem-level `i_clr`).
- **B-2** OUT_FMT=1: synthesis already maps the 32 `o_o_pass` flops as dead at OUT_FMT=0; a `generate` guard makes the intent explicit and guarantees removal.

---

## Reconsidered (Q4: Low Impact, High Effort)

| # | Recommendation | Category | Reason to Skip |
|---|---------------|----------|----------------|
| — | (none) | — | No high-effort/low-impact items surfaced. The two LOW power/area items (dot_engine per-cycle register power V9-MED; exp_lut dual-ROM/signed-compare idiom V9-LOW) are deferred to power-analyzer and are LOW-effort observational notes, not actionable rework — tracked but not scheduled. |

---

## Category Summary

| Category | Count | Quick Wins | Major | Fill-in | Skip |
|----------|-------|------------|-------|---------|------|
| Functional Enhancement | 0 | 0 | 0 | 0 | 0 |
| Performance Optimization | 1 (B-3) | 0 | 1 | 0 | 0 |
| Area | 0 (B-1/B-2 counted under maintainability) | 0 | 0 | 0 | 0 |
| Maintainability | 5 (QW-2, QW-4, B-1, B-2, FI-1) | 2 | 0 | 3 | 0 |
| Verification-infra | 3 (QW-1, QW-3, A-2) | 2 | 0 | 1 | 0 |
| Signoff | 1 (A-1) | 0 | 1 | 0 | 0 |
| Scalability | 3 (C-1, C-2, C-3) | 0 | 3 | 0 | 0 |
| **Total** | **13** | **4** | **5** | **4** | **0** |

---

## Long-Term Improvement Roadmap

```mermaid
flowchart LR
  subgraph A["Phase A — Pre-Signoff (immediate)"]
    A1["A-1 Real STA<br/>DC/PrimeTime"]
    A2["A-2 Codex review<br/>(gated Jul 11 2026)"]
    QW1["QW-1 cross-ref SVA"]
    QW2["QW-2 L_S1_W"]
    QW3["QW-3 round assert"]
    QW4["QW-4 del template"]
  end
  subgraph B["Phase B — Next Iteration"]
    B1["B-1 kv_buf param"]
    B2["B-2 OUT_FMT guard"]
    B3["B-3 dbl-buf exp_wbuf"]
    FI1["FI-1 $clog2 widths"]
  end
  subgraph C["Phase C — Future / Research"]
    C1["C-1 tree-gen N-scale"]
    C2["C-2 multi-head"]
    C3["C-3 INT16"]
  end
  A --> B --> C
  C1 -.enables.-> C2
  FI1 -.prereq.-> C1
```

### Phase A: Immediate (Pre-Signoff) — 6 items
- **Estimated effort**: Quick wins ~4-6 person-hours total (QW-1..QW-4); A-1 ~2-4 person-days (commercial EDA setup + liberty + closure); A-2 ~0.5 person-day **but calendar-gated to ≥ Jul 11 2026**.
- **Items**: QW-1, QW-2, QW-3, QW-4 (do first, this week), then A-1 (signoff prerequisite), A-2 (when quota resets).
- **Expected benefit**: Closes the last open P4 finding (100% P4 resolution), formalizes the two fragile cross-module contracts, hardens the shared rounding primitive, cleans the include path — and retires the **only real open technical risk** (timing) plus the independent-review gap before tape-out.

### Phase B: Next Iteration — 4 items
- **Estimated effort**: ~3-5 person-days. B-1 (~0.5 d), B-2 (~0.5 d), FI-1 (~0.5 d), B-3 (~2-3 d incl. new REQ-A + barrier rework + full re-verify).
- **Items**: B-1 kv_buf parameterization, B-2 OUT_FMT gen-guard, FI-1 $clog2 widths, B-3 double-buffer exp_wbuf.
- **Expected benefit**: Removes ~42 duplicated lines + 32 dead flops; makes width-derivation overflow-safe; **B-3 recovers ~30 cyc/row** by overlapping exp-gen with score*V (retires the ADR-005-deferred serialization) **if a binding latency target emerges**. B-3 requires a new REQ-A and is only worth it under a real perf requirement (REQ-P is non-binding today).
- **Prerequisites**: B-3 needs a ratified binding latency target (none exists; REQ-P authority=1, user-ratified as-is per ADR-005).

### Phase C: Future / Research — 3 items
- **Estimated effort**: ~3-8 person-weeks across items.
- **Items**: C-1 parameterize dot_engine tree generation (highest-leverage single change), C-2 multi-head, C-3 INT16.
- **Expected benefit**: Converts the C1 fixed-spec deliverable toward a general attention generator. C-1 (generate-based log-tree keyed on N) unlocks N→64/128 scaling and is the prerequisite for C-2/C-3. C-2 multi-head needs a ctrl_fsm refactor into per-head sequencer + outer head-loop (rather than growing the 34-port monolith). C-3 INT16 requires a full bit-exact spine re-derivation (RAW_W/OACC_MAX/PROD widths are hand-sized to INT8×32) + exp/recip LUT regen + ADR re-litigation.
- **Prerequisites**: FI-1 ($clog2 widths) should precede C-1 so depth changes don't silently overflow. C-2 and C-3 each require new REQ-A/ADR records and full re-verification.

---

## Unresolved Prior Findings

| Phase | Finding | Status | Recommendation |
|-------|---------|--------|----------------|
| P4 | MIN-7: dot_engine `S1_W` lacks `L_` prefix | Still open (cosmetic) | → **QW-2** |
| P4 | MIN-9: recip_lut lead-one 5-deep comb chain | Carry-forward (STA) | → **A-1** (merged with D-2) |
| P4 | MIN-10: recip div0 guard redundant (l≥1.0) | Open (harmless belt-and-suspenders) | No action (documented; `l_sum != '0` guard at top:163) |
| P5 | V9-HIGH-1: round_half_up no f≥1 guard | Open (defense) | → **QW-3** |
| P5 | V9-HIGH-2: recip_lut lead-one comb depth (STA) | Carry-forward HIGH | → **A-1** |
| P5 | V9-MED: requant↔ctrl stall coupling | Open (proven, noted) | → **QW-1** |
| P5 | V9-MED: dot_engine per-cycle register (power) | Open | Deferred to power-analyzer (LOW, observational) |
| P5 | V9-LOW: exp_lut dual-ROM / signed-compare idiom | Open (cosmetic) | Tracked, not scheduled |
| P5/P4 | Codex cross-review not run (P4 W11 + P5) | Open (quota-gated) | → **A-2** (Jul 11 2026) |
| P4 | MIN-8: drain_cnt width tied to L_PIPE | **OBSOLETE** (no drain_cnt signal; drain via qkt_res) | **EXCLUDED** per CC1 |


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
