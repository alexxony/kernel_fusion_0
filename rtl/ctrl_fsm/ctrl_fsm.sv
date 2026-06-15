// ctrl_fsm.sv — two-pass + serial-barrier sequencer (10-state one-hot).
// uArch: docs/phase-3-uarch/ctrl_fsm.md. REQ-F-001/002, REQ-A-004/005/008, REQ-U-006/007.
// Owns phase_sel, stream readys, dot_en, buffer addresses, two barriers, output stream.
//
// Integration fix (Phase-4 gate): LAUNCH-domain counters drive operand-fetch indices and
// state sequencing; separate RESULT-domain counters (advanced by datapath result-valid
// strobes) drive write indices and per-row seed (row_start) pulses, matching the datapath
// pipeline latencies (QK^T = dot L_PIPE(3)+scale(1)=4 cyc; score*V product = 3 cyc;
// exp-gen = 1 cyc; requant = 2 cyc). See reviews/phase-4-rtl/design-review.md CR-1..3, MAJ-4/5/6.
module ctrl_fsm
  import attn_pkg::*;
#(
  parameter bit CAUSAL = 1'b0
) (
  input  logic                 sys_clk,
  input  logic                 sys_rst_n,
  // control strobes
  input  logic                 i_start,
  output logic                 o_done,
  // input stream valids
  input  logic                 i_q_valid,
  input  logic                 i_k_valid,
  input  logic                 i_v_valid,
  // stream readys
  output logic                 o_q_ready,
  output logic                 o_k_ready,
  output logic                 o_v_ready,
  // output stream
  output logic                 o_o_valid,           // observed only; output_requant owns external valid
  input  logic                 i_o_ready,
  // buffer / barrier status in
  input  logic                 i_k_buf_full,
  input  logic                 i_v_buf_full,
  input  logic                 i_q_row_full,
  input  logic                 i_m_valid,
  input  logic                 i_wbuf_full,
  input  logic                 i_inv_l_valid,
  input  logic                 i_dot_result_valid,  // dot_engine pipeline output valid (launch+3)
  input  logic                 i_scaled_valid,      // scale_unit output valid (QK^T launch+4)
  input  logic                 i_req_o_valid,       // output_requant external valid (requant launch+2)
  // datapath control out
  output logic                 o_phase_sel,
  output logic                 o_dot_en,
  output logic [WIDX_W-1:0]    o_q_wr_idx,
  output logic [WIDX_W-1:0]    o_k_wr_idx,
  output logic [WIDX_W-1:0]    o_v_wr_idx,
  output logic [IDX_W-1:0]     o_kv_rd_idx,
  output logic [IDX_W-1:0]     o_score_wr_idx,
  output logic [IDX_W-1:0]     o_score_rd_idx,
  output logic [IDX_W-1:0]     o_wbuf_wr_idx,
  output logic [IDX_W-1:0]     o_wbuf_rd_idx,
  output logic [IDX_W-1:0]     o_oacc_idx,
  output logic [IDX_W-1:0]     o_out_c,
  output logic                 o_row_start,         // generic max seed (QK^T result domain)
  output logic                 o_exp_row_start,     // sum_acc seed (exp result domain)
  output logic                 o_scv_row_start,     // oacc seed (score*V result domain)
  output logic                 o_elem_valid,        // output_requant normalize-feed enable
  output logic                 o_clr_problem,       // clear k/v buf for new problem
  output logic                 o_q_consume,         // free q_row_buf each row
  output logic [9:0]           o_state
);

  // ---- State encoding (one-hot, 10 states) ----
  typedef enum logic [9:0] {
    ST_IDLE   = 10'b00_0000_0001,
    ST_LOAD   = 10'b00_0000_0010,
    ST_QKT    = 10'b00_0000_0100,
    ST_BAR1   = 10'b00_0000_1000,
    ST_EXP    = 10'b00_0001_0000,
    ST_BAR2   = 10'b00_0010_0000,
    ST_SCOREV = 10'b00_0100_0000,
    ST_NORM   = 10'b00_1000_0000,
    ST_ROWEND = 10'b01_0000_0000,
    ST_DONE   = 10'b10_0000_0000
  } state_e;

  state_e state, next_state;

  // ---- Counters ----
  logic [WIDX_W-1:0] k_ingest_cnt;   // K ingest 0..1023
  logic [WIDX_W-1:0] v_ingest_cnt;   // V ingest 0..1023
  logic [IDX_W-1:0]  q_ingest_cnt;   // Q row ingest 0..31
  // launch-domain (operand fetch + state sequencing); counts 0..N
  logic [IDX_W:0]    qkt_launch;     // QK^T launches 0..32
  logic [IDX_W-1:0]  exp_j;          // exp-gen launch j 0..31
  logic [IDX_W:0]    scv_launch;     // score*V launches 0..32
  // result-domain (write idx + seeds); counts 0..N
  logic [IDX_W:0]    qkt_res;        // QK^T scaled results captured 0..32
  logic [IDX_W:0]    scv_res;        // score*V product rows captured 0..32
  logic [IDX_W:0]    exp_res;        // exp results captured 0..32 (sum_acc domain)
  logic              exp_v_q;        // mirror of exp_lut o_exp_valid (registered ST_EXP)
  logic              inv_l_done;     // sticky: final 1/l (from full sum) captured by recip_lut
  // normalize stream bookkeeping
  logic [IDX_W:0]    norm_feed;      // oacc elements fed to requant 0..32
  logic [IDX_W:0]    norm_out;       // output beats accepted 0..32
  logic [IDX_W-1:0]  row_i;          // query row 0..31

  // launch enables (stop launching after N)
  logic qkt_launch_en;
  logic scv_launch_en;
  logic norm_feed_en;
  logic req_stall;

  assign o_state = state;

  assign qkt_launch_en = (qkt_launch < (IDX_W+1)'(N));
  assign scv_launch_en = (scv_launch < (IDX_W+1)'(N));
  assign norm_feed_en  = (state == ST_NORM) && (norm_feed < (IDX_W+1)'(DV));
  // requant clock-enable stall mirror (output_requant.sv:48): hold when valid && !ready
  assign req_stall     = i_req_o_valid && !i_o_ready;

  // ---- Next-state logic ----
  always_comb begin
    next_state = state;
    unique case (state)
      ST_IDLE:   if (i_start) next_state = ST_LOAD;
      // row 0: K (and Q) resident; rows>0: K/V resident, only Q re-armed
      ST_LOAD:   if (i_q_row_full && (row_i == '0 ? i_k_buf_full : 1'b1))
                   next_state = ST_QKT;
      // leave QK^T after all N dots launched; drain happens in BAR1
      ST_QKT:    if (qkt_launch == (IDX_W+1)'(N)) next_state = ST_BAR1;
      // leave BAR1 once all N scaled results captured (drain done) and m final
      ST_BAR1:   if (qkt_res == (IDX_W+1)'(N) && i_m_valid) next_state = ST_EXP;
      ST_EXP:    if (exp_j == IDX_W'(N-1)) next_state = ST_BAR2;
      ST_BAR2:   if (i_wbuf_full && i_v_buf_full) next_state = ST_SCOREV;
      // leave score*V after N launches AND all N products captured AND 1/l ready
      ST_SCOREV: if (scv_launch == (IDX_W+1)'(N) && scv_res == (IDX_W+1)'(N) && inv_l_done)
                   next_state = ST_NORM;
      // last output beat accepted
      ST_NORM:   if (norm_out == (IDX_W+1)'(DV-1) && i_req_o_valid && i_o_ready)
                   next_state = ST_ROWEND;
      // rows<N-1: re-ingest next Q row (LOAD); last row: DONE
      ST_ROWEND: next_state = (row_i == IDX_W'(N-1)) ? ST_DONE : ST_LOAD;
      ST_DONE:   next_state = ST_IDLE;
      default:   next_state = ST_IDLE;
    endcase
  end

  // ---- Output decode (per state table §6.3) ----
  always_comb begin
    // safe defaults
    o_q_ready       = 1'b0;
    o_k_ready       = 1'b0;
    o_v_ready       = 1'b0;
    o_done          = 1'b0;
    o_phase_sel     = 1'b0;
    o_dot_en        = 1'b0;
    o_clr_problem   = 1'b0;
    o_q_consume     = 1'b0;

    unique case (state)
      ST_IDLE: begin
        o_clr_problem = i_start;        // clear k/v buf for a new problem
      end
      ST_LOAD: begin
        o_q_ready = ~i_q_row_full;
        o_k_ready = ~i_k_buf_full;
        o_v_ready = ~i_v_buf_full;      // lazy-V
      end
      ST_QKT: begin
        o_v_ready = ~i_v_buf_full;      // lazy-V may still load
        o_dot_en  = qkt_launch_en;      // launch one QK^T dot/cyc, stop at N
        o_phase_sel = 1'b0;
      end
      ST_BAR1: begin
        o_v_ready = ~i_v_buf_full;      // lazy-V may still load (drain phase, dot_en=0)
      end
      ST_EXP: begin
        // exp-gen runs 1/cyc; no readys
      end
      ST_BAR2: begin
        o_phase_sel = 1'b1;             // arm score*V phase
      end
      ST_SCOREV: begin
        o_phase_sel = 1'b1;
        o_dot_en    = scv_launch_en;    // launch one score*V dot/cyc, stop at N
      end
      ST_NORM: begin
        o_phase_sel = 1'b1;
      end
      ST_ROWEND: begin
        o_q_consume = 1'b1;             // free q_row_buf for the next row
      end
      ST_DONE: begin
        o_done = 1'b1;
      end
      default: ; // safe defaults
    endcase
  end

  // o_o_valid is observed only; output_requant owns the external valid (single source).
  assign o_o_valid       = i_req_o_valid;
  // normalize feed enable (advances requant input pipeline)
  assign o_elem_valid    = norm_feed_en;
  // per-consumer row-start (seed) pulses, aligned to each consumer's result valid
  assign o_row_start     = (qkt_res == '0) && i_scaled_valid;            // max_tracker seed
  assign o_exp_row_start = (exp_res == '0) && exp_v_q;                   // sum_acc seed (exp_valid domain)
  assign o_scv_row_start = (scv_res == '0) && i_dot_result_valid;        // oacc seed (gated by phase at top)

  // ---- address routing ----
  // operand-fetch (launch-domain) indices
  assign o_q_wr_idx     = WIDX_W'(q_ingest_cnt);
  assign o_k_wr_idx     = k_ingest_cnt;
  assign o_v_wr_idx     = v_ingest_cnt;
  assign o_kv_rd_idx    = (state == ST_SCOREV) ? scv_launch[IDX_W-1:0] : qkt_launch[IDX_W-1:0];
  assign o_score_rd_idx = exp_j;
  assign o_wbuf_wr_idx  = exp_j;
  assign o_wbuf_rd_idx  = scv_launch[IDX_W-1:0];
  // result-domain write index for score_regfile (QK^T scaled result lands here)
  assign o_score_wr_idx = qkt_res[IDX_W-1:0];
  // normalize element index (oacc read) = feed index (leads accepted beat by requant latency)
  assign o_oacc_idx     = norm_feed[IDX_W-1:0];
  assign o_out_c        = norm_feed[IDX_W-1:0];

  // ---- sequential: state + counters ----
  always_ff @(posedge sys_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
      state        <= ST_IDLE;
      k_ingest_cnt <= '0;
      v_ingest_cnt <= '0;
      q_ingest_cnt <= '0;
      qkt_launch   <= '0;
      exp_j        <= '0;
      scv_launch   <= '0;
      qkt_res      <= '0;
      scv_res      <= '0;
      exp_res      <= '0;
      exp_v_q      <= 1'b0;
      inv_l_done   <= 1'b0;
      norm_feed    <= '0;
      norm_out     <= '0;
      row_i        <= '0;
    end else begin
      state <= next_state;

      // problem-level clear on start
      if (state == ST_IDLE && i_start) begin
        k_ingest_cnt <= '0;
        v_ingest_cnt <= '0;
        q_ingest_cnt <= '0;
        row_i        <= '0;
      end

      // ingest counters (K/V full problem; Q per-row, reset on consume)
      if (i_k_valid && o_k_ready) k_ingest_cnt <= k_ingest_cnt + WIDX_W'(1);
      if (i_v_valid && o_v_ready) v_ingest_cnt <= v_ingest_cnt + WIDX_W'(1);
      if (i_q_valid && o_q_ready) q_ingest_cnt <= q_ingest_cnt + IDX_W'(1);

      // ---- QK^T launch counter (advances on actual dot launch) ----
      if (state == ST_QKT && o_dot_en) begin
        qkt_launch <= qkt_launch + (IDX_W+1)'(1);
      end
      // ---- QK^T result counter (advances on scaled_valid; spans ST_QKT + ST_BAR1) ----
      if ((state == ST_QKT || state == ST_BAR1) && i_scaled_valid) begin
        qkt_res <= qkt_res + (IDX_W+1)'(1);
      end

      // ---- EXP launch counter ----
      if (state == ST_EXP) begin
        if (exp_j == IDX_W'(N-1)) exp_j <= '0;
        else exp_j <= exp_j + IDX_W'(1);
      end
      // ---- EXP result counter (sum_acc seed/accumulate domain) ----
      // exp_lut o_exp_valid = registered i_rd_valid(=ST_EXP); mirror it here exactly so the
      // sum_acc seed (o_exp_row_start) coincides with the exp_valid pulse for exp[0].
      exp_v_q <= (state == ST_EXP);
      if (exp_v_q && exp_res < (IDX_W+1)'(N)) begin
        exp_res <= exp_res + (IDX_W+1)'(1);
      end
      // ---- sticky capture of the FINAL 1/l (recip of the complete sum l) ----
      // Partial-sum recips during ST_EXP arrive while exp_res < N and are ignored;
      // the full-sum recip pulse arrives after exp_res reaches N (drains into BAR2/SCOREV).
      if (i_inv_l_valid && exp_res == (IDX_W+1)'(N)) begin
        inv_l_done <= 1'b1;
      end

      // ---- score*V launch counter ----
      if (state == ST_SCOREV && o_dot_en) begin
        scv_launch <= scv_launch + (IDX_W+1)'(1);
      end
      // ---- score*V result counter (advances on wv_valid = dot_result_valid in phase1) ----
      if (state == ST_SCOREV && i_dot_result_valid) begin
        scv_res <= scv_res + (IDX_W+1)'(1);
      end

      // ---- NORM feed index (advances when requant input accepted = !stall) ----
      if (state == ST_NORM && norm_feed_en && !req_stall) begin
        norm_feed <= norm_feed + (IDX_W+1)'(1);
      end
      // ---- NORM accepted output beats ----
      if (state == ST_NORM && i_req_o_valid && i_o_ready) begin
        norm_out <= norm_out + (IDX_W+1)'(1);
      end

      // ---- per-row / per-phase counter resets at state entry ----
      // reset QK^T counters when entering QK^T (from LOAD); clear stale 1/l capture
      if (state == ST_LOAD && next_state == ST_QKT) begin
        qkt_launch <= '0;
        qkt_res    <= '0;
        inv_l_done <= 1'b0;
      end
      // reset EXP counters when entering EXP (from BAR1)
      if (state == ST_BAR1 && next_state == ST_EXP) begin
        exp_j   <= '0;
        exp_res <= '0;
      end
      // reset score*V counters when entering SCOREV (from BAR2)
      if (state == ST_BAR2 && next_state == ST_SCOREV) begin
        scv_launch <= '0;
        scv_res    <= '0;
      end
      // reset NORM counters when entering NORM (from SCOREV)
      if (state == ST_SCOREV && next_state == ST_NORM) begin
        norm_feed <= '0;
        norm_out  <= '0;
      end

      // row turnaround
      if (state == ST_ROWEND) begin
        if (row_i != IDX_W'(N-1)) row_i <= row_i + IDX_W'(1);
      end
    end
  end

endmodule : ctrl_fsm
