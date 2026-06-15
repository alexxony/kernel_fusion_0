# V8 / T8 — Synthesizability + PPA Estimation (attention-core)

Date: 2026-06-15 · Tool: Yosys 0.64 + yosys-slang plugin · Lib: NanGate45 proxy (NAND2_X1=0.798um²)

## Carry-forward #1 RESOLVED — full OSS synthesis achieved
P4 left synthesis as estimate-only ("yosys read_verilog lacks SV-package support"). This session
resolved it via the **yosys-slang plugin** (`plugin -i slang; read_slang -F rtl/filelist_top.f`),
which elaborates the attn_pkg-dependent design directly. NO sv2v needed. Full design synthesized to
gates and mapped to a NanGate45-proxy standard-cell library.

Flow: `syn/scripts/syn_top.ys` — read_slang → hierarchy -check → synth -flatten → dfflibmap →
abc -liberty → opt_clean → stat. Lib: `syn/lib/nangate45_proxy.lib`. EXIT 0.

## Results (full design, attn_core_top)
- **Chip area: 213,387 um²**
- **Gate count (NAND2-FO2 eq): 213387 / 0.798 ≈ 267,400 gates (~267 kGE)**
- Sequential: 93,313 um² (43.7%) — 21,684 DFF (17,856 DFFQ + 3,828 DFFRNQ async-rst)
- Combinational: ~120,074 um² (~150K comb gate-eq)
- Cell mix: 24,848 MUX2 + 13,127 OAI21 + 12,991 AOI21 + 11,437 NAND2 + 12,471 NOR2 +
  8,949 XNOR2 + 7,024 XOR2 + 3,534 AND2 + ... (arithmetic-heavy: adder-tree + multipliers + ROMs).

## Latch / synthesizability
- **Inferred latches: 0** — `select -count t:*latch*` → 0 objects (confirmed by REAL synthesis,
  not just by-construction). Corroborates verilator -Wall LATCH=0.
- No unmapped cells (all mapped to proxy stdcells). hierarchy -check clean.
- 7 memories (exp_rom 256×16, recip_rom 64×16, buffers) synthesized to logic (no BRAM in this
  ASIC flow) — conservative: ROMs as logic muxes inflate comb count vs a BRAM-mapped flow.

## Note on gate count vs P3 estimate
P3/P5 storage estimate ~16.5 Kb sequential. Synth 21,684 DFF includes pipeline/control/datapath
flops beyond pure storage; 93K um² sequential is consistent. ROMs-as-logic explains the larger
combinational total. This is a 28nm-class estimation (NanGate45 proxy), not signoff — for signoff,
re-run with vendor 28nm liberty + SDC (syn/constraints/ scaffolding present) on DC/Genus.

## STA carry-forward (V8 watch items, from P3/P4)
- dot_engine D0/D2 stage balance, recip_lut leading-one comb depth (V9 HIGH item: 5-deep dependent
  shift chain). No timing closure run (OSS abc area-mode, no real STA). Flagged for commercial STA;
  not a synthesizability defect. Single-cycle per uArch; logic-level depth acceptable at target clock
  per P3 — formal STA deferred to DC/PrimeTime.

## Verdict: PASS
Synthesizable (0 latch, 0 unmapped), real gate count ~267 kGE produced. Carry-forward resolved.
Artifacts: syn/scripts/syn_top.ys, syn/lib/nangate45_proxy.lib, syn/reports/stat_top.txt,
syn/reports/latch_check.txt, syn/vnet/attn_core_top_netlist.v
