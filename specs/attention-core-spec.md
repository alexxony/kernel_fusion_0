# Fused Single-Head Attention Core — Specification (v1.0)

> Source: user-provided design brief, 2026-06-14. Portfolio project, scope locked hard.

## 1. Overview

A fused single-head scaled-dot-product attention (SDPA) hardware core in the
Flash-Attention style. The core computes `O = softmax(QK^T) * V` for a single
attention head, fusing the three sub-operations (QK^T score, softmax normalization,
score*V) into one streaming datapath. The defining constraint: **no NxN score matrix
is written back to memory** — scores are consumed on-the-fly (Flash-Attention online
softmax), keeping only O(seq_len) running state.

## 2. Problem Dimensions (FIXED — scope locked)

| Parameter | Value | Notes |
|-----------|-------|-------|
| seq_len (N) | 32 | Sequence length (query rows = key rows) |
| d_k | 32 | Key/query head dimension |
| d_v | 32 | Value head dimension |
| heads | 1 | Single head only |
| Q shape | 32 x 32 | (N x d_k) |
| K shape | 32 x 32 | (N x d_k) |
| V shape | 32 x 32 | (N x d_v) |
| O shape | 32 x 32 | (N x d_v) |

## 3. Precision / Numeric Format

| Stage | Format | Notes |
|-------|--------|-------|
| Q, K, V inputs | INT8 | signed |
| QK^T accumulate | INT32 | dot product over d_k=32 INT8*INT8 terms |
| Score scaling | fixed-point | scale by 1/sqrt(d_k) |
| Softmax | fixed-point | online max-subtract (numerical stability) |
| exp() | LUT | lookup-table exponential |
| reciprocal (1/sum) | fixed-point | fixed reciprocal for normalization |
| xV accumulate | INT32 | score(fixed) * V(INT8) accumulate over N |
| Output O | (format TBD — research) | likely INT8 or fixed-point |

## 4. Fusion Requirement (Flash-Attention style)

- Online softmax: maintain running max `m`, running sum `l`, running output accumulator.
- For each key/value block (or row), update running statistics and rescale accumulator.
- NO full NxN score matrix materialized in memory. Only O(N) or O(d) running state.
- Single streaming pass over K/V.

## 5. Verification

- Reference: numpy golden model (fixed-point bit-exact target).
- DUT simulation: Verilator + cocotb.
- Bit-exact match between RTL and numpy fixed-point model required.

## 6. Synthesis

- Tool: Yosys (open-source).
- NO liberty file — generic/abc gate mapping, area + timing estimates only.
- No commercial PDK / no liberty-based STA.

## 7. Host / Environment Constraints

- CPU-only host, no GPU.
- 18 cores available (parallel sim/regression OK).
- Time budget: 1-2 weeks.
- Scope locked HARD — no feature creep (portfolio deliverable).

## 8. Out of Scope (explicit)

- Multi-head attention.
- Variable / runtime-configurable seq_len, d_k, d_v.
- Causal masking (unless trivially free — research).
- Dropout, attention bias.
- Floating-point datapath.
- Score matrix memory writeback.
