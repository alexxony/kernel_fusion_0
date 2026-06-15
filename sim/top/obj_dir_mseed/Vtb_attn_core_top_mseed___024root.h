// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_attn_core_top_mseed.h for the primary calling header

#ifndef VERILATED_VTB_ATTN_CORE_TOP_MSEED___024ROOT_H_
#define VERILATED_VTB_ATTN_CORE_TOP_MSEED___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_attn_core_top_mseed__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_attn_core_top_mseed___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__sys_clk;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__sys_rst_n;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__i_start;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__i_q_data;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__i_k_data;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__i_v_data;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__o_q_ready;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__o_k_ready;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__o_v_ready;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__o_o_data;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__o_o_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume;
        CData/*4:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid;
        CData/*4:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch;
        CData/*4:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out;
        CData/*4:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en;
        CData/*4:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane;
        CData/*7:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
        CData/*2:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1;
        CData/*2:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q;
        CData/*5:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1;
        CData/*0:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1;
        CData/*5:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_rst_n__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
    };
    struct {
        SData/*15:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j;
        SData/*15:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
        SData/*9:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
        SData/*15:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm;
        SData/*15:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT____VlemCall_3__dpi_golden_o;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT____VlemCall_2__dpi_qkv;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT____VlemCall_1__dpi_qkv;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT____VlemCall_0__dpi_qkv;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__SEED;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__q_ptr;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__k_ptr;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__v_ptr;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__o_cnt;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__mismatches;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__cyc;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__r;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__c;
        VlWide<8>/*255:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row;
        VlWide<8>/*255:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row;
        VlWide<8>/*255:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score;
        VlWide<24>/*767:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus;
        IData/*21:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
        IData/*21:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
        IData/*23:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum;
        VlWide<8>/*255:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b;
        IData/*23:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c;
        IData/*23:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full;
        IData/*23:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c;
        IData/*31:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q;
        IData/*31:0*/ __Vfunc_round_half_up__7__f;
        IData/*22:0*/ __VdfgRegularize_h6e95ff9d_0_0;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        QData/*63:0*/ tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____VlemCall_0__round_half_up;
        QData/*63:0*/ __Vfunc_round_half_up__7__v;
        QData/*63:0*/ __Vfunc_round_half_up__7__half;
        QData/*63:0*/ __Vfunc_round_half_up__7__sum;
        QData/*63:0*/ __Vfunc_round_half_up__7__res;
        VlUnpacked<IData/*31:0*/, 32> tb_attn_core_top_mseed__DOT__row_done_cyc;
        VlUnpacked<CData/*7:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem;
        VlUnpacked<IData/*23:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod;
        VlUnpacked<IData/*25:0*/, 8> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum;
        VlUnpacked<IData/*23:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod;
        VlUnpacked<IData/*21:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem;
        VlUnpacked<SData/*15:0*/, 256> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM;
        VlUnpacked<SData/*15:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf;
        VlUnpacked<SData/*15:0*/, 64> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM;
        VlUnpacked<IData/*31:0*/, 32> tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hd0feabfc__0;

    // INTERNAL VARIABLES
    Vtb_attn_core_top_mseed__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_attn_core_top_mseed___024root(Vtb_attn_core_top_mseed__Syms* symsp, const char* namep);
    ~Vtb_attn_core_top_mseed___024root();
    VL_UNCOPYABLE(Vtb_attn_core_top_mseed___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
