#!/usr/bin/env bash
# run_unit.sh — build+run a DPI bit-exact unit TB under verilator.
# Usage: run_unit.sh <module> <tb_top> [extra rtl .sv ...]
set -e
ROOT=/home/kimsh/workspace/kernel_fusion_0
export PATH=/home/kimsh/tools/oss-cad-suite/bin:$PATH
M=$1; TOP=$2; shift 2
EXTRA="$*"
OUT=$ROOT/sim/$M/obj_dir
rm -rf "$OUT"
verilator --binary --timing -Wno-DECLFILENAME -Wno-UNUSEDPARAM \
  -I$ROOT/rtl/include -I$ROOT/rtl/$M \
  --top-module "$TOP" \
  -CFLAGS "-I$ROOT/refc/include" \
  -LDFLAGS "-L$ROOT/refc/build -lattn_ref -Wl,-rpath,$ROOT/refc/build" \
  $ROOT/rtl/include/attn_pkg.sv $ROOT/rtl/$M/$M.sv $EXTRA $ROOT/sim/$M/$TOP.sv \
  --Mdir "$OUT" >/dev/null 2>&1
LD_LIBRARY_PATH=$ROOT/refc/build "$OUT/V$TOP" 2>&1 | grep -E 'PASS|FAIL|mismatch'
