# C1 Fused INT8 Attention — SystemC TLM-2.0 BFM (Phase 3)

LT (loosely-timed) blocking-transport BFM of the 13-block C1 attention core
(architecture.md §2/§3/§4). **Functionally bit-exact to the refc golden**
(`refc/src/attn_ref.c`) — the BFM reuses refc's integer primitives verbatim, so
G4b is BIT-EXACT PASS on all 104 shared test vectors.

## Layout

| File | Role |
|------|------|
| `include/attn_bfm_common.h` | shared types, clock const, `BlockLogger`, `dot_req_t` TLM payload |
| `include/attn_bfm.h` | the 13 `sc_module` blocks; `dot_engine` = TLM-2.0 target, `ctrl_fsm` = TLM-2.0 initiator |
| `src/attn_bfm.cpp` | `ctrl_fsm::run_problem` two-pass softmax dataflow |
| `src/sc_main.cpp` | vector parser + wiring + run + G4b compare |
| `CMakeLists.txt` | links SystemC at `$SYSTEMC_HOME` (default `/home/kimsh/.local`), C++17, rpath |
| `logs/` | 13 per-block `<block>_io.log` + `final_O.log` + `g4b_compare.log` |

## TLM-2.0 structure

`ctrl_fsm` (initiator `simple_initiator_socket`) drives the **shared** `dot_engine`
(target `simple_target_socket`) over `b_transport` for BOTH the QK^T phase and the
score*V phase — exercising the 2:1 operand-mux reuse (REQ-A-005 / OPEN-1-005). Each
`b_transport` adds 1 modeled cycle (`delay += 5 ns`, 200 MHz). The other 11 blocks are
`sc_module` compute units invoked in dataflow order; every block logs its I/O.

The SERIAL barrier (ADR-005) is enforced: all 32 exps are latched into `exp_wbuf`
**before** score*V dot-0 (score*V is a 32-wide inner product over the full weight buffer).

## Build

```bash
cd /home/kimsh/workspace/kernel_fusion_0/bfm
/home/kimsh/.local/bin/cmake -B build -DCMAKE_PREFIX_PATH=/home/kimsh/.local .
/home/kimsh/.local/bin/cmake --build build
```

Zero errors, zero warnings (`-Wall -Wextra`; SystemC IEEE-1666-2023 SC_HAS_PROCESS
deprecation suppressed via `SC_ALLOW_DEPRECATED_IEEE_API`).

## Run

```bash
export LD_LIBRARY_PATH=/home/kimsh/.local/lib:$LD_LIBRARY_PATH
# first 5 vectors (compact golden per-block logs):
./build/bfm_sim --max-vec 5
# all 104 shared vectors (full G4b coverage):
./build/bfm_sim --max-vec -1
```

Args: `--vectors <path>` (default `refc/vectors/test_vectors.json`),
`--logdir <path>` (default `bfm/logs`), `--max-vec <N>` (`-1` = all 104),
`--sim-time-ns <N>` (advisory; LT model advances time internally per dot).

Produces 13 per-block logs (`logs/<block>_io.log`), `logs/final_O.log`
(BFM O[32][32] per vector), `logs/g4b_compare.log` (per-vector PASS/FAIL).

## G4b — BFM vs refc bit-exact gate

`O_expected` in `test_vectors.json` is the refc golden (produced by
`attn_ref_process`, refc self-test 25/25). The BFM compares its O against it
element-by-element at run end. Exit code 0 iff all elements match.

```bash
# 1. refc golden self-test (must be 25/25):
make -C /home/kimsh/workspace/kernel_fusion_0/refc test

# 2. BFM over all 104 shared vectors:
cd /home/kimsh/workspace/kernel_fusion_0/bfm
export LD_LIBRARY_PATH=/home/kimsh/.local/lib:$LD_LIBRARY_PATH
./build/bfm_sim --max-vec -1 ; echo "exit=$?"   # exit 0 = BIT-EXACT PASS

# 3. inspect the verdict:
tail -1 logs/g4b_compare.log
#   -> # SUMMARY vectors=104 pass=104 elem_mismatch=0/106496
```

**Result: G4b BIT-EXACT PASS — 104/104 vectors, 0/106496 element mismatches.**

## Per-block logs (Phase 4-5 golden)

One file per block, timestamped `sim_ns cycle dir block addr/idx ctrl data`. These are
the golden per-block I/O reference for Phase-4 RTL unit verification: a Phase-4 RTL
unit testbench feeds the logged block inputs and checks its outputs against the logged
block outputs.

13 logs: `q_row_buf k_buf v_buf dot_engine scale_unit max_tracker score_regfile
exp_lut sum_acc recip_lut scorev_oacc output_requant ctrl_fsm`.

> Note: `dot_engine` and `v_buf` logs are large because score*V re-reads V columns per
> output element. For full-104 runs the logs reach hundreds of MB; use `--max-vec 5` for
> a compact golden set (directed vec 0-3 + one random) suitable for unit-test seeding.
