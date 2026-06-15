/*
 * sc_main.cpp — top-level BFM simulation entry for the C1 INT8 attention core.
 *
 * Flow:
 *   1. attn_ref_init(ctx)  — generate the frozen golden LUTs (refc), shared by exp_lut/recip_lut.
 *   2. Instantiate + wire the 13 TLM-2.0 blocks (ctrl_fsm initiator <-> dot_engine target).
 *   3. Parse refc/vectors/test_vectors.json (minimal embedded parser).
 *   4. For each selected vector: run the BFM, write per-block I/O logs (one file/block),
 *      capture final O, and compare bit-exact vs O_expected (the refc golden in the vectors).
 *   5. Emit bfm/logs/final_O.log and bfm/logs/g4b_compare.log; print PASS/FAIL summary.
 *
 * Args:
 *   --vectors <path>    test vectors json (default refc/vectors/test_vectors.json)
 *   --logdir  <path>    per-block log dir (default bfm/logs)
 *   --max-vec <N>       run first N vectors (default 5; -1 = all 104)
 *   --sim-time-ns <N>   advisory sim duration (LT model advances time per dot internally)
 */
#include "attn_bfm.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <string>
#include <fstream>

/* ---------------- minimal JSON vector parser ----------------
 * The vector file format is fixed (test_attn_ref.c dump_matrix): flat nested
 * integer arrays. We do not need a general JSON parser; we scan for the keys
 * "Q":, "K":, "V":, "O_expected": and read exactly N*N signed integers after each.
 */
struct Vec {
    int id;
    int8_t Q[BFM_N][BFM_DK];
    int8_t K[BFM_N][BFM_DK];
    int8_t V[BFM_N][BFM_DV];
    int8_t O_exp[BFM_N][BFM_DV];
};

/* read N*N ints starting at *p (skips non [-0-9] chars). advances *p past them. */
static bool read_matrix(const char *&p, const char *end, int8_t M[BFM_N][BFM_DV]) {
    unsigned count = 0;
    const unsigned need = BFM_N * BFM_DV;
    while (p < end && count < need) {
        /* skip to a number (digit or minus followed by digit) */
        while (p < end && !((*p >= '0' && *p <= '9') ||
               (*p == '-' && (p + 1) < end && p[1] >= '0' && p[1] <= '9'))) {
            /* stop runaway: if we hit a key letter that starts next field, bail */
            p++;
        }
        if (p >= end) break;
        long val = strtol(p, (char **)&p, 10);
        M[count / BFM_DV][count % BFM_DV] = (int8_t)val;
        count++;
    }
    return count == need;
}

static const char *find_key(const char *p, const char *end, const char *key) {
    size_t kl = strlen(key);
    for (const char *q = p; q + kl < end; q++)
        if (strncmp(q, key, kl) == 0) return q + kl;
    return nullptr;
}

static bool parse_vectors(const std::string &path, int max_vec, std::vector<Vec> &out) {
    std::ifstream f(path.c_str(), std::ios::binary);
    if (!f) { printf("ERROR: cannot open vectors %s\n", path.c_str()); return false; }
    std::string buf((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
    const char *p = buf.c_str();
    const char *end = p + buf.size();

    int id = 0;
    while (p < end) {
        const char *qk = find_key(p, end, "\"Q\":");
        if (!qk) break;
        Vec v; v.id = id++;
        const char *cur = qk;
        if (!read_matrix(cur, end, v.Q)) break;
        const char *kk = find_key(cur, end, "\"K\":");
        if (!kk) break;
        cur = kk;
        if (!read_matrix(cur, end, v.K)) break;
        const char *vk = find_key(cur, end, "\"V\":");
        if (!vk) break;
        cur = vk;
        if (!read_matrix(cur, end, v.V)) break;
        const char *ok = find_key(cur, end, "\"O_expected\":");
        if (!ok) break;
        cur = ok;
        if (!read_matrix(cur, end, v.O_exp)) break;
        out.push_back(v);
        p = cur;
        if (max_vec >= 0 && (int)out.size() >= max_vec) break;
    }
    return !out.empty();
}

/* ---------------- main ---------------- */
int sc_main(int argc, char *argv[]) {
    std::string vec_path = "/home/kimsh/workspace/kernel_fusion_0/refc/vectors/test_vectors.json";
    std::string logdir   = "/home/kimsh/workspace/kernel_fusion_0/bfm/logs";
    int max_vec = 5;
    double sim_time_ns = 100000.0;

    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--vectors") && i + 1 < argc) vec_path = argv[++i];
        else if (!strcmp(argv[i], "--logdir") && i + 1 < argc) logdir = argv[++i];
        else if (!strcmp(argv[i], "--max-vec") && i + 1 < argc) max_vec = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--sim-time-ns") && i + 1 < argc) sim_time_ns = atof(argv[++i]);
    }
    (void)sim_time_ns;  /* LT model advances time internally per dot */

    /* 1. golden LUTs (refc) */
    static attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);

    /* 2. instantiate + wire the 13 blocks */
    q_row_buf      u_qbuf("u_q_row_buf", logdir);
    k_buf          u_kbuf("u_k_buf", logdir);
    v_buf          u_vbuf("u_v_buf", logdir);
    dot_engine     u_dot("u_dot_engine", logdir);
    scale_unit     u_scale("u_scale_unit", logdir);
    max_tracker    u_max("u_max_tracker", logdir);
    score_regfile  u_srf("u_score_regfile", logdir);
    exp_lut        u_exp("u_exp_lut", logdir, &ctx);
    sum_acc        u_sum("u_sum_acc", logdir);
    recip_lut      u_recip("u_recip_lut", logdir, &ctx);
    scorev_oacc    u_oacc("u_scorev_oacc", logdir);
    output_requant u_oreq("u_output_requant", logdir);
    ctrl_fsm       u_ctrl("u_ctrl_fsm", logdir);

    /* TLM-2.0 binding: ctrl_fsm initiator -> dot_engine target (shared, reuse) */
    u_ctrl.isock.bind(u_dot.tsock);

    /* ctrl_fsm block wiring */
    u_ctrl.qbuf = &u_qbuf;  u_ctrl.kbuf = &u_kbuf;  u_ctrl.vbuf = &u_vbuf;
    u_ctrl.scale = &u_scale; u_ctrl.maxt = &u_max;  u_ctrl.srf = &u_srf;
    u_ctrl.elut = &u_exp;   u_ctrl.sacc = &u_sum;   u_ctrl.rlut = &u_recip;
    u_ctrl.oacc_blk = &u_oacc; u_ctrl.oreq = &u_oreq;

    /* 3. parse vectors */
    std::vector<Vec> vecs;
    if (!parse_vectors(vec_path, max_vec, vecs)) {
        printf("ERROR: failed to parse vectors from %s\n", vec_path.c_str());
        return 1;
    }
    printf("parsed %zu vectors from %s\n", vecs.size(), vec_path.c_str());

    /* 4. run + compare (G4b). NOTE: per-block logs reflect the LAST run vector
     * (one file per block, truncated each open). Final O + compare cover all run. */
    std::ofstream fo((logdir + "/final_O.log").c_str(), std::ios::trunc);
    std::ofstream fc((logdir + "/g4b_compare.log").c_str(), std::ios::trunc);
    fc << "# G4b BFM-vs-refc bit-exact comparison (O_expected = refc golden in vectors)\n";

    int total = 0, pass = 0, total_elems = 0, mismatch_elems = 0;
    static int8_t O[BFM_N][BFM_DV];

    /* run_problem must execute inside the SystemC process context for wait()/b_transport.
     * We invoke it directly here in sc_main's elaboration-then-sim region by spawning a
     * thread; simplest: call sc_start with a driver thread. We use an inline SC_THREAD-less
     * approach: SystemC permits calling wait() only from a process. So drive via a small
     * dynamic process. */
    struct Driver {
        ctrl_fsm *ctrl; std::vector<Vec> *vecs;
        std::ofstream *fo, *fc;
        int *total, *pass, *total_elems, *mismatch_elems;
        int8_t (*O)[BFM_DV];
        void run() {
            for (size_t vi = 0; vi < vecs->size(); vi++) {
                Vec &v = (*vecs)[vi];
                ctrl->run_problem(v.Q, v.K, v.V, O);
                (*total)++;
                bool ok = true;
                for (int r = 0; r < (int)BFM_N; r++)
                    for (int c = 0; c < (int)BFM_DV; c++) {
                        (*total_elems)++;
                        if (O[r][c] != v.O_exp[r][c]) { ok = false; (*mismatch_elems)++;
                            if (*mismatch_elems <= 20)
                                (*fc) << "MISMATCH vec=" << v.id << " O[" << r << "][" << c
                                      << "] bfm=" << (int)O[r][c]
                                      << " refc=" << (int)v.O_exp[r][c] << "\n";
                        }
                    }
                if (ok) (*pass)++;
                (*fc) << "vec=" << v.id << " : " << (ok ? "PASS" : "FAIL") << "\n";
                /* dump final O of this vector */
                (*fo) << "# vec=" << v.id << "\n";
                for (int r = 0; r < (int)BFM_N; r++) {
                    for (int c = 0; c < (int)BFM_DV; c++) (*fo) << (int)O[r][c] << (c+1<(int)BFM_DV?",":"");
                    (*fo) << "\n";
                }
            }
        }
    };
    static Driver drv;
    drv.ctrl = &u_ctrl; drv.vecs = &vecs; drv.fo = &fo; drv.fc = &fc;
    drv.total = &total; drv.pass = &pass; drv.total_elems = &total_elems;
    drv.mismatch_elems = &mismatch_elems; drv.O = O;

    sc_spawn(sc_bind(&Driver::run, &drv));
    sc_start();   /* runs the spawned driver process to completion */

    fc << "# SUMMARY vectors=" << total << " pass=" << pass
       << " elem_mismatch=" << mismatch_elems << "/" << total_elems << "\n";
    fo.close(); fc.close();

    printf("=== BFM run complete ===\n");
    printf("sim time      : %s\n", sc_time_stamp().to_string().c_str());
    printf("dot_engine dots: %ld\n", u_dot.n_dots);
    printf("vectors        : %d   pass: %d   fail: %d\n", total, pass, total - pass);
    printf("elem mismatch  : %d / %d\n", mismatch_elems, total_elems);
    printf("G4b BFM-vs-refc: %s\n", (mismatch_elems == 0 && total > 0) ? "BIT-EXACT PASS" : "FAIL");
    printf("per-block logs : %s/<block>_io.log (13 files)\n", logdir.c_str());

    return (mismatch_elems == 0 && total > 0) ? 0 : 1;
}
