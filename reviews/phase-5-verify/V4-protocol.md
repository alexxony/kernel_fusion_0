# V4 — Protocol Compliance (attention-core)

Date: 2026-06-15 · Spec: docs/phase-3-uarch/protocol-assignments.md (17 paths) · REQ-U-007

## Bus fabric: NONE. No AXI/AHB/APB.
Per protocol-assignments.md: external q/k/v/o ports = **valid/ready streaming** (1 INT8/beat,
consumer/producer-paced, independent readys). Internal paths = registered handoff / latched scalar /
parallel read (point-to-point, no bus). No AXI4/AHB-Lite/APB3 interfaces → standard bus-protocol
SVA (handshake/burst/QoS) is **n/a**.

## valid/ready streaming compliance (the only "protocol" present)
External ports #1–4 (i_q_data, i_k_data, i_v_data, o_o_data):
- **Data-stable-while-stalled** (REQ-U-007.AC-1): FORMALLY PROVEN in V2 — output_requant
  `a_data_stable` (BMC+induction): `(o_o_valid && !i_o_ready) ⇒ next($stable(o_o_data) && o_o_valid)`.
- **Backpressure / no premature consume** (REQ-U-007.AC-2): integration backpressure variant
  PASS (top_integration_results.json: "backpressure_variant PASS, 1024 checks, ref_mismatches=0,
  data-stable-while-valid violations=0"). K full before first QK^T dot, V full before score*V,
  Q row-paced — enforced by ctrl_fsm barriers (V2 a_scorev_guard proved).
- Input feeders advance pointer only on `valid && ready` accepted beat (RTL ctrl_fsm o_q/k/v_ready
  + buf-full gating); deadlock-free across two barriers + output stream (V2 cp_done reachable).

## Internal path protocols (registered handoff / latched scalar / parallel read)
- raw_score/scaled_score/weighted_v: registered handoff w/ valid — single-cycle, verified bit-exact (V5).
- m / l / 1/l: latched scalars held stable — V5 + V2 barrier proofs (m stable through pass-2).
- q_row/k_row/v_row/exp_wbuf: parallel reads — verified by full-problem bit-exact (V5).
- phase_sel: mux control (1b) — V2 serial-barrier proof depends on it.

## Verdict: PASS
External valid/ready: data-stable formally proven + backpressure integration PASS. No bus protocol applicable.
