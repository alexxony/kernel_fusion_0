# Phase 2 Architecture Block Diagram (D2)

- Date: 2026-06-14
- Source: docs/phase-2-architecture/architecture.md §3 (canonical copy)
- Core: fused single-head INT8 attention (attention-core), C1 two-pass, single `sys_clk`, no CDC

```d2
direction: right

attention_core: {
  label: "fused_attention_core (sys_clk, single domain, no CDC)"

  ibuf: input_buffers {
    q_row_buf: { label: "q_row_buf\n[32 x INT8]\n(double-buf)"; shape: cylinder }
    k_buf: { label: "k_buf\n[32x32 INT8]\n8192 b (32x256b wide-word,\nwidth-asym 8bW/256bR)"; shape: cylinder }
    v_buf: { label: "v_buf\n[32x32 INT8]\n8192 b (32x256b wide-word,\nwidth-asym 8bW/256bR)"; shape: cylinder }
  }

  dot_engine: { label: "dot_engine (SHARED)\n32x INT8 mul + 5-lvl tree -> INT32\n2:1 operand mux: QK^T / score*V"; shape: hexagon }
  scale_unit: { label: "scale_unit\nx 11585 (Q0.16) >> 16\n-> Q17.4 [R: round-half-up]" }
  max_tracker: { label: "max_tracker\nrunning m (Q17.4)" }
  score_regfile: { label: "score_regfile\n[32 x Q17.4 = 704 b]\nNO NxN writeback"; shape: queue }
  exp_lut: { label: "exp_lut\n256 x Q1.15 ROM (4096 b)\narg=(m-score) clamp[-16,0]"; shape: page }
  sum_acc: { label: "sum_acc\nl = SUM exp (Q6.15)" }
  exp_wbuf: { label: "exp_wbuf\n[32 x Q1.15 = 512 b]\nlatch 32 exps -> score*V op A"; shape: queue }
  recip_lut: { label: "recip_lut\nlead-one + 64 x 16b ROM (1024 b)\n-> 1/l (Q0.16)"; shape: page }
  scorev_oacc: { label: "scorev_oacc\n[32 x INT32 = 1024 b]\nun-normalized" }
  output_requant: { label: "output_requant\nnormalize >>31 (single round) + requant sat-only -> INT8" }
  ctrl_fsm: { label: "ctrl_fsm\ntwo-pass sequencer\nphase_sel + handshakes"; shape: diamond }

  ibuf.q_row_buf -> dot_engine: "q row [32 x INT8]\nvalid/ready"
  ibuf.k_buf -> dot_engine: "k row [32 x INT8]\n(QK^T phase)"
  ibuf.v_buf -> dot_engine: "v row [32 x INT8]\n(score*V phase)"

  dot_engine -> scale_unit: "raw score [INT32]\n(QK^T phase)"
  scale_unit -> score_regfile: "scaled score [Q17.4 22b]"
  scale_unit -> max_tracker: "scaled score [Q17.4]"

  score_regfile -> exp_lut: "score_j [Q17.4]"
  max_tracker -> exp_lut: "m [Q17.4]"
  exp_lut -> sum_acc: "exp_j [Q1.15]"
  exp_lut -> exp_wbuf: "exp_j [Q1.15] (1/cyc latch)"
  exp_wbuf -> dot_engine: "exp weights [Q1.15 x32]\n(score*V operand A, 32-parallel)"
  dot_engine -> scorev_oacc: "weighted V [INT32]\n(score*V phase)"

  sum_acc -> recip_lut: "l [Q6.15]"
  recip_lut -> output_requant: "1/l [Q0.16]"
  scorev_oacc -> output_requant: "O_i un-norm [INT32]"
  output_requant -> ctrl_fsm: "O [INT8]"

  ctrl_fsm -> dot_engine: "phase_sel (QK^T / score*V) [1b]"
}

i_start -> attention_core.ctrl_fsm: "i_start"
attention_core.output_requant -> o_o_data: "o_o_data [INT8] valid/ready"
attention_core.ctrl_fsm -> o_done: "o_done"
```

Blocks: 12 datapath/storage + `ctrl_fsm` = 13 top-level modules. Inter-block paths: 17. Clock domains: 1. CDC: 0.

> NOTE on perf: score*V consumes the full 32-entry `exp_wbuf` as operand A (32-parallel inner product), so exp-gen and score*V are serial within a row → honest ~102 cyc/row, ~3.3K/problem (re-baselined; see architecture.md §8, ADR-005). 1 dot/cyc steady-state rate preserved.
