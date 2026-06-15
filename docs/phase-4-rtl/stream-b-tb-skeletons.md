# Stream B — cocotb TB Skeletons (Phase 4 -> Phase 5 regression seed)

Phase 5 cocotb regression seeds. Phase 4 already delivered SV bit-exact TBs
(sim/*/tb_*.sv) + top integration (sim/top/tb_attn_core_top_smoke.sv, 1024 bit-exact).
These skeletons map them to cocotb for multi-seed Tier-3 regression.

## Top-level (REQ-F-001, REQ-F-010, REQ-U-006/007)
```python
# tb_attn_core_top.py — full-problem bit-exact vs refc DPI / numpy golden
@cocotb.test()
async def test_full_problem(dut):
    # REQ-F-001 orchestration, REQ-F-010 O(N) no-NxN
    cocotb.start_soon(Clock(dut.sys_clk, 5, "ns").start())
    await reset(dut)
    Q,K,V = gen_int8(seed)             # 32x32 each
    o_exp = refc_attn_process(Q,K,V)   # golden (libattn_ref.so via ctypes)
    await stream_qkv(dut, Q, K, V)     # valid/ready (REQ-U-007)
    o_rtl = await collect_o(dut, 1024) # valid/ready, with random backpressure
    assert o_rtl == o_exp              # bit-exact (REQ-U-006 two-pass+serial result)
```

## Per-block (REQ-U-002/003/004/005) — replay bfm/logs goldens
```python
# tb_<block>.py — replay bfm/logs/<block>_io.log, pin-level bit-exact
@cocotb.test()
async def test_<block>_golden(dut):
    for rec in parse_iolog("bfm/logs/<block>_io.log"):  # REQ-U-008 golden
        drive(dut, rec.inputs); await RisingEdge(dut.sys_clk)
        assert sample(dut) == rec.outputs               # bit-exact
```

## Round-point focus (REQ-U-004)
```python
# scale_unit/recip_lut/output_requant: sweep + round-tie boundaries vs refc primitives
@cocotb.test()
async def test_round_points(dut):
    for v in round_tie_vectors():       # REQ-U-004 3 physical round sites + sat-only
        assert rtl_round(dut, v) == refc_round(v)
```

Coverage axes (Phase 5): random seeds x backpressure patterns x boundary (sat, round-tie,
max-subtract underflow). Phase 4 SV TBs already cover deterministic + boundary; cocotb adds
multi-seed randomization.
