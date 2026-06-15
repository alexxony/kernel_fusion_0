# Pipeline Diagram — C1 Fused Single-Head INT8 Attention Core

- Phase: 3 (μArch) · Upstream: architecture.md §4 (two-pass dataflow), §7 (Q-format chain), §8
- Per-row pipeline across pass-1 (QK^T→scale→{score_regfile,max}), two-pass barrier, pass-2
  (exp→sum + exp_wbuf latch), SERIAL barrier (ADR-005), score*V→oacc, recip (parallel), normalize→requant.
- Solid edges = dataflow (width-labeled). Dashed edges = stall/barrier/control. Mermaid (per diagram policy).

```mermaid
flowchart TD
  %% ===== INGEST =====
  Q[("q_row_buf<br/>32xINT8 256b")]:::buf
  K[("k_buf<br/>32x32 INT8 8192b")]:::buf
  V[("v_buf<br/>32x32 INT8 8192b")]:::buf

  %% ===== PASS 1: QK^T -> scale -> {score_regfile, max} =====
  S0["S0: dot_engine mux+mul<br/>g10 phase_sel=0 (QK^T)<br/>32 signed mul"]:::dp
  S1["S1: adder-tree lvl1-2<br/>32->8 partial"]:::dp
  S2["S2: adder-tree lvl3-5<br/>-> raw score"]:::dp
  SC["scale_unit<br/>x11585 >>16 R#5<br/>-> Q17.4"]:::dp
  SRF[("score_regfile<br/>32 x Q17.4 704b<br/>NO NxN")]:::buf
  MX["max_tracker<br/>running m Q17.4"]:::dp

  Q -- "q_row 256b" --> S0
  K -- "k_row 256b (addr j)" --> S0
  S0 -- "32x16b prod" --> S1
  S1 -- "8x~19b" --> S2
  S2 -- "raw INT32 32b" --> SC
  SC -- "scaled Q17.4 22b (1W/cyc)" --> SRF
  SC -- "scaled Q17.4 22b (streaming)" --> MX

  %% ===== BARRIER 1 (two-pass) =====
  BAR1{{"BARRIER-1 (ST_BAR1)<br/>all 32 scores stored AND m final<br/>+ dot pipe drain (L_PIPE=3)"}}:::bar
  SRF -.->|"pass-1 complete"| BAR1
  MX -.->|"m final"| BAR1

  %% ===== PASS 2a: exp -> sum + exp_wbuf latch =====
  EI["exp_lut idx_gen<br/>d=m-score sat[0,255]<br/>direct 8b slice (no rescale)"]:::dp
  ER[("exp_rom<br/>256 x Q1.15 4096b ROM")]:::buf
  SA["sum_acc<br/>l += exp Q6.15 24b"]:::dp
  EW[("exp_wbuf<br/>32 x Q1.15 512b flops")]:::buf

  BAR1 -.->|"start pass-2"| EI
  SRF -- "score_j Q17.4 22b (1R/cyc)" --> EI
  MX -- "m Q17.4 22b (latched)" --> EI
  EI -- "idx 8b" --> ER
  ER -- "exp_j Q1.15 16b" --> SA
  ER -- "exp_j Q1.15 16b (1/cyc latch)" --> EW

  %% ===== SERIAL BARRIER (ADR-005) =====
  BAR2{{"SERIAL BARRIER (ST_BAR2, ADR-005)<br/>exp_wbuf FULL (all 32) AND v_buf full<br/>exp-gen & score*V SERIAL (no overlap)"}}:::bar
  EW -.->|"wbuf full"| BAR2
  V -.->|"v_buf full"| BAR2

  %% ===== PASS 2b: score*V -> oacc =====
  T0["T0: dot_engine mux+mul<br/>g10 phase_sel=1 (score*V)<br/>32 signed mul"]:::dp
  T1["T1: adder-tree lvl1-2"]:::dp
  T2["T2: adder-tree lvl3-5"]:::dp
  OA[("scorev_oacc<br/>32 x INT32 1024b<br/>un-normalized")]:::buf

  BAR2 -.->|"start score*V"| T0
  EW -- "exp wts Q1.15 x32 512b (parallel A)" --> T0
  V -- "v_row 256b (addr j)" --> T0
  T0 -- "32x24b prod" --> T1
  T1 -- "8x~28b" --> T2
  T2 -- "weighted_v INT32 32b (accumulate)" --> OA

  %% ===== RECIPROCAL (parallel with score*V) =====
  RC["recip_lut<br/>lead-one e{0..5} + 64-LUT<br/>>>e R#11 -> 1/l Q0.16"]:::dp
  SA -- "l Q6.15 24b (latched, once/row)" --> RC

  %% ===== NORMALIZE -> REQUANT -> OUT =====
  NR["output_requant normalize<br/>O_i x 1/l >>31 R#14 (SOLE round)"]:::dp
  RQ["requant INT8<br/>sat-only [-128,127] #15 (no round)"]:::dp
  O[("o_o_data<br/>INT8 valid/ready")]:::buf

  OA -- "O_unnorm INT32 32b (per elem)" --> NR
  RC -- "1/l Q0.16 16b (latched)" --> NR
  NR -- "norm INT32" --> RQ
  RQ -- "O INT8 8b (1/beat, consumer-paced)" --> O

  %% ===== row loop / control =====
  RQ -.->|"row i<31: next row -> PASS 1"| S0
  RQ -.->|"row i==31: o_done"| DONE["o_done<br/>32x32 O (1024 beats)"]:::bar

  %% ===== stalls (dashed) =====
  T0 -.->|"stall: i_dot_en=0 if downstream !ready"| T0
  NR -.->|"stall: o_o_valid held if i_o_ready=0"| NR

  classDef dp fill:#e8f0ff,stroke:#3060c0;
  classDef buf fill:#fff3e0,stroke:#c08030;
  classDef bar fill:#ffe0e0,stroke:#c03030,stroke-dasharray:4 2;
```

## Per-row cycle budget (honest ~102 cyc, ADR-005)
| Segment | Cycles | Notes |
|---------|--------|-------|
| QK^T (S0-S2→scale→{SRF,MX}) | 32 (+3 fill once) | 1 dot/cyc; pipeline fill amortized |
| BARRIER-1 (drain + m final) | ~2 | dot pipe L_PIPE drain |
| exp/sum + exp_wbuf latch | 32 | 1 exp/cyc |
| SERIAL BARRIER (wbuf+v full) | ~1 | ADR-005 serialization |
| score*V (T0-T2→oacc) | 32 (+3 fill) | recip 2-cyc HIDDEN in this window (parallel) |
| normalize→requant→out | ~2 + stream | 32 O elems streamed 1/beat |
| row turnaround | ~1 | clear m,l,oacc; i++ |
| **per-row total** | **~102** | matches architecture.md §8 / ctrl_fsm §11 |

**Throughput invariant:** dot rate = 1 dot/cyc steady-state in BOTH phases (pipeline fill is one-time,
not per-dot). `net = 1 dot/cyc × 200 MHz`; no rate×freq net loss from pipelining (dot_engine §5).
The serial exp-gen→score*V barrier (ADR-005) costs schedule cycles, NOT throughput rate.
