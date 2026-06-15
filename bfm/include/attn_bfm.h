/*
 * attn_bfm.h — C1 fused single-head INT8 attention SystemC TLM-2.0 BFM.
 *
 * 13 blocks (architecture.md §2):
 *   q_row_buf, k_buf, v_buf, dot_engine(shared QK^T/score*V), scale_unit,
 *   max_tracker, score_regfile, exp_lut, sum_acc, recip_lut, scorev_oacc,
 *   output_requant, ctrl_fsm.
 *
 * dot_engine is a real TLM-2.0 target (tlm_utils::simple_target_socket); ctrl_fsm is
 * a real TLM-2.0 initiator (tlm_utils::simple_initiator_socket) and drives the shared
 * dot_engine via b_transport (LT) for BOTH the QK^T phase and the score*V phase,
 * exercising the 2:1 operand-mux reuse (REQ-A-005 / OPEN-1-005). All other blocks are
 * sc_module compute units called in dataflow order; every block logs its I/O.
 *
 * Bit-exactness: every block's arithmetic uses the refc golden primitives
 * (attn_scale_score, attn_exp_index, attn_recip, attn_round_half_up, ctx->exp_lut,
 * ctx->recip_lut). The BFM is a structural re-host of refc's integer math, so the
 * final O is bit-exact to attn_ref_process (G4b).
 */
#ifndef ATTN_BFM_H
#define ATTN_BFM_H

#include "attn_bfm_common.h"
#include <tlm_utils/simple_initiator_socket.h>
#include <tlm_utils/simple_target_socket.h>

/* ============================================================
 * q_row_buf — holds one live Q row [32xINT8]; 32-parallel read to dot_engine A.
 * ============================================================ */
SC_MODULE(q_row_buf) {
    BlockLogger *log;
    int8_t row[BFM_DK];
    SC_HAS_PROCESS(q_row_buf);
    q_row_buf(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("q_row_buf", logdir);
        for (unsigned c = 0; c < BFM_DK; c++) row[c] = 0;
    }
    ~q_row_buf() { delete log; }
    /* ingest one Q row (row-major), then it is read 32-parallel by dot_engine */
    void load(int i, const int8_t *src) {
        for (unsigned c = 0; c < BFM_DK; c++) row[c] = src[c];
        log->log("IN", std::string("row=") + BlockLogger::i(i), "q_load",
                 BlockLogger::vec_i8(row, BFM_DK));
    }
    const int8_t *read(int i) {
        log->log("OUT", std::string("row=") + BlockLogger::i(i), "q_parallel_rd",
                 BlockLogger::vec_i8(row, BFM_DK));
        return row;
    }
};

/* ============================================================
 * k_buf — full K [32x32 INT8]; random row read per QK^T dot.
 * ============================================================ */
SC_MODULE(k_buf) {
    BlockLogger *log;
    int8_t mem[BFM_N][BFM_DK];
    SC_HAS_PROCESS(k_buf);
    k_buf(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("k_buf", logdir);
    }
    ~k_buf() { delete log; }
    void load(const int8_t src[BFM_N][BFM_DK]) {
        for (unsigned r = 0; r < BFM_N; r++)
            for (unsigned c = 0; c < BFM_DK; c++) mem[r][c] = src[r][c];
        log->log("IN", "all", "k_full_load", "32x32_int8_loaded");
    }
    const int8_t *row(int j) {
        log->log("OUT", std::string("j=") + BlockLogger::i(j), "k_row_rd",
                 BlockLogger::vec_i8(mem[j], BFM_DK));
        return mem[j];
    }
};

/* ============================================================
 * v_buf — full V [32x32 INT8]; ONE full V row (256b) read per score*V cycle.
 *
 * μArch interface (v_buf.md §4/§11, REQ-A-008): "one full V ROW per cycle, addr j,
 * 32 reads per score*V phase". The score*V schedule is row-stationary: for each key
 * j the dot_engine consumes operand B = v_row[j] (32xINT8) and the weighted partial
 * exp_j*v_row[j][c] is accumulated into oacc[c]. Exactly 32 row-reads per score*V
 * phase (addr=j), NOT a column gather. Log is the RTL unit golden for the v_buf
 * row-read protocol.
 * ============================================================ */
SC_MODULE(v_buf) {
    BlockLogger *log;
    int8_t mem[BFM_N][BFM_DV];
    SC_HAS_PROCESS(v_buf);
    v_buf(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("v_buf", logdir);
    }
    ~v_buf() { delete log; }
    void load(const int8_t src[BFM_N][BFM_DV]) {
        for (unsigned r = 0; r < BFM_N; r++)
            for (unsigned c = 0; c < BFM_DV; c++) mem[r][c] = src[r][c];
        log->log("IN", "all", "v_full_load", "32x32_int8_loaded");
    }
    /* one full V row j (256b = 32xINT8) -> dot_engine operand B, addr j. */
    const int8_t *row(int j) {
        log->log("OUT", std::string("j=") + BlockLogger::i(j), "v_row_rd_addr_j",
                 BlockLogger::vec_i8(mem[j], BFM_DV));
        return mem[j];
    }
};

/* ============================================================
 * dot_engine — SHARED 32-wide INT8 mult + INT32 adder-tree. Real TLM-2.0 target.
 * b_transport receives a dot_req_t via the generic payload; phase selects operands.
 *   QK^T phase  : raw = Sum_c A_i8[c]*B_i8[c]                  (int8 * int8)
 *   score*V     : partial = Sum_c A_q15[c]*B_i8[c]            (Q1.15 * int8)
 * Mirrors refc inner loops exactly -> bit-exact partial/raw.
 * ============================================================ */
SC_MODULE(dot_engine) {
    tlm_utils::simple_target_socket<dot_engine> tsock;
    BlockLogger *log;
    long n_dots;

    SC_HAS_PROCESS(dot_engine);
    dot_engine(sc_module_name nm, const std::string &logdir)
        : sc_module(nm), tsock("tsock"), n_dots(0) {
        log = new BlockLogger("dot_engine", logdir);
        tsock.register_b_transport(this, &dot_engine::b_transport);
    }
    ~dot_engine() { delete log; }

    void b_transport(tlm::tlm_generic_payload &gp, sc_time &delay) {
        dot_req_t *req = reinterpret_cast<dot_req_t *>(gp.get_data_ptr());
        if (!req) { gp.set_response_status(tlm::TLM_GENERIC_ERROR_RESPONSE); return; }

        int32_t acc = 0;
        if (req->phase == PHASE_QKT) {
            /* raw int32 QK^T accumulate — matches refc pass-1 inner loop */
            for (unsigned c = 0; c < BFM_DK; c++)
                acc += (int32_t)req->a_i8[c] * (int32_t)req->b_i8[c];
            log->log("IN", std::string("row=") + BlockLogger::i(req->row) +
                     ",j=" + BlockLogger::i(req->j), "phase=QKT",
                     std::string("A=") + BlockLogger::vec_i8(req->a_i8, BFM_DK) +
                     " B=" + BlockLogger::vec_i8(req->b_i8, BFM_DK));
        } else {
            /* score*V ROW-STATIONARY broadcast (μArch): for key j, scalar weight
             * exp_j = a_q15[0], operand B = v_row[j] (32xINT8). Emit 32 weighted
             * partials wv_out[c] = exp_j * v_row[c]; oacc[c] accumulates them. */
            int32_t exp_j = (int32_t)req->a_q15[0];
            for (unsigned c = 0; c < BFM_DV; c++) {
                int32_t wv = exp_j * (int32_t)req->b_i8[c];
                if (req->wv_out) req->wv_out[c] = wv;
                acc += wv;
            }
            log->log("IN", std::string("row=") + BlockLogger::i(req->row) +
                     ",j=" + BlockLogger::i(req->j), "phase=SCOREV",
                     std::string("exp_j=") + BlockLogger::i(exp_j) +
                     " Bvrow=" + BlockLogger::vec_i8(req->b_i8, BFM_DV));
        }
        req->result = acc;
        n_dots++;
        log->log("OUT", std::string("row=") + BlockLogger::i(req->row) +
                 ",idx=" + BlockLogger::i(req->j),
                 (req->phase == PHASE_QKT ? "raw_score" : "scorev_partial"),
                 BlockLogger::i(acc));

        delay += sc_time(BFM_CLK_PERIOD_NS, SC_NS);  /* LT: 1 cycle/dot */
        gp.set_response_status(tlm::TLM_OK_RESPONSE);
    }
};

/* ============================================================
 * scale_unit — round_half_up(raw * 11585 >> 16) -> Q17.4. refc attn_scale_score.
 * ============================================================ */
SC_MODULE(scale_unit) {
    BlockLogger *log;
    SC_HAS_PROCESS(scale_unit);
    scale_unit(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("scale_unit", logdir);
    }
    ~scale_unit() { delete log; }
    int32_t scale(int row, int j, int32_t raw) {
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "raw_int32", BlockLogger::i(raw));
        int32_t s = attn_scale_score(raw);               /* refc golden */
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "scaled_Q17.4", BlockLogger::i(s));
        return s;
    }
};

/* ============================================================
 * max_tracker — running per-row max m (Q17.4). Seeded at j==0 (matches refc).
 * ============================================================ */
SC_MODULE(max_tracker) {
    BlockLogger *log;
    int32_t m;
    SC_HAS_PROCESS(max_tracker);
    max_tracker(sc_module_name nm, const std::string &logdir) : sc_module(nm), m(0) {
        log = new BlockLogger("max_tracker", logdir);
    }
    ~max_tracker() { delete log; }
    void reset_row(int row) { m = 0; (void)row; }
    void update(int row, int j, int32_t score) {
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "scaled_Q17.4", BlockLogger::i(score));
        if (j == 0 || score > m) m = score;              /* matches refc seed rule */
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "running_m_Q17.4", BlockLogger::i(m));
    }
    int32_t value(int row) {
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "final_m_Q17.4",
                 BlockLogger::i(m));
        return m;
    }
};

/* ============================================================
 * score_regfile — 32-deep store of scaled scores across the two-pass barrier.
 * Written pass-1 (1W/cyc), read pass-2 (1R/cyc). NO NxN writeback (REQ-F-010).
 * ============================================================ */
SC_MODULE(score_regfile) {
    BlockLogger *log;
    int32_t score[BFM_N];   /* Q17.4 */
    SC_HAS_PROCESS(score_regfile);
    score_regfile(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("score_regfile", logdir);
        for (unsigned j = 0; j < BFM_N; j++) score[j] = 0;
    }
    ~score_regfile() { delete log; }
    void write(int row, int j, int32_t s) {
        score[j] = s;
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "w_pass1", BlockLogger::i(s));
    }
    int32_t read(int row, int j) {
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "r_pass2", BlockLogger::i(score[j]));
        return score[j];
    }
};

/* ============================================================
 * exp_lut — 256-entry direct exp ROM. idx = attn_exp_index(m - score_j); out Q1.15.
 * refc golden: attn_exp_index + ctx->exp_lut[idx].
 * ============================================================ */
SC_MODULE(exp_lut) {
    BlockLogger *log;
    const attn_ref_ctx_t *ctx;
    SC_HAS_PROCESS(exp_lut);
    exp_lut(sc_module_name nm, const std::string &logdir, const attn_ref_ctx_t *c)
        : sc_module(nm), ctx(c) {
        log = new BlockLogger("exp_lut", logdir);
    }
    ~exp_lut() { delete log; }
    uint16_t lookup(int row, int j, int32_t m, int32_t score_j) {
        int32_t d = m - score_j;                         /* Q17.4 >= 0 */
        uint32_t idx = attn_exp_index(d);                /* refc golden */
        uint16_t e = (uint16_t)ctx->exp_lut[idx];        /* refc golden table */
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 std::string("m=") + BlockLogger::i(m) + ",score=" + BlockLogger::i(score_j),
                 std::string("d_Q17.4=") + BlockLogger::i(d) + ",idx=" + BlockLogger::i(idx));
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "exp_Q1.15", BlockLogger::i(e));
        return e;
    }
};

/* ============================================================
 * sum_acc — running sum l = Sum exp (Q6.15). Matches refc accumulate.
 * ============================================================ */
SC_MODULE(sum_acc) {
    BlockLogger *log;
    uint32_t l;
    SC_HAS_PROCESS(sum_acc);
    sum_acc(sc_module_name nm, const std::string &logdir) : sc_module(nm), l(0) {
        log = new BlockLogger("sum_acc", logdir);
    }
    ~sum_acc() { delete log; }
    void reset_row(int row) { l = 0; (void)row; }
    void add(int row, int j, uint16_t e) {
        l += e;
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "exp_Q1.15", BlockLogger::i(e));
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",j=" + BlockLogger::i(j),
                 "running_l_Q6.15", BlockLogger::i((long)l));
    }
    uint32_t value(int row) {
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "final_l_Q6.15",
                 BlockLogger::i((long)l));
        return l;
    }
};

/* ============================================================
 * recip_lut — leading-one normalize + 64-entry mantissa LUT -> 1/l Q0.16.
 * refc golden: attn_recip(ctx, l).
 * ============================================================ */
SC_MODULE(recip_lut) {
    BlockLogger *log;
    const attn_ref_ctx_t *ctx;
    SC_HAS_PROCESS(recip_lut);
    recip_lut(sc_module_name nm, const std::string &logdir, const attn_ref_ctx_t *c)
        : sc_module(nm), ctx(c) {
        log = new BlockLogger("recip_lut", logdir);
    }
    ~recip_lut() { delete log; }
    uint32_t recip(int row, uint32_t l_q615) {
        log->log("IN", std::string("row=") + BlockLogger::i(row), "l_Q6.15",
                 BlockLogger::i((long)l_q615));
        uint32_t inv = attn_recip(ctx, l_q615);          /* refc golden */
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "inv_l_Q0.16",
                 BlockLogger::i((long)inv));
        return inv;
    }
};

/* ============================================================
 * scorev_oacc — 32x INT32 un-normalized O accumulators (one per d_v element).
 * Filled in pass-2 score*V from dot_engine partials. Matches refc oacc[].
 *
 * μArch interface (scorev_oacc.md §4/§6, REQ-F-009): weighted_v arrives 1/cyc and
 * the accumulator does a read-modify-write `oacc_mem[c] += i_wv` per cycle. The BFM
 * therefore logs the per-cycle ACCUMULATE sequence (each j contributes one wv into
 * column c, building each output element over the 32 score*V cycles), faithfully
 * representing the μArch accumulate FSM. Log is the RTL unit golden for the
 * accumulate datapath. INT32 add is associative -> final oacc bit-exact to refc.
 * ============================================================ */
SC_MODULE(scorev_oacc) {
    BlockLogger *log;
    int32_t oacc[BFM_DV];
    SC_HAS_PROCESS(scorev_oacc);
    scorev_oacc(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("scorev_oacc", logdir);
        for (unsigned c = 0; c < BFM_DV; c++) oacc[c] = 0;
    }
    ~scorev_oacc() { delete log; }
    void reset_row(int row) {
        for (unsigned c = 0; c < BFM_DV; c++) oacc[c] = 0;
        log->log("IN", std::string("row=") + BlockLogger::i(row), "i_row_start",
                 "clear_32xINT32_acc");
    }
    /* μArch 1/cyc accumulate: oacc_mem[c] += i_wv (weighted_v from dot_engine).
     * `j` is the score*V cycle (key index) producing this partial; logged so the
     * trace shows the 32 incremental accumulate events that build oacc[c]. */
    void accumulate(int row, int j, int c, int32_t wv) {
        oacc[c] += wv;
        log->log("IN", std::string("row=") + BlockLogger::i(row) +
                 ",j=" + BlockLogger::i(j) + ",acc_idx=" + BlockLogger::i(c),
                 "i_wv_accumulate",
                 std::string("wv=") + BlockLogger::i(wv) +
                 " oacc[c]=" + BlockLogger::i(oacc[c]));
    }
    const int32_t *read(int row) {
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "O_unnorm_int32x32",
                 BlockLogger::vec_i32(oacc, BFM_DV));
        return oacc;
    }
};

/* ============================================================
 * output_requant — normalize (O_i * 1/l) >>31 round-half-up (sole round) +
 * requantize INT8 saturate-only. refc golden boundaries [14][15].
 * ============================================================ */
SC_MODULE(output_requant) {
    BlockLogger *log;
    SC_HAS_PROCESS(output_requant);
    output_requant(sc_module_name nm, const std::string &logdir) : sc_module(nm) {
        log = new BlockLogger("output_requant", logdir);
    }
    ~output_requant() { delete log; }
    int8_t requant(int row, int c, int32_t oacc_c, uint32_t inv_l) {
        log->log("IN", std::string("row=") + BlockLogger::i(row) + ",c=" + BlockLogger::i(c),
                 std::string("oacc=") + BlockLogger::i(oacc_c) + ",inv_l=" + BlockLogger::i((long)inv_l),
                 "norm_in");
        int64_t prod = (int64_t)oacc_c * (int64_t)inv_l;                    /* Q*.31 */
        int64_t norm = attn_round_half_up(prod, ATTN_EXP_FRAC + ATTN_RECIP_FRAC); /* >>31, refc golden */
        int64_t v = norm;
        if (v > 127) v = 127; else if (v < -128) v = -128;                 /* sat-only */
        int8_t o = (int8_t)v;
        log->log("OUT", std::string("row=") + BlockLogger::i(row) + ",c=" + BlockLogger::i(c),
                 std::string("norm_int32=") + BlockLogger::i((long)norm), "o_int8=" + BlockLogger::i(o));
        return o;
    }
};

/* ============================================================
 * ctrl_fsm — two-pass sequencer. Real TLM-2.0 initiator: drives the shared
 * dot_engine over b_transport for QK^T (pass-1) and score*V (pass-2). Orchestrates
 * all 13 blocks in architecture.md §4 dataflow. Produces O[32][32] for one problem.
 * ============================================================ */
SC_MODULE(ctrl_fsm) {
    tlm_utils::simple_initiator_socket<ctrl_fsm> isock;
    BlockLogger *log;

    /* block handles (wired in sc_main) */
    q_row_buf      *qbuf;
    k_buf          *kbuf;
    v_buf          *vbuf;
    scale_unit     *scale;
    max_tracker    *maxt;
    score_regfile  *srf;
    exp_lut        *elut;
    sum_acc        *sacc;
    recip_lut      *rlut;
    scorev_oacc    *oacc_blk;
    output_requant *oreq;

    /* per-row scratch */
    uint16_t exp_wbuf[BFM_N];   /* latched 32 exps (Q1.15) -> score*V operand A */

    SC_HAS_PROCESS(ctrl_fsm);
    ctrl_fsm(sc_module_name nm, const std::string &logdir)
        : sc_module(nm), isock("isock") {
        log = new BlockLogger("ctrl_fsm", logdir);
    }
    ~ctrl_fsm() { delete log; }

    /* issue one dot over the TLM socket (LT b_transport).
     * QK^T   : a_q15=nullptr, b_i8=K row; returns raw int32 score.
     * score*V: a_q15=&exp_j (scalar), b_i8=V row j, wv_out=32 weighted partials. */
    int32_t do_dot(bfm_phase_t phase, int row, int j,
                   const int8_t *a_i8, const uint16_t *a_q15, const int8_t *b_i8,
                   int32_t *wv_out = nullptr) {
        dot_req_t req;
        req.phase = phase; req.row = row; req.j = j;
        req.a_i8 = a_i8; req.a_q15 = a_q15; req.b_i8 = b_i8;
        req.wv_out = wv_out; req.result = 0;
        tlm::tlm_generic_payload gp;
        sc_time delay = SC_ZERO_TIME;
        gp.set_command(tlm::TLM_READ_COMMAND);
        gp.set_data_ptr(reinterpret_cast<unsigned char *>(&req));
        gp.set_data_length(sizeof(req));
        gp.set_streaming_width(sizeof(req));
        gp.set_byte_enable_ptr(nullptr);
        gp.set_dmi_allowed(false);
        gp.set_response_status(tlm::TLM_INCOMPLETE_RESPONSE);
        isock->b_transport(gp, delay);
        wait(delay);   /* LT: consume the modeled cycle so per-block cycle index advances */
        if (gp.get_response_status() != tlm::TLM_OK_RESPONSE)
            SC_REPORT_ERROR("ctrl_fsm", "dot_engine b_transport failed");
        return req.result;
    }

    /* run one full attention problem -> O[32][32] */
    void run_problem(const int8_t Q[BFM_N][BFM_DK],
                     const int8_t K[BFM_N][BFM_DK],
                     const int8_t V[BFM_N][BFM_DV],
                     int8_t O[BFM_N][BFM_DV]);
};

#endif /* ATTN_BFM_H */
