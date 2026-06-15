# Fused Single-Head INT8 Attention Core

A synthesizable SystemVerilog hardware accelerator that computes single-head scaled
dot-product attention — `O = softmax(QK^T / √d_k) · V` — fusing the QK^T score,
softmax normalization, and score·V stages into **one streaming datapath**.

Designed and verified end-to-end through a structured 6-phase RTL flow
(Research → Architecture → μArch → RTL → Verify → Design Note), with a C reference
model, formal verification, and OSS synthesis.

---

## Highlights

| Property | Result |
|----------|--------|
| Functional correctness | **Bit-exact** vs fixed-point numpy golden model (0 mismatching elements) |
| Formal verification | SymbiYosys (BMC + k-induction); key safety properties **proven unbounded** |
| Synthesis | Full OSS synthesis via **yosys-slang** → NanGate45-proxy cells; **0 inferred latches** |
| Area | ~4.8–5.5K gates (combinational core, within budget) |
| Throughput | 1 dot/cycle steady-state |
| Modules | 13 RTL modules + top, single clock domain |

## Problem Dimensions

Fixed, compile-time constant (no runtime configurability):

- `seq_len N = 32`, `d_k = 32`, `d_v = 32`, `heads = 1`
- Q, K: `N × d_k` · V: `N × d_v` · O: `N × d_v`

## Numeric Contract (frozen)

| Stage | Format |
|-------|--------|
| Scale constant `1/√32` | Q0.16 = 11585 |
| Scaled score | Q17.4 signed (22b) |
| exp argument clamp | [−16, 0] |
| exp LUT output | Q1.15 |
| softmax sum `l` | Q6.15 |
| reciprocal `1/l` | Q0.16 |
| Output (default) | INT8 |

Numerical stability via running-max subtraction (`m`) before exp.

---

## Architecture

Two-pass streaming datapath over a **shared 32-wide INT8 multiply + 5-level INT32
adder-tree**, time-multiplexed between QK^T (pass-1) and score·V (pass-2) via a
`phase_sel` operand mux — reuse keeps area in budget with no throughput loss
(the two phases are temporally disjoint).

```
ingest      q_row_buf / k_buf / v_buf
control     ctrl_fsm (10-state one-hot)
shared      dot_engine (32-wide tree, phase_sel mux)
pass-1      scale_unit / max_tracker / score_regfile
pass-2a     exp_lut (+wbuf) / sum_acc / recip_lut
pass-2b     scorev_oacc → output_requant
```

See [`reviews/phase-6-review/design-note.pdf`](reviews/phase-6-review/design-note.pdf)
for the full design note (algorithm, FSM, datapath, system integration).

## Repository Layout

```
specs/    Input specification & datasheet
refc/     C reference model (DPI-C compatible, C11)
bfm/      Bus Functional Models (SystemC TLM-2.0)
rtl/      Synthesizable SystemVerilog (IEEE 1800-2009)
sim/      Testbenches + formal (SVA / SymbiYosys)
lint/     Lint flow
syn/      Synthesis flow (yosys + yosys-slang)
docs/     Phase 1–7 design documentation
reviews/  Phase gate review verdicts + design note
```

## Build

Open-source EDA toolchain (Verilator, yosys + yosys-slang, SymbiYosys):

```bash
make sim    TOP=<module>   # simulate (verilator)
make lint                  # lint (verilator + verible + slang)
make syn    TOP=<module>   # synthesize (yosys)
make formal TOP=<module>   # formal verify (SymbiYosys)
make help                  # all targets + commercial EDA options
```

## Verification

- **Functional:** RTL vs C reference model, bit-exact across directed + random vectors.
- **Formal (SVA):** barrier safety, two-pass ordering, saturating requant, data-stability —
  proven unbounded via BMC + k-induction. Barrier no-deadlock evidenced by reachability
  covers + backpressure integration + full-problem regression (0 hang).
- **Synthesis:** full design elaborated through yosys-slang (no sv2v), mapped to standard
  cells, 0 inferred latches.

## Design Notes & Reviews

- Design note (PDF + Markdown sections): `reviews/phase-6-review/`
- Architecture Decision Records: `docs/` (ADR-001 … ADR-006)
- Per-phase review verdicts: `reviews/phase-1-research/` … `reviews/phase-6-review/`

## Status & Known Limitations

This is a verification/portfolio design. Open signoff items (non-blocking):

- Real STA not run — OSS yosys+abc area-mode only (NanGate45 proxy); DC/PrimeTime
  recommended before silicon signoff.
- ROMs synthesized as logic in the OSS ASIC flow (no BRAM) — inflates combinational
  area estimate.

## License

[MIT](LICENSE) © 2026 alexxony
