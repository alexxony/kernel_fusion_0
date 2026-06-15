#!/usr/bin/env bash
# Regenerate elaborated formal RTLIL via the slang FV-wrapper flow (CRIT-001 fix).
# yosys read_verilog -sv -formal does NOT elaborate SV `bind`, so the bound property modules
# were dropped and 0 $check cells reached the solver (vacuous V2 suite). Driving slang on an
# FV wrapper that inline-instantiates DUT + props (internals wired via slang-resolved
# hierarchical refs) arms REAL $check cells against DRIVEN datapath nets.
# RTL under rtl/ is UNTOUCHED — only sim/formal/ harness files participate.
set -euo pipefail
cd "$(dirname "$0")/../../.."   # project root

YS="yosys -q"

# output_requant FV
$YS -p "
plugin -i slang
read_slang rtl/include/attn_pkg.sv rtl/output_requant/output_requant.sv sim/formal/output_requant_props.sv --top output_requant_fv
prep -top output_requant_fv
write_rtlil sim/formal/gen/output_requant_fv.il
"

# ctrl_fsm FV
$YS -p "
plugin -i slang
read_slang rtl/include/attn_pkg.sv rtl/ctrl_fsm/ctrl_fsm.sv sim/formal/ctrl_fsm_props.sv --top ctrl_fsm_fv
prep -top ctrl_fsm_fv
write_rtlil sim/formal/gen/ctrl_fsm_fv.il
"

echo "=== armed property cells ==="
for f in sim/formal/gen/output_requant_fv.il sim/formal/gen/ctrl_fsm_fv.il; do
  echo -n "$f : "
  grep -oE '\$(check|assert|cover)' "$f" | sort | uniq -c | tr '\n' ' '
  echo
done
