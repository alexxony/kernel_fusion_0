# Synthesis Estimate — attention-core (Phase 5 V8/T8)

Tool: Yosys 0.64 + yosys-slang plugin · Lib: NanGate45 proxy (NAND2_X1 = 0.798 um²) · 28nm-class estimate

## Carry-forward RESOLVED
Full OSS synthesis now possible via yosys-slang (`plugin -i slang; read_slang -F rtl/filelist_top.f`).
The P4 SV-package limitation (bundled read_verilog) is bypassed. No sv2v required.

## Top-level (attn_core_top)
| Metric | Value |
|--------|-------|
| Chip area | 213,387 um² |
| **Gate count (NAND2-FO2 eq)** | **~267,400 gates (~267 kGE)** |
| Sequential area | 93,313 um² (43.7%), 21,684 DFF |
| Combinational area | ~120,074 um² |
| Inferred latches | **0** (verified `select -count t:*latch*` = 0) |
| Unmapped cells | 0 |

Cell histogram: MUX2 24,848 · OAI21 13,127 · AOI21 12,991 · NOR2 12,471 · NAND2 11,437 ·
XNOR2 8,949 · XOR2 7,024 · AND2 3,534 · DFFQ 17,856 · DFFRNQ 3,828 · INV/OR2/BUF ...

## Notes
- ROMs (exp_rom 256×16, recip_rom 64×16) synthesized as logic (no BRAM in ASIC flow) — conservative;
  a BRAM-mapped or compiled-ROM flow would reduce combinational count materially.
- Gate count is a NanGate45-proxy estimate, NOT signoff. For signoff: vendor 28nm liberty + SDC
  (syn/constraints/ scaffolding present) on Design Compiler / Genus.
- No real STA (OSS abc area-mode). STA watch items (dot_engine D0/D2, recip_lut lead-one comb depth)
  deferred to commercial STA — see V8/V9 reports.

Artifacts: syn/scripts/syn_top.ys, syn/lib/nangate45_proxy.lib, syn/reports/stat_top.txt,
syn/reports/latch_check.txt, syn/vnet/attn_core_top_netlist.v
