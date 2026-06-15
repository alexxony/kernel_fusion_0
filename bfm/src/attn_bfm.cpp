/*
 * attn_bfm.cpp — ctrl_fsm two-pass dataflow implementation.
 *
 * Faithful to architecture.md §4. Per row i:
 *   PASS 1 : for j in 0..31: dot_engine(QK^T, Q_row, K_row[j]) -> scale_unit -> Q17.4
 *            score -> score_regfile[j] + max_tracker. Barrier: all 32 scores stored & m final.
 *   PASS 2 : for j in 0..31: exp_lut(m - score_j) -> sum_acc(l) AND latch into exp_wbuf[j].
 *            SERIAL barrier (ADR-005): all 32 exps must be latched before score*V dot-0.
 *            score*V ROW-STATIONARY (μArch v_buf row-read / scorev_oacc 1/cyc accumulate):
 *            for j in 0..31: read v_row[j] (1 row/cyc, addr j); dot_engine broadcasts
 *            exp_j -> 32 wv partials; scorev_oacc oacc[c]+=wv[c] (1/cyc, REQ-F-009).
 *   NORM   : recip_lut(l) -> 1/l ; output_requant(oacc[c], 1/l) -> O[i][c] INT8.
 *
 * All arithmetic delegates to refc golden primitives -> bit-exact to attn_ref_process.
 */
#include "attn_bfm.h"

void ctrl_fsm::run_problem(const int8_t Q[BFM_N][BFM_DK],
                           const int8_t K[BFM_N][BFM_DK],
                           const int8_t V[BFM_N][BFM_DV],
                           int8_t O[BFM_N][BFM_DV])
{
    log->log("IN", "problem", "i_start", "load Q/K/V");

    /* ingest: K full + V full before compute (lazy-V allowed but we load both up front) */
    kbuf->load(K);
    vbuf->load(V);

    for (int row = 0; row < (int)BFM_N; row++) {
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "row_begin", "pass1");

        /* live Q row */
        qbuf->load(row, Q[row]);
        const int8_t *q = qbuf->read(row);

        /* ---- PASS 1: QK^T -> scale -> score_regfile + max ---- */
        maxt->reset_row(row);
        for (int j = 0; j < (int)BFM_N; j++) {
            const int8_t *krow = kbuf->row(j);
            int32_t raw = do_dot(PHASE_QKT, row, j, q, nullptr, krow);  /* shared dot_engine */
            int32_t s   = scale->scale(row, j, raw);
            srf->write(row, j, s);
            maxt->update(row, j, s);
        }
        int32_t m = maxt->value(row);   /* barrier: m final, all 32 scores stored */

        /* ---- PASS 2a: exp + sum + latch exp_wbuf (1/cyc) ---- */
        sacc->reset_row(row);
        for (int j = 0; j < (int)BFM_N; j++) {
            int32_t score_j = srf->read(row, j);
            uint16_t e = elut->lookup(row, j, m, score_j);
            sacc->add(row, j, e);
            exp_wbuf[j] = e;            /* latch -> score*V operand A */
        }
        log->log("OUT", std::string("row=") + BlockLogger::i(row),
                 "exp_wbuf_full(SERIAL barrier ADR-005)",
                 BlockLogger::vec_u16(exp_wbuf, BFM_N));

        /* ---- PASS 2b: score*V ROW-STATIONARY accumulate (μArch) ----
         * v_buf delivers ONE V row per cycle (addr j, 32 row-reads/phase). For each
         * key j the dot_engine broadcasts exp_j across v_row[j] producing 32 weighted
         * partials wv[c]=exp_j*V[j][c]; scorev_oacc does oacc[c]+=wv[c] at 1/cyc
         * (REQ-F-009). 32 cycles total. INT32 add associative -> oacc bit-exact to refc. */
        oacc_blk->reset_row(row);
        for (int j = 0; j < (int)BFM_N; j++) {
            const int8_t *v_row = vbuf->row(j);     /* ONE 256b row read, addr j */
            int32_t wv[BFM_DV];
            do_dot(PHASE_SCOREV, row, j, nullptr, &exp_wbuf[j], v_row, wv);
            for (int c = 0; c < (int)BFM_DV; c++)
                oacc_blk->accumulate(row, j, c, wv[c]);   /* oacc[c] += wv[c] (1/cyc) */
        }
        const int32_t *oacc = oacc_blk->read(row);

        /* ---- NORMALIZE + REQUANTIZE ---- */
        uint32_t l = sacc->value(row);
        uint32_t inv_l = rlut->recip(row, l);
        for (int c = 0; c < (int)BFM_DV; c++) {
            O[row][c] = oreq->requant(row, c, oacc[c], inv_l);
        }
        log->log("OUT", std::string("row=") + BlockLogger::i(row), "row_done",
                 BlockLogger::vec_i8(O[row], BFM_DV));
    }

    log->log("OUT", "problem", "o_done", "O[32][32] streamed");
}
