//      // verilator_coverage annotation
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
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          // control strobes
%000005   input  logic                 i_start,
%000005   output logic                 o_done,
          // input stream valids
%000005   input  logic                 i_q_valid,
%000005   input  logic                 i_k_valid,
%000005   input  logic                 i_v_valid,
          // stream readys
 000160   output logic                 o_q_ready,
%000005   output logic                 o_k_ready,
%000005   output logic                 o_v_ready,
          // output stream
 000160   output logic                 o_o_valid,           // observed only; output_requant owns external valid
%000005   input  logic                 i_o_ready,
          // buffer / barrier status in
%000005   input  logic                 i_k_buf_full,
%000005   input  logic                 i_v_buf_full,
 000160   input  logic                 i_q_row_full,
 000160   input  logic                 i_m_valid,
 000160   input  logic                 i_wbuf_full,
 000160   input  logic                 i_inv_l_valid,
 000320   input  logic                 i_dot_result_valid,  // dot_engine pipeline output valid (launch+3)
 000160   input  logic                 i_scaled_valid,      // scale_unit output valid (QK^T launch+4)
 000160   input  logic                 i_req_o_valid,       // output_requant external valid (requant launch+2)
          // datapath control out
 000160   output logic                 o_phase_sel,
 000320   output logic                 o_dot_en,
~002560   output logic [WIDX_W-1:0]    o_q_wr_idx,
~002560   output logic [WIDX_W-1:0]    o_k_wr_idx,
~002560   output logic [WIDX_W-1:0]    o_v_wr_idx,
 005120   output logic [IDX_W-1:0]     o_kv_rd_idx,
 002560   output logic [IDX_W-1:0]     o_score_wr_idx,
 002560   output logic [IDX_W-1:0]     o_score_rd_idx,
 002560   output logic [IDX_W-1:0]     o_wbuf_wr_idx,
 002560   output logic [IDX_W-1:0]     o_wbuf_rd_idx,
 002560   output logic [IDX_W-1:0]     o_oacc_idx,
 002560   output logic [IDX_W-1:0]     o_out_c,
 000160   output logic                 o_row_start,         // generic max seed (QK^T result domain)
 000160   output logic                 o_exp_row_start,     // sum_acc seed (exp result domain)
 000165   output logic                 o_scv_row_start,     // oacc seed (score*V result domain)
 000160   output logic                 o_elem_valid,        // output_requant normalize-feed enable
%000005   output logic                 o_clr_problem,       // clear k/v buf for new problem
 000160   output logic                 o_q_consume,         // free q_row_buf each row
~000160   output logic [9:0]           o_state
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
        
~000160   state_e state, next_state;
        
          // ---- Counters ----
~002560   logic [WIDX_W-1:0] k_ingest_cnt;   // K ingest 0..1023
~002560   logic [WIDX_W-1:0] v_ingest_cnt;   // V ingest 0..1023
 002560   logic [IDX_W-1:0]  q_ingest_cnt;   // Q row ingest 0..31
          // launch-domain (operand fetch + state sequencing); counts 0..N
 002560   logic [IDX_W:0]    qkt_launch;     // QK^T launches 0..32
 002560   logic [IDX_W-1:0]  exp_j;          // exp-gen launch j 0..31
 002560   logic [IDX_W:0]    scv_launch;     // score*V launches 0..32
          // result-domain (write idx + seeds); counts 0..N
 002560   logic [IDX_W:0]    qkt_res;        // QK^T scaled results captured 0..32
 002560   logic [IDX_W:0]    scv_res;        // score*V product rows captured 0..32
 002560   logic [IDX_W:0]    exp_res;        // exp results captured 0..32 (sum_acc domain)
 000160   logic              exp_v_q;        // mirror of exp_lut o_exp_valid (registered ST_EXP)
 000160   logic              inv_l_done;     // sticky: final 1/l (from full sum) captured by recip_lut
          // normalize stream bookkeeping
 002560   logic [IDX_W:0]    norm_feed;      // oacc elements fed to requant 0..32
 002560   logic [IDX_W:0]    norm_out;       // output beats accepted 0..32
~000080   logic [IDX_W-1:0]  row_i;          // query row 0..31
        
          // launch enables (stop launching after N)
 000160   logic qkt_launch_en;
 000160   logic scv_launch_en;
 000160   logic norm_feed_en;
%000000   logic req_stall;
        
          assign o_state = state;
        
          assign qkt_launch_en = (qkt_launch < (IDX_W+1)'(N));
          assign scv_launch_en = (scv_launch < (IDX_W+1)'(N));
          assign norm_feed_en  = (state == ST_NORM) && (norm_feed < (IDX_W+1)'(DV));
          // requant clock-enable stall mirror (output_requant.sv:48): hold when valid && !ready
          assign req_stall     = i_req_o_valid && !i_o_ready;
        
          // ---- Next-state logic ----
 065735   always_comb begin
 065735     next_state = state;
 065735     unique case (state)
~000115       ST_IDLE:   if (i_start) next_state = ST_LOAD;
              // row 0: K (and Q) resident; rows>0: K/V resident, only Q re-armed
 020480       ST_LOAD:   if (i_q_row_full && (row_i == '0 ? i_k_buf_full : 1'b1))
 000320                    next_state = ST_QKT;
              // leave QK^T after all N dots launched; drain happens in BAR1
 010560       ST_QKT:    if (qkt_launch == (IDX_W+1)'(N)) next_state = ST_BAR1;
              // leave BAR1 once all N scaled results captured (drain done) and m final
 055495       ST_BAR1:   if (qkt_res == (IDX_W+1)'(N) && i_m_valid) next_state = ST_EXP;
 010240       ST_EXP:    if (exp_j == IDX_W'(N-1)) next_state = ST_BAR2;
~043895       ST_BAR2:   if (i_wbuf_full && i_v_buf_full) next_state = ST_SCOREV;
              // leave score*V after N launches AND all N products captured AND 1/l ready
 033056       ST_SCOREV: if (scv_launch == (IDX_W+1)'(N) && scv_res == (IDX_W+1)'(N) && inv_l_done)
 000320                    next_state = ST_NORM;
              // last output beat accepted
~065415       ST_NORM:   if (norm_out == (IDX_W+1)'(DV-1) && i_req_o_valid && i_o_ready)
 000320                    next_state = ST_ROWEND;
              // rows<N-1: re-ingest next Q row (LOAD); last row: DONE
 063910       ST_ROWEND: next_state = (row_i == IDX_W'(N-1)) ? ST_DONE : ST_LOAD;
 000010       ST_DONE:   next_state = ST_IDLE;
 000010       default:   next_state = ST_IDLE;
            endcase
          end
        
          // ---- Output decode (per state table §6.3) ----
 065735   always_comb begin
            // safe defaults
 065735     o_q_ready       = 1'b0;
 065735     o_k_ready       = 1'b0;
 065735     o_v_ready       = 1'b0;
 065735     o_done          = 1'b0;
 065735     o_phase_sel     = 1'b0;
 065735     o_dot_en        = 1'b0;
 065735     o_clr_problem   = 1'b0;
 065735     o_q_consume     = 1'b0;
        
 065735     unique case (state)
 000115       ST_IDLE: begin
 000115         o_clr_problem = i_start;        // clear k/v buf for a new problem
              end
 020480       ST_LOAD: begin
 055360         o_q_ready = ~i_q_row_full;
 055445         o_k_ready = ~i_k_buf_full;
 055445         o_v_ready = ~i_v_buf_full;      // lazy-V
              end
 010560       ST_QKT: begin
 055445         o_v_ready = ~i_v_buf_full;      // lazy-V may still load
 010560         o_dot_en  = qkt_launch_en;      // launch one QK^T dot/cyc, stop at N
 010560         o_phase_sel = 1'b0;
              end
 001280       ST_BAR1: begin
 055445         o_v_ready = ~i_v_buf_full;      // lazy-V may still load (drain phase, dot_en=0)
              end
 010240       ST_EXP: begin
                // exp-gen runs 1/cyc; no readys
              end
 000320       ST_BAR2: begin
 000320         o_phase_sel = 1'b1;             // arm score*V phase
              end
 011520       ST_SCOREV: begin
 011520         o_phase_sel = 1'b1;
 011520         o_dot_en    = scv_launch_en;    // launch one score*V dot/cyc, stop at N
              end
 010880       ST_NORM: begin
 010880         o_phase_sel = 1'b1;
              end
 000320       ST_ROWEND: begin
 000320         o_q_consume = 1'b1;             // free q_row_buf for the next row
              end
 000010       ST_DONE: begin
 000010         o_done = 1'b1;
              end
 000010       default: ; // safe defaults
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
 027110   assign o_kv_rd_idx    = (state == ST_SCOREV) ? scv_launch[IDX_W-1:0] : qkt_launch[IDX_W-1:0];
          assign o_score_rd_idx = exp_j;
          assign o_wbuf_wr_idx  = exp_j;
          assign o_wbuf_rd_idx  = scv_launch[IDX_W-1:0];
          // result-domain write index for score_regfile (QK^T scaled result lands here)
          assign o_score_wr_idx = qkt_res[IDX_W-1:0];
          // normalize element index (oacc read) = feed index (leads accepted beat by requant latency)
          assign o_oacc_idx     = norm_feed[IDX_W-1:0];
          assign o_out_c        = norm_feed[IDX_W-1:0];
        
          // ---- sequential: state + counters ----
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       state        <= ST_IDLE;
 000015       k_ingest_cnt <= '0;
 000015       v_ingest_cnt <= '0;
 000015       q_ingest_cnt <= '0;
 000015       qkt_launch   <= '0;
 000015       exp_j        <= '0;
 000015       scv_launch   <= '0;
 000015       qkt_res      <= '0;
 000015       scv_res      <= '0;
 000015       exp_res      <= '0;
 000015       exp_v_q      <= 1'b0;
 000015       inv_l_done   <= 1'b0;
 000015       norm_feed    <= '0;
 000015       norm_out     <= '0;
 000015       row_i        <= '0;
 032850     end else begin
 032850       state <= next_state;
        
              // problem-level clear on start
~032845       if (state == ST_IDLE && i_start) begin
%000005         k_ingest_cnt <= '0;
%000005         v_ingest_cnt <= '0;
%000005         q_ingest_cnt <= '0;
%000005         row_i        <= '0;
              end
        
              // ingest counters (K/V full problem; Q per-row, reset on consume)
 027730       if (i_k_valid && o_k_ready) k_ingest_cnt <= k_ingest_cnt + WIDX_W'(1);
 027730       if (i_v_valid && o_v_ready) v_ingest_cnt <= v_ingest_cnt + WIDX_W'(1);
 027730       if (i_q_valid && o_q_ready) q_ingest_cnt <= q_ingest_cnt + IDX_W'(1);
        
              // ---- QK^T launch counter (advances on actual dot launch) ----
 027730       if (state == ST_QKT && o_dot_en) begin
 005120         qkt_launch <= qkt_launch + (IDX_W+1)'(1);
              end
              // ---- QK^T result counter (advances on scaled_valid; spans ST_QKT + ST_BAR1) ----
 027730       if ((state == ST_QKT || state == ST_BAR1) && i_scaled_valid) begin
 005120         qkt_res <= qkt_res + (IDX_W+1)'(1);
              end
        
              // ---- EXP launch counter ----
 027730       if (state == ST_EXP) begin
 004960         if (exp_j == IDX_W'(N-1)) exp_j <= '0;
 004960         else exp_j <= exp_j + IDX_W'(1);
              end
              // ---- EXP result counter (sum_acc seed/accumulate domain) ----
              // exp_lut o_exp_valid = registered i_rd_valid(=ST_EXP); mirror it here exactly so the
              // sum_acc seed (o_exp_row_start) coincides with the exp_valid pulse for exp[0].
 032850       exp_v_q <= (state == ST_EXP);
 027730       if (exp_v_q && exp_res < (IDX_W+1)'(N)) begin
 005120         exp_res <= exp_res + (IDX_W+1)'(1);
              end
              // ---- sticky capture of the FINAL 1/l (recip of the complete sum l) ----
              // Partial-sum recips during ST_EXP arrive while exp_res < N and are ignored;
              // the full-sum recip pulse arrives after exp_res reaches N (drains into BAR2/SCOREV).
 032388       if (i_inv_l_valid && exp_res == (IDX_W+1)'(N)) begin
 000462         inv_l_done <= 1'b1;
              end
        
              // ---- score*V launch counter ----
 027730       if (state == ST_SCOREV && o_dot_en) begin
 005120         scv_launch <= scv_launch + (IDX_W+1)'(1);
              end
              // ---- score*V result counter (advances on wv_valid = dot_result_valid in phase1) ----
 027730       if (state == ST_SCOREV && i_dot_result_valid) begin
 005120         scv_res <= scv_res + (IDX_W+1)'(1);
              end
        
              // ---- NORM feed index (advances when requant input accepted = !stall) ----
~027730       if (state == ST_NORM && norm_feed_en && !req_stall) begin
 005120         norm_feed <= norm_feed + (IDX_W+1)'(1);
              end
              // ---- NORM accepted output beats ----
~027730       if (state == ST_NORM && i_req_o_valid && i_o_ready) begin
 005120         norm_out <= norm_out + (IDX_W+1)'(1);
              end
        
              // ---- per-row / per-phase counter resets at state entry ----
              // reset QK^T counters when entering QK^T (from LOAD); clear stale 1/l capture
 032690       if (state == ST_LOAD && next_state == ST_QKT) begin
 000160         qkt_launch <= '0;
 000160         qkt_res    <= '0;
 000160         inv_l_done <= 1'b0;
              end
              // reset EXP counters when entering EXP (from BAR1)
 032690       if (state == ST_BAR1 && next_state == ST_EXP) begin
 000160         exp_j   <= '0;
 000160         exp_res <= '0;
              end
              // reset score*V counters when entering SCOREV (from BAR2)
 032690       if (state == ST_BAR2 && next_state == ST_SCOREV) begin
 000160         scv_launch <= '0;
 000160         scv_res    <= '0;
              end
              // reset NORM counters when entering NORM (from SCOREV)
 032690       if (state == ST_SCOREV && next_state == ST_NORM) begin
 000160         norm_feed <= '0;
 000160         norm_out  <= '0;
              end
        
              // row turnaround
 032690       if (state == ST_ROWEND) begin
~000155         if (row_i != IDX_W'(N-1)) row_i <= row_i + IDX_W'(1);
              end
            end
          end
        
        endmodule : ctrl_fsm
        
