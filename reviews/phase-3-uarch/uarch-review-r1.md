# Phase 3 μArch Review — Round 1 (Consolidated, 5 reviewers)

- Date: 2026-06-14
- Reviewer: rtl-architect (Phase 3 μArch Review Coordinator), aggregating 5 reviewers
- Upper Spec (binding): `docs/phase-2-architecture/architecture.md`
- Upstream iron: `docs/phase-1-research/iron-requirements.json` (REQ-F/P), `docs/phase-2-architecture/iron-requirements.json` (REQ-A)
- Golden: `refc/src/attn_ref.c`; BFM: `bfm/` (G4b 104/104 bit-exact)
- Verdict: **PASS (with 4 Major raised + resolved in-round, 4 Minor carried)**

## Reviewers (R1 focus areas)
1. **feature-preservation** (rtl-architect): block boundary + REQ coverage + interface/algorithm consistency
2. **performance/timing** (rtl-architect): pipeline depth, stage balance, throughput invariant
3. **interface/protocol** (rtl-architect): port widths, protocol assignment per §5
4. **memory/BFM-fidelity** (rtl-architect): storage selection + BFM per-block log fidelity vs μArch
5. **traceability** (rtl-architect): REQ→μArch 26/26 + REQ-U sensibility

## R1 Finding Inventory (all reviewers)

### Major (4 raised in R1)
| ID | Reviewer | Finding | Evidence |
|----|----------|---------|----------|
| M1 | perf/timing | dot_engine per-stage delay balance unquantified; D0 (8b×16b mul array) likely heaviest, D2 (3 add levels + 32b inter-module handoff) heavier than D1. Could break 5ns at 200MHz. | dot_engine.md §5 (D0/D1/D2 cut points) |
| M2 | perf/timing | output_requant stage-1 bundles 32×16 signed mul + 48b >>31 round-add as a per-element STEADY-STATE path (32 elem/row), not one-shot — STA risk. | output_requant.md §7 |
| MAJOR-1 (BFM) | memory/BFM | `scorev_oacc_io.log` recorded ONE whole partial per column (column inner-product), NOT the μArch 1/cyc accumulate. BFM log did not faithfully represent the accumulate FSM → unusable as P4/P5 unit golden. | bfm/logs/scorev_oacc_io.log (pre-fix) |
| MAJOR-2 (BFM) | memory/BFM | `v_buf_io.log` modeled score*V as column-gather → 32× log inflation (~3.4M lines), contradicting v_buf.md §4/§11 (row-read addr j, 256b/cyc). | bfm/logs/v_buf_io.log (pre-fix) |

### Minor (4 raised, carried to P4/P5)
| ID | Reviewer | Finding |
|----|----------|---------|
| MIN-1 | traceability | CAUSAL=1 masked-path bit-exact check stub not noted for P4/P5 (default CAUSAL=0 fully covered). ctrl_fsm.md §6.3. |
| MIN-2 | interface | exp_lut exp_rom read-style (registered vs comb) left to P4; pin comb baseline to remove ambiguity. exp_lut.md §6 vs §11. |
| MIN-3 | interface | protocol-assignments header "17 §5 paths" vs 20 numbered rows — add reconciliation note. |
| MIN-4 | memory | scorev_oacc accumulator-forward (1-deep bypass) conditional on P4 score*V column schedule; logged W0-6. |

### Critical / SPEC VIOLATION
**None.** No architecture.md block or upstream REQ feature missing/merged/split/shrunk.

## Rebuttal Section (accept/reject each R1 finding + rationale)

| ID | Disposition | Resolution / Rationale |
|----|-------------|------------------------|
| M1 | **ACCEPT → reclassify to P4-STA-confirmation (wonder R1-1)** | Stage balance is a synthesis-measured property, not a μArch defect. L_PIPE is parameterized; cut points rebalanceable (mul\|2add\|3add → mul\|3add\|2add) without boundary change. Tracked W0-1/R1-1 for `make syn TOP=dot_engine`. Not gate-blocking. |
| M2 | **ACCEPT → reclassify to P4-STA-confirmation (wonder R1-2)** | Per-element path is consumer-paced (valid/ready); if >5ns, split mul\|round into 2 stages — throughput-neutral. Tracked W0/R1-2. Not gate-blocking. |
| MAJOR-1 (BFM) | **ACCEPT → FIXED** | BFM score*V restructured column-inner-product → ROW-STATIONARY 1/cyc accumulate. `scorev_oacc_io.log` now records `oacc[c] += i_wv` (REQ-F-009) per-cycle accumulate sequence. bfm/logs/README.md §"Round-1 fixes" documents it. G4b stayed 104/104 (INT32 add associative). |
| MAJOR-2 (BFM) | **ACCEPT → FIXED** | v_buf read changed column-gather → row-stationary (V row/cyc, addr j, 256b, 32 reads/phase). `v_buf_io.log` now 106,603 lines (verified) — ~32× smaller, matches v_buf.md §4/§11. |
| MIN-1 | **ACCEPT → P5 scope note** | One-line note: CAUSAL=1 verification out-of-scope unless enabled. Default path correct. |
| MIN-2 | **ACCEPT → P4 pin** | exp_rom comb baseline; register only if STA marginal (R1-6). |
| MIN-3 | **ACCEPT → cosmetic** | protocol-assignments note clarifies 20 rows = 17 §5 entries + 4 ext streams + O_i_unnorm. |
| MIN-4 | **ACCEPT → P4 defer (R1-7)** | Row-stationary visits distinct c across one pass; forward optional, no timing risk. Logged. |
| MIN (scale PROD_W) | **ACCEPT → FIXED (R1-4)** | PROD_W frozen 37b (§8 corrected from spurious 49b). |
| MIN (recip idx0) | **ACCEPT → FIXED (R1-5)** | idx0=0xFFFF wording clarified as generic offline saturation, not runtime special-case. |

## R1 Verdict
**PASS.** 13/13 boundaries preserved, 26/26 REQ mapped, 17/17 §5 paths assigned, two-pass + SERIAL
barriers correctly decomposed, 3 round points + sat-only requant bit-exact to refc. The 4 Majors are:
2 BFM-fidelity defects (FIXED in-round, drove the R1-3 row-stationary remodel) + 2 STA-confirmation
items (reclassified to P4, parameterized/tunable). No Critical/SPEC-VIOLATION. 4 Minor carried.

R1 finding count: **0 Critical, 4 Major (raised), 4 Minor.** After in-round resolution: 0 Critical,
0 Major open, 4 Minor + 2 P4-STA items deferred.
