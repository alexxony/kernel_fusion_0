//      // verilator_coverage annotation
        // attn_core_top.sv — C1 fused single-head INT8 attention core top integration.
        // Wires 13 modules per docs/phase-3-uarch + protocol-assignments.md. Single sys_clk domain.
        // External: q/k/v/o valid/ready streaming (io_definition.json). REQ-F-001, REQ-U-001/006/007.
        module attn_core_top
          import attn_pkg::*;
        #(
          parameter bit CAUSAL  = 1'b0,
          parameter int OUT_FMT = 0
        ) (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          // control
%000005   input  logic                 i_start,
%000005   output logic                 o_done,
          // q/k/v input streams
 001302   input  logic signed [DATA_W-1:0] i_q_data,
%000005   input  logic                 i_q_valid,
 000160   output logic                 o_q_ready,
 001312   input  logic signed [DATA_W-1:0] i_k_data,
%000005   input  logic                 i_k_valid,
%000005   output logic                 o_k_ready,
 001316   input  logic signed [DATA_W-1:0] i_v_data,
%000005   input  logic                 i_v_valid,
%000005   output logic                 o_v_ready,
          // o output stream
 001351   output logic signed [OUT_W-1:0]  o_o_data,
 000160   output logic                 o_o_valid,
%000005   input  logic                 i_o_ready
        );
        
          // ---- ctrl_fsm control nets ----
 000320   logic              phase_sel, dot_en, row_start, exp_row_start, scv_row_start;
~000160   logic              clr_problem, q_consume, elem_valid;
          /* verilator lint_off UNUSEDSIGNAL */
 000160   logic              ctrl_o_valid_obs;   // ctrl's redundant o_o_valid output; requant owns external valid
          // q_wr_idx: q_row_buf self-counts its write pointer (uArch q_row_buf §6), so the FSM
          // write index is observed only for k/v. fsm_state upper/decode bits drive only the two
          // one-hot taps (ST_EXP[4]) used by exp_lut launch enables.
~002560   logic [WIDX_W-1:0] q_wr_idx;
~000160   logic [9:0]        fsm_state;
          // out_c duplicates oacc_idx (same normalize-element index); requant reads via oacc_idx.
 002560   logic [IDX_W-1:0]  out_c;
          /* verilator lint_on UNUSEDSIGNAL */
~002560   logic [WIDX_W-1:0] k_wr_idx, v_wr_idx;
 005120   logic [IDX_W-1:0]  kv_rd_idx, score_wr_idx, score_rd_idx, wbuf_wr_idx, wbuf_rd_idx, oacc_idx;
          // status nets
~000320   logic k_buf_full, v_buf_full, q_row_full, m_valid, wbuf_full, inv_l_valid, dot_result_valid;
          // datapath nets
 022488   logic signed [ROW_W-1:0]  q_row, k_row, v_row;
 002646   logic signed [ACC_W-1:0]  raw_score;
          logic signed [N*WV_W-1:0] wv_bus;
 001355   logic signed [SCORE_W-1:0] scaled_score, score_j, m_val;
 000160   logic              scaled_valid;
~000162   logic [EXP_W-1:0]  exp_j, exp_j_rd;
 000160   logic              exp_valid;
~000157   logic [L_W-1:0]    l_sum;
 000160   logic              l_valid;
%000007   logic [INV_W-1:0]  inv_l;
 001430   logic signed [ACC_W-1:0] oacc_elem;
        
          // ---- score*V operand B mux: ctrl drives k_buf (QK^T) or v_buf (score*V) via shared rd_idx ----
 022640   logic signed [ROW_W-1:0] op_b;
 043015   assign op_b = phase_sel ? v_row : k_row;
        
          // ===== ctrl_fsm =====
          ctrl_fsm #(.CAUSAL(CAUSAL)) u_ctrl_fsm (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_start(i_start), .o_done(o_done),
            .i_q_valid(i_q_valid), .i_k_valid(i_k_valid), .i_v_valid(i_v_valid),
            .o_q_ready(o_q_ready), .o_k_ready(o_k_ready), .o_v_ready(o_v_ready),
            .o_o_valid(ctrl_o_valid_obs), .i_o_ready(i_o_ready),
            .i_k_buf_full(k_buf_full), .i_v_buf_full(v_buf_full), .i_q_row_full(q_row_full),
            .i_m_valid(m_valid), .i_wbuf_full(wbuf_full), .i_inv_l_valid(inv_l_valid),
            .i_dot_result_valid(dot_result_valid), .i_scaled_valid(scaled_valid),
            .i_req_o_valid(o_o_valid),
            .o_phase_sel(phase_sel), .o_dot_en(dot_en),
            .o_q_wr_idx(q_wr_idx), .o_k_wr_idx(k_wr_idx), .o_v_wr_idx(v_wr_idx),
            .o_kv_rd_idx(kv_rd_idx), .o_score_wr_idx(score_wr_idx), .o_score_rd_idx(score_rd_idx),
            .o_wbuf_wr_idx(wbuf_wr_idx), .o_wbuf_rd_idx(wbuf_rd_idx),
            .o_oacc_idx(oacc_idx), .o_out_c(out_c),
            .o_row_start(row_start), .o_exp_row_start(exp_row_start), .o_scv_row_start(scv_row_start),
            .o_elem_valid(elem_valid),
            .o_clr_problem(clr_problem), .o_q_consume(q_consume), .o_state(fsm_state)
          );
        
          // Buffer modules expose their own ~full-based ready, but ctrl_fsm is the EXTERNAL
          // ready owner (state-gated, only high in ST_LOAD). Buffer ready outputs are observed
          // into named unused nets; i_wr_en = ctrl_fsm ready (the accept strobe).
          /* verilator lint_off UNUSEDSIGNAL */
~000165   logic q_buf_rdy_unused, k_buf_rdy_unused, v_buf_rdy_unused;
 001350   logic signed [ACC_W-1:0] o_pass_unused;
          /* verilator lint_on UNUSEDSIGNAL */
        
          // ===== buffers =====
          q_row_buf u_q_row_buf (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_q_data(i_q_data), .i_q_valid(i_q_valid), .o_q_ready(q_buf_rdy_unused),
            .i_wr_en(o_q_ready), .i_row_consumed(q_consume),
            .o_q_row(q_row), .o_row_full(q_row_full)
          );
        
          k_buf u_k_buf (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_k_data(i_k_data), .i_k_valid(i_k_valid), .o_k_ready(k_buf_rdy_unused),
            .i_wr_en(o_k_ready), .i_wr_idx(k_wr_idx), .i_clr(clr_problem),
            .i_rd_idx(kv_rd_idx), .o_k_row(k_row), .o_buf_full(k_buf_full)
          );
        
          v_buf u_v_buf (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_v_data(i_v_data), .i_v_valid(i_v_valid), .o_v_ready(v_buf_rdy_unused),
            .i_wr_en(o_v_ready), .i_wr_idx(v_wr_idx), .i_clr(clr_problem),
            .i_rd_idx(kv_rd_idx), .o_v_row(v_row), .o_buf_full(v_buf_full)
          );
        
          // ===== dot_engine (shared) =====
          dot_engine u_dot_engine (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_phase_sel(phase_sel),
            .i_op_a_q(q_row), .i_op_a_exp(exp_j_rd), .i_op_b(op_b),
            .i_dot_en(dot_en),
            .o_result(raw_score), .o_wv(wv_bus), .o_result_valid(dot_result_valid)
          );
        
          // ===== scale + max =====
          scale_unit u_scale_unit (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_raw(raw_score), .i_raw_valid(dot_result_valid && !phase_sel),
            .o_scaled(scaled_score), .o_scaled_valid(scaled_valid)
          );
        
          max_tracker u_max_tracker (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_scaled(scaled_score), .i_scaled_valid(scaled_valid), .i_row_start(row_start && !phase_sel),
            .o_m(m_val), .o_m_valid(m_valid)
          );
        
          score_regfile u_score_regfile (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_scaled(scaled_score), .i_wr_en(scaled_valid), .i_wr_idx(score_wr_idx),
            .i_rd_idx(score_rd_idx), .o_score_j(score_j)
          );
        
          // ===== exp + sum =====
          exp_lut u_exp_lut (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_score_j(score_j), .i_m(m_val), .i_rd_valid(fsm_state[4]),  // ST_EXP one-hot bit
            // exp_wbuf clear held through ST_BAR1 (bit 3): fill_cnt=0 entering ST_EXP so all 32 latch.
            .i_wbuf_wr_idx(wbuf_wr_idx), .i_wbuf_rd_idx(wbuf_rd_idx), .i_clr(fsm_state[3]),
            .o_exp_j(exp_j), .o_exp_valid(exp_valid),
            .o_exp_j_rd(exp_j_rd), .o_wbuf_full(wbuf_full)
          );
        
          sum_acc u_sum_acc (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_exp_j(exp_j), .i_exp_valid(exp_valid), .i_row_start(exp_row_start),
            .o_l(l_sum), .o_l_valid(l_valid)
          );
        
          // ===== reciprocal =====
          recip_lut u_recip_lut (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_l(l_sum), .i_l_valid(l_valid && (l_sum != '0)),
            .o_inv_l(inv_l), .o_inv_l_valid(inv_l_valid)
          );
        
          // ===== score*V accumulate =====
          scorev_oacc u_scorev_oacc (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_wv(wv_bus), .i_wv_valid(dot_result_valid && phase_sel),
            .i_row_start(scv_row_start && phase_sel), .i_rd_idx(oacc_idx),
            .o_oacc(oacc_elem)
          );
        
          // ===== normalize + requant =====
          // output_requant OWNS the external o_o_valid (single valid source, MAJ-5 fix). ctrl_fsm
          // feeds i_elem_valid (elem_valid) for elements 0..DV-1 during ST_NORM, advancing the requant
          // input pipeline only when the output beat can move (requant internal clock-enable). The
          // oacc read index (oacc_idx) is the feed index, which leads the accepted beat by the requant
          // 2-cyc latency, so the streamed beat matches the registered data (REQ-U-007 AC-1).
          output_requant #(.OUT_FMT(OUT_FMT)) u_output_requant (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_oacc(oacc_elem), .i_inv_l(inv_l), .i_elem_valid(elem_valid),
            .i_o_ready(i_o_ready),
            .o_o_data(o_o_data), .o_o_pass(o_pass_unused), .o_o_valid(o_o_valid)
          );
        
        endmodule : attn_core_top
        
