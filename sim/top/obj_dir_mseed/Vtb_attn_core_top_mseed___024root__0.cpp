// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_attn_core_top_mseed.h for the primary calling header

#include "Vtb_attn_core_top_mseed__pch.h"

extern "C" void dpi_golden_set_qkv(int seed);

void Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_set_qkv_TOP(IData/*31:0*/ seed) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_set_qkv_TOP\n"); );
    // Body
    int seed__Vcvt;
    seed__Vcvt = seed;
    dpi_golden_set_qkv(seed__Vcvt);
}

extern "C" void dpi_golden_run();

void Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_run_TOP() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_run_TOP\n"); );
    // Body
    dpi_golden_run();
}

extern "C" int dpi_qkv(int mat, int row, int col);

void Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP(IData/*31:0*/ mat, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ &dpi_qkv__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP\n"); );
    // Body
    int mat__Vcvt;
    mat__Vcvt = mat;
    int row__Vcvt;
    row__Vcvt = row;
    int col__Vcvt;
    col__Vcvt = col;
    int dpi_qkv__Vfuncrtn__Vcvt;
    dpi_qkv__Vfuncrtn__Vcvt = dpi_qkv(mat__Vcvt, row__Vcvt, col__Vcvt);
    dpi_qkv__Vfuncrtn = (dpi_qkv__Vfuncrtn__Vcvt);
}

extern "C" int dpi_golden_o(int row, int col);

void Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_o_TOP(IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ &dpi_golden_o__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_o_TOP\n"); );
    // Body
    int row__Vcvt;
    row__Vcvt = row;
    int col__Vcvt;
    col__Vcvt = col;
    int dpi_golden_o__Vfuncrtn__Vcvt;
    dpi_golden_o__Vfuncrtn__Vcvt = dpi_golden_o(row__Vcvt, col__Vcvt);
    dpi_golden_o__Vfuncrtn = (dpi_golden_o__Vfuncrtn__Vcvt);
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_initial__TOP(Vtb_attn_core_top_mseed___024root* vlSelf);
VlCoroutine Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__0(Vtb_attn_core_top_mseed___024root* vlSelf);
VlCoroutine Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__1(Vtb_attn_core_top_mseed___024root* vlSelf);

void Vtb_attn_core_top_mseed___024root___eval_initial(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_initial\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_attn_core_top_mseed___024root___eval_initial__TOP(vlSelf);
    Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(Vtb_attn_core_top_mseed___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__0(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_attn_core_top_mseed__DOT____VlemExpr_4;
    IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard;
    tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard = 0;
    IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1;
    tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ tb_attn_core_top_mseed__DOT__unnamedblk3__DOT__steady;
    tb_attn_core_top_mseed__DOT__unnamedblk3__DOT__steady = 0;
    // Body
    tb_attn_core_top_mseed__DOT____VlemExpr_4 = VL_VALUEPLUSARGS_INI(32, "seed=%d"s, 
                                                                     vlSelfRef.tb_attn_core_top_mseed__DOT__SEED);
    if ((! tb_attn_core_top_mseed__DOT____VlemExpr_4)) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__SEED = 0xabcdef01U;
    }
    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_set_qkv_TOP(vlSelfRef.tb_attn_core_top_mseed__DOT__SEED);
    dpi_golden_run();
    vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_start = 0U;
    tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(vlSelf, 
                                                                      "@(posedge tb_attn_core_top_mseed.sys_clk)");
        co_await vlSelfRef.__VtrigSched_hd0feabfc__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_attn_core_top_mseed.sys_clk)", 
                                                             "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                                             84);
        tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_attn_core_top_mseed__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n = 1U;
    Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(vlSelf, 
                                                                  "@(posedge tb_attn_core_top_mseed.sys_clk)");
    co_await vlSelfRef.__VtrigSched_hd0feabfc__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_attn_core_top_mseed.sys_clk)", 
                                                         "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                                         85);
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_start = 1U;
    Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(vlSelf, 
                                                                  "@(posedge tb_attn_core_top_mseed.sys_clk)");
    co_await vlSelfRef.__VtrigSched_hd0feabfc__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_attn_core_top_mseed.sys_clk)", 
                                                         "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                                         86);
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_start = 0U;
    tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard = 0U;
    while ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt) 
            & VL_GTS_III(32, 0x001e8480U, tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard))) {
        Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(vlSelf, 
                                                                      "@(posedge tb_attn_core_top_mseed.sys_clk)");
        co_await vlSelfRef.__VtrigSched_hd0feabfc__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_attn_core_top_mseed.sys_clk)", 
                                                             "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                                             89);
        tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard 
            = ((IData)(1U) + tb_attn_core_top_mseed__DOT__unnamedblk2__DOT__guard);
    }
    if (VL_UNLIKELY((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt)))) {
        VL_WRITEF_NX("FAIL mseed[%0d]: TIMEOUT %0d/1024 beats\n",2
                     , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__SEED
                     , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt);
        VL_FINISH_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 91, "");
    }
    tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1 = 8U;
    while (VL_LTS_III(32, 0U, tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(vlSelf, 
                                                                      "@(posedge tb_attn_core_top_mseed.sys_clk)");
        co_await vlSelfRef.__VtrigSched_hd0feabfc__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_attn_core_top_mseed.sys_clk)", 
                                                             "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                                             94);
        tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_attn_core_top_mseed__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    if ((0U == vlSelfRef.tb_attn_core_top_mseed__DOT__mismatches)) {
        VL_WRITEF_NX("PASS mseed seed=%0d: 1024 checks, ref_mismatches=0\n",1
                     , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__SEED);
    } else {
        VL_WRITEF_NX("FAIL mseed seed=%0d: %0d mismatches / 1024\n",2
                     , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__SEED
                     , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__mismatches);
    }
    tb_attn_core_top_mseed__DOT__unnamedblk3__DOT__steady 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[31U] 
           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[1U]);
    VL_WRITEF_NX("PERF seed=%0d: row1_done=%0d rowN_done=%0d total_cyc_31rows=%0d cyc_per_row=%0d\nPERF row[2] delta=%0d\nPERF row[3] delta=%0d\nPERF row[4] delta=%0d\nPERF row[5] delta=%0d\nPERF row[6] delta=%0d\nPERF row[7] delta=%0d\nPERF row[30] delta=%0d\nPERF row[31] delta=%0d\n",13
                 , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__SEED
                 , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[1U]
                 , '~',32,vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[31U]
                 , '~',32,tb_attn_core_top_mseed__DOT__unnamedblk3__DOT__steady
                 , '#',32,VL_DIV_III(32, tb_attn_core_top_mseed__DOT__unnamedblk3__DOT__steady, (IData)(0x0000001fU))
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[2U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[1U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[3U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[2U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[4U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[3U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[5U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[4U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[6U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[5U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[7U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[6U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[30U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[29U])
                 , '~',32,(vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[31U] 
                           - vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[30U]));
    VL_FINISH_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 109, "");
    co_return;
}

VlCoroutine Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__1(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 
                                             18);
        vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk 
            = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk)));
    }
    co_return;
}

void Vtb_attn_core_top_mseed___024root___eval_triggers_vec__act(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_triggers_vec__act\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                      << 2U) 
                                                     | ((((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n)) 
                                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_rst_n__0)) 
                                                         << 1U) 
                                                        | ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_rst_n__0 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n;
}

bool Vtb_attn_core_top_mseed___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_attn_core_top_mseed___024root___act_sequent__TOP__0(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___act_sequent__TOP__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
    if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
               | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
            | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
           | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
          | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
         | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
        if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (vlSelfRef.tb_attn_core_top_mseed__DOT__i_start) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 1U;
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 2U;
            } else {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
            }
        } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
                 & ((0U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)) 
                    | (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 4U;
            }
        } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 8U;
            }
        } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0010U;
            }
        } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0020U;
            }
        } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0040U;
            }
        } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
                  & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0080U;
            }
        } else if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
                    & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0100U;
        }
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
            = ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                ? ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))
                    ? 0x0200U : 2U) : 1U);
    }
}

void Vtb_attn_core_top_mseed___024root___eval_act(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_act\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
        if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                   | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                  | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                 | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
               | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
            if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (vlSelfRef.tb_attn_core_top_mseed__DOT__i_start) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 1U;
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 2U;
                } else {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
                }
            } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
                     & ((0U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)) 
                        | (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 4U;
                }
            } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 8U;
                }
            } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0010U;
                }
            } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0020U;
                }
            } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0040U;
                }
            } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
                      & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0080U;
                }
            } else if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
                        & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0100U;
            }
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
                = ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                    ? ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))
                        ? 0x0200U : 2U) : 1U);
        }
    }
}

extern const VlWide<8>/*255:0*/ Vtb_attn_core_top_mseed__ConstPool__CONST_h9e67c271_0;
extern const VlWide<24>/*767:0*/ Vtb_attn_core_top_mseed__ConstPool__CONST_hda9269f3_0;

void Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__0(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__tb_attn_core_top_mseed__DOT__cyc;
    __Vdly__tb_attn_core_top_mseed__DOT__cyc = 0;
    IData/*31:0*/ __Vdly__tb_attn_core_top_mseed__DOT__q_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__q_ptr = 0;
    IData/*31:0*/ __Vdly__tb_attn_core_top_mseed__DOT__k_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__k_ptr = 0;
    IData/*31:0*/ __Vdly__tb_attn_core_top_mseed__DOT__v_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__v_ptr = 0;
    CData/*5:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed = 0;
    SData/*9:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt = 0;
    SData/*9:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt = 0;
    CData/*4:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt = 0;
    CData/*4:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i = 0;
    CData/*5:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res = 0;
    CData/*4:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr = 0;
    CData/*0:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = 0;
    SData/*9:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt = 0;
    SData/*9:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt = 0;
    IData/*21:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val = 0;
    CData/*5:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt = 0;
    IData/*23:0*/ __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__row_done_cyc__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__row_done_cyc__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__row_done_cyc__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0;
    __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0;
    __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v1;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v1 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v2;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v2 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v3;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v3 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v4;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v4 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v5;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v5 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v6;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v6 = 0;
    IData/*25:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v7;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v7 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v1;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v1 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v2;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v2 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v3;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v3 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v4;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v4 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v5;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v5 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v6;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v6 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v7;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v7 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v8;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v8 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v9;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v9 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v10;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v10 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v11;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v11 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v12;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v12 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v13;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v13 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v14;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v14 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v15;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v15 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v16;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v16 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v17;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v17 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v18;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v18 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v19;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v19 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v20;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v20 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v21;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v21 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v22;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v22 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v23;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v23 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v24;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v24 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v25;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v25 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v26;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v26 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v27;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v27 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v28;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v28 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v29;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v29 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v30;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v30 = 0;
    IData/*23:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v31;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v31 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32 = 0;
    SData/*15:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30 = 0;
    IData/*31:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v32;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v32 = 0;
    // Body
    __Vdly__tb_attn_core_top_mseed__DOT__cyc = vlSelfRef.tb_attn_core_top_mseed__DOT__cyc;
    __Vdly__tb_attn_core_top_mseed__DOT__q_ptr = vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__k_ptr = vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__v_ptr = vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 = 0U;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 0U;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0U;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 = 0U;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed;
    __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i;
    vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v32 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 = 0U;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64 = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid));
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        __Vdly__tb_attn_core_top_mseed__DOT__cyc = 
            ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__cyc);
        if (((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr) 
              & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready)) 
             & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr))) {
            __Vdly__tb_attn_core_top_mseed__DOT__q_ptr 
                = ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr);
        }
        if (((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr) 
              & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready)) 
             & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr))) {
            __Vdly__tb_attn_core_top_mseed__DOT__k_ptr 
                = ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr);
        }
        if (((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr) 
              & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready)) 
             & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr))) {
            __Vdly__tb_attn_core_top_mseed__DOT__v_ptr 
                = ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr);
        }
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = 0U;
        } else if ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready) 
                     & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr)) 
                    & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)))) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__i_q_data;
            __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0 = 1U;
            if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr))) {
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = 1U;
            }
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr 
                = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr)));
        }
    } else {
        __Vdly__tb_attn_core_top_mseed__DOT__cyc = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__q_ptr = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__k_ptr = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__v_ptr = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row__v0;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q;
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[0U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[1U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[2U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[3U])));
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 = 1U;
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v1 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[4U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[5U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[6U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[7U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v2 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[8U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[9U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[10U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[11U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v3 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[12U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[13U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[14U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[15U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v4 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[16U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[17U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[18U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[19U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v5 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[20U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[21U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[22U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[23U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v6 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[24U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[25U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[26U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[27U])));
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v7 
            = (0x03ffffffU & (((VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[28U]) 
                                + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[29U])) 
                               + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[30U])) 
                              + VL_EXTENDS_II(26,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[31U])));
    } else {
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8 = 1U;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v1;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v2;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v3;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v4;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v5;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v6;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v7;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U] = 0U;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem)))) {
            if ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready) 
                  & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr)) 
                 & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__i_k_data;
                __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 
                    = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt));
                __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 
                    = (0x0000001fU & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt) 
                                      >> 5U));
                __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0 = 1U;
            }
        }
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem[__VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0][__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem__v0;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem)))) {
            if ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready) 
                  & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr)) 
                 & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)))) {
                __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__i_v_data;
                __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 
                    = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt));
                __VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 
                    = (0x0000001fU & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt) 
                                      >> 5U));
                __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0 = 1U;
            }
        }
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem[__VdlyDim1__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0][__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem__v0;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) {
            if (((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
                 & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) 
                    & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res))))) {
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
            } else if (VL_GTS_III(22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val)) {
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
            }
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
        if ((8U & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt = 0U;
        } else if ((0x00000010U & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x20U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt))) {
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt 
                    = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)));
            }
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
        if ((1U & (~ ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                      >> 3U)))) {
            if ((0x00000010U & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM
                    [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx];
                __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j;
                __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 1U;
            }
        }
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                = (0x00ffffffU & (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q) 
                                   & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res)))
                                   ? (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j)
                                   : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                                      + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j))));
        }
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[0U];
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 = 1U;
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[1U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v2 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[2U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v3 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[3U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v4 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[4U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v5 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[5U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v6 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[6U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v7 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[7U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v8 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[8U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v9 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[9U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v10 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[10U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v11 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[11U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v12 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[12U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v13 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[13U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v14 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[14U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v15 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[15U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v16 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[16U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v17 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[17U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v18 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[18U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v19 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[19U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v20 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[20U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v21 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[21U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v22 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[22U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v23 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[23U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v24 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[24U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v25 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[25U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v26 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[26U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v27 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[27U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v28 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[28U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v29 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[29U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v30 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[30U];
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v31 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[31U];
        if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid) 
             & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__r 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt, 5U);
            vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__c 
                = (0x0000001fU & vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt);
            Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_golden_o_TOP(vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__r, vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__c, vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_3__dpi_golden_o);
            if ((VL_EXTENDS_II(32,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data)) 
                 != vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_3__dpi_golden_o)) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__mismatches 
                    = ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__mismatches);
            }
            if ((0x0000001fU == vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__c)) {
                __VdlyVal__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__cyc;
                __VdlyDim0__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 
                    = (0x0000001fU & vlSelfRef.tb_attn_core_top_mseed__DOT__unnamedblk1__DOT__r);
                __VdlySet__tb_attn_core_top_mseed__DOT__row_done_cyc__v0 = 1U;
            }
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt 
                = ((IData)(1U) + vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt);
        }
    } else {
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum = 0U;
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32 = 1U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__o_cnt = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__mismatches = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__cyc = __Vdly__tb_attn_core_top_mseed__DOT__cyc;
    if (__VdlySet__tb_attn_core_top_mseed__DOT__row_done_cyc__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__row_done_cyc[__VdlyDim0__tb_attn_core_top_mseed__DOT__row_done_cyc__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__row_done_cyc__v0;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[0U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[1U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[2U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[3U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[4U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[5U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[6U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[7U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[8U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[9U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[10U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[11U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[12U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[13U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[14U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[15U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[16U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[17U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[18U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[19U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[20U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[21U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[22U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[23U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[24U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[25U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[26U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U] 
                   >> 8U);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[27U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U]);
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[28U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U] 
                                   << 8U) | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U] 
                                             >> 0x00000018U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[29U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (0x00ffffffU & ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U] 
                                     >> 0x00000010U)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30 = 1U;
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[30U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U] 
                   >> 8U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31 
                = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start)
                    ? VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)
                    : (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[31U] 
                       + VL_EXTENDS_II(32,24, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__unnamedblk2__DOT__unnamedblk3__DOT__wv_c)));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U]);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U]);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
                              >> 8U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
                                  >> 8U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
                              >> 0x00000010U));
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (0x000000ffU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
                                  >> 0x00000010U));
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 = 1U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
               >> 0x00000018U);
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,17, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                                                                  [
                                                                  (0x0000001fU 
                                                                   & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))])), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 = 1U;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane 
                = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
                   >> 0x00000018U);
            __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 
                = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                                  & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__a_lane))), 
                                             (0x00ffffffU 
                                              & VL_EXTENDS_II(24,8, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__unnamedblk2__DOT__unnamedblk3__DOT__b_lane)))));
            __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 = 1U;
        }
    } else {
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v32 = 1U;
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64 = 1U;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf[__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[0U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[0U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[1U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[1U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[2U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[2U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[3U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[3U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[4U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[4U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[5U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[5U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[6U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[6U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[7U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[7U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[8U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[8U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[9U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[9U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[10U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[10U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[11U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[11U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[12U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[12U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[13U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[13U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[14U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[14U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[15U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[15U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[16U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[16U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[17U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[17U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[18U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[18U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[19U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[19U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[20U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[20U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[21U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[21U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[22U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[22U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[23U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[23U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[24U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[24U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[25U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[25U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[26U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[26U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[27U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[27U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[28U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[28U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[29U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[29U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[30U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[30U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[31U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[31U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[0U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[1U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[2U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[3U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[4U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[5U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[6U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[7U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[8U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[9U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[10U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[11U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[12U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[13U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[14U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[15U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[16U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[17U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[18U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[19U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[20U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[21U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[22U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[23U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[24U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[25U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[26U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[27U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[28U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[29U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[30U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[31U] = 0U;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1;
        if (((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch)));
        }
        if (((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)));
        }
        if (((0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed)));
        }
        if (((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__i_start))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i = 0U;
        }
        if ((((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
              | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid))) {
            vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)));
        }
        if (((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res)));
        }
        if (((0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)));
        }
        if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt 
                = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt)));
        }
        if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j 
                = ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))
                    ? 0U : (0x0000001fU & ((IData)(1U) 
                                           + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))));
        }
        if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt 
                = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt)));
        }
        if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q) 
             & (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res)))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res)));
        }
        if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr) 
             & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt 
                = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt)));
        }
        if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid) 
             & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res)))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done = 1U;
        }
        if (((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state)))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res = 0U;
        }
        if (((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state)))) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out = 0U;
        }
        if (((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state)))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch = 0U;
            vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done = 0U;
        }
        if ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x1fU != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))) {
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)));
            }
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q 
            = (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state));
        if (((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
             & (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state)))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res = 0U;
        }
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch = 0U;
        vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done = 0U;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res;
    vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr = __Vdly__tb_attn_core_top_mseed__DOT__q_ptr;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i;
    VL_ASSIGN_W(256, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row, Vtb_attn_core_top_mseed__ConstPool__CONST_h9e67c271_0);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
        = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[2U]) 
               << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[1U]) 
                                   << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[0U])));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
        = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[5U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[4U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[3U])) 
              << 0x00000018U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[5U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[4U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[3U])) 
              >> 8U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[8U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[7U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[6U])) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
        = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[8U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[7U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[6U])) 
              >> 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
        = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[11U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[10U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[9U])) 
              << 8U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
        = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[14U]) 
               << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[13U]) 
                                   << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[12U])));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
        = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[17U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[16U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[15U])) 
              << 0x00000018U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[17U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[16U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[15U])) 
              >> 8U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[20U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[19U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[18U])) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
        = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[20U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[19U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[18U])) 
              >> 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
        = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[23U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[22U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[21U])) 
              << 8U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
        = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[26U]) 
               << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[25U]) 
                                   << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[24U])));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
        = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[29U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[28U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[27U])) 
              << 0x00000018U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[29U]) 
                << 0x00000010U) | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[28U]) 
                                    << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[27U])) 
              >> 8U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[31U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[30U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid));
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem) {
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q = 0U;
            __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q = 0U;
        } else {
            if ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready) 
                  & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused))) {
                if ((0x03ffU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q = 1U;
                }
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt 
                    = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt)));
            }
            if ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready) 
                  & VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused))) {
                if ((0x03ffU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q = 1U;
                }
                __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt 
                    = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt)));
            }
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
        vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr 
            = __Vdly__tb_attn_core_top_mseed__DOT__k_ptr;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
        vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr 
            = __Vdly__tb_attn_core_top_mseed__DOT__v_ptr;
        if ((0x00000010U & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM
                [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx];
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[0U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[1U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[2U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[3U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[4U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[7U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[5U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[8U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[9U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[6U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[10U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[7U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[11U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[8U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[12U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[13U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[9U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[14U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[10U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[15U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[11U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[16U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[17U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[12U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[18U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[13U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[19U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[14U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[20U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[21U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[15U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[22U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[16U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[23U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[17U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[24U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[25U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[18U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[26U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[19U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[27U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[20U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[28U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U] 
            = ((0xff000000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U]) 
               | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[29U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U] 
            = ((0x00ffffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[21U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000018U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U] 
            = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 8U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[30U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U] 
            = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[22U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U] 
            = ((0xffffff00U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  >> 0x00000010U));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[31U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U] 
            = ((0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus[23U]) 
               | (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 
                  << 8U));
    } else {
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
        vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr 
            = __Vdly__tb_attn_core_top_mseed__DOT__k_ptr;
        __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt 
            = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
        vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr 
            = __Vdly__tb_attn_core_top_mseed__DOT__v_ptr;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j = 0U;
        VL_ASSIGN_W(768, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus, Vtb_attn_core_top_mseed__ConstPool__CONST_hda9269f3_0);
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[0U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[1U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v1;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[2U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v2;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[3U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v3;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[4U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v4;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[5U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v5;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[6U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v6;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[7U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v7;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[8U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v8;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[9U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v9;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[10U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v10;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[11U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v11;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[12U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v12;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[13U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v13;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[14U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v14;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[15U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v15;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[16U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v16;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[17U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v17;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[18U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v18;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[19U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v19;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[20U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v20;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[21U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v21;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[22U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v22;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[23U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v23;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[24U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v24;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[25U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v25;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[26U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v26;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[27U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v27;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[28U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v28;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[29U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v29;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[30U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v30;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[31U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v31;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[0U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[1U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[2U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[3U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[4U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[5U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[6U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[7U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[8U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[9U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[10U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[11U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[12U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[13U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[14U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[15U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[16U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[17U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[18U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[19U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[20U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[21U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[22U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[23U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[24U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[25U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[26U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[27U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[28U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[29U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[30U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[31U] = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP(0U, 
                                                                                VL_SHIFTR_III(32,32,32, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr, 5U), 
                                                                                (0x0000001fU 
                                                                                & vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_0__dpi_qkv);
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_q_data 
        = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_0__dpi_qkv);
    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP(1U, 
                                                                                VL_SHIFTR_III(32,32,32, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr, 5U), 
                                                                                (0x0000001fU 
                                                                                & vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_1__dpi_qkv);
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_k_data 
        = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_1__dpi_qkv);
    Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP(2U, 
                                                                                VL_SHIFTR_III(32,32,32, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr, 5U), 
                                                                                (0x0000001fU 
                                                                                & vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_2__dpi_qkv);
    vlSelfRef.tb_attn_core_top_mseed__DOT__i_v_data 
        = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT____VlemCall_2__dpi_qkv);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid));
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid = 1U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data 
                = (VL_LTS_III(32, 0x0000007fU, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q)
                    ? 0x0000007fU : (VL_GTS_III(32, 0xffffff80U, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q)
                                      ? 0x00000080U
                                      : (0x000000ffU 
                                         & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q)));
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid = 0U;
        }
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n)
            ? (IData)(VL_SHIFTRS_QQI(64,64,32, (0x0000000040000000ULL 
                                                + VL_EXTENDS_QQ(64,48, 
                                                                (0x0000ffffffffffffULL 
                                                                 & VL_MULS_QQQ(48, 
                                                                               (0x0000ffffffffffffULL 
                                                                                & VL_EXTENDS_QI(48,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem
                                                                                [
                                                                                (0x0000001fU 
                                                                                & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed))])), 
                                                                               (0x0000ffffffffffffULL 
                                                                                & VL_EXTENDS_QI(48,17, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l))))))), 0x0000001fU))
            : 0U);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed;
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[0U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v0;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[1U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v1;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[2U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v2;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[3U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v3;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[4U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v4;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[5U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v5;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[6U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v6;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[7U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v7;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[8U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v8;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[9U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v9;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[10U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v10;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[11U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v11;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[12U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v12;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[13U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v13;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[14U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v14;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[15U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v15;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[16U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v16;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[17U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v17;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[18U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v18;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[19U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v19;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[20U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v20;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[21U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v21;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[22U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v22;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[23U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v23;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[24U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v24;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[25U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v25;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[26U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v26;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[27U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v27;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[28U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v28;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[29U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v29;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[30U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v30;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[31U] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v31;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem__v32) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[0U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[1U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[2U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[3U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[4U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[5U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[6U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[7U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[8U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[9U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[10U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[11U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[12U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[13U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[14U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[15U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[16U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[17U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[18U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[19U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[20U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[21U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[22U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[23U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[24U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[25U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[26U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[27U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[28U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[29U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[30U] = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[31U] = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM
        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q];
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid = 1U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid = 0U;
        }
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid = 0U;
    }
    if ((0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm;
    } else {
        vlSelfRef.__Vfunc_round_half_up__7__f = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q;
        vlSelfRef.__Vfunc_round_half_up__7__v = (QData)((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm));
        vlSelfRef.__Vfunc_round_half_up__7__half = 
            VL_SHIFTL_QQI(64,64,32, 1ULL, (vlSelfRef.__Vfunc_round_half_up__7__f 
                                           - (IData)(1U)));
        vlSelfRef.__Vfunc_round_half_up__7__sum = (vlSelfRef.__Vfunc_round_half_up__7__v 
                                                   + vlSelfRef.__Vfunc_round_half_up__7__half);
        vlSelfRef.__Vfunc_round_half_up__7__res = VL_SHIFTRS_QQI(64,64,32, vlSelfRef.__Vfunc_round_half_up__7__sum, vlSelfRef.__Vfunc_round_half_up__7__f);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____VlemCall_0__round_half_up 
            = vlSelfRef.__Vfunc_round_half_up__7__res;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c 
            = (0x0000ffffU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____VlemCall_0__round_half_up));
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid) 
               & (0U != vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
        = __Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 = 0U;
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> 0x10U))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
    }
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
    }
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
    }
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
    }
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
           >> (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1 
        = (0x0000003fU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full 
                          >> 9U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (1U & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                     >> 4U)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n)
            ? (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state)
            : 1U);
    if ((1U & (~ VL_ONEHOT_I(((((((0x0200U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                  << 4U) | (((0x0100U 
                                              == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                             << 3U) 
                                            | ((0x0080U 
                                                == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                               << 2U))) 
                                | (((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                    << 1U) | (0x0020U 
                                              == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) 
                               << 5U) | ((((0x0010U 
                                            == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                           << 4U) | 
                                          (((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                            << 3U) 
                                           | ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                              << 2U))) 
                                         | (((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                             << 1U) 
                                            | (1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))))))))) {
        if ((0U != ((((((0x0200U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                        << 4U) | (((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                   << 3U) | ((0x0080U 
                                              == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                             << 2U))) 
                      | (((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                          << 1U) | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) 
                     << 5U) | ((((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                 << 4U) | (((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                            << 3U) 
                                           | ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                              << 2U))) 
                               | (((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                   << 1U) | (1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))))))) {
            if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                VL_WRITEF_NX("[%0t] %%Error: ctrl_fsm.sv:115: Assertion failed in %m: unique case, but multiple matches found for '10'h%X'\n",4, 'M',vlSymsp->name(),"tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", 'T',-12
                             , '#',64,VL_TIME_UNITED_Q(1)
                             , '#',10,(IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state));
                VL_STOP_MT("/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 115, "");
                VL_WRITEF_NX("[%0t] %%Error: ctrl_fsm.sv:151: Assertion failed in %m: unique case, but multiple matches found for '10'h%X'\n",4, 'M',vlSymsp->name(),"tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", 'T',-12
                             , '#',64,VL_TIME_UNITED_Q(1)
                             , '#',10,(IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state));
                VL_STOP_MT("/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 151, "");
            }
        }
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume = 0U;
    if ((1U & (~ ((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                        | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                       | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                      | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                     | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                    | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                   | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                  | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))))) {
        if ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume = 1U;
        }
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en 
        = ((0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
           & (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 0U;
    if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
               | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
            | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
           | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
          | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
         | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
        if ((1U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                    = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
                vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready 
                    = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
                vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready 
                    = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)));
            } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                    = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
            } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                    = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
            }
            if ((2U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en 
                        = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch));
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 0U;
                } else if ((8U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                    if ((0x0010U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                        if ((0x0020U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                            if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en 
                                    = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch));
                            }
                        }
                        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 1U;
                    }
                }
            }
        }
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx 
        = (0x0000001fU & ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                           ? (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)
                           : (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) 
           & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid) 
              & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))));
    VL_ASSIGN_W(256, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row, Vtb_attn_core_top_mseed__ConstPool__CONST_h9e67c271_0);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][1U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][0U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][3U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][2U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][5U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][4U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][7U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][6U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][9U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][8U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][11U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][10U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][13U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][12U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][15U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][14U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][17U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][16U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][19U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][18U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][21U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][20U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][23U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][22U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][25U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][24U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][27U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][26U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][29U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][28U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][31U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][30U]) 
              << 0x00000010U));
    VL_ASSIGN_W(256, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row, Vtb_attn_core_top_mseed__ConstPool__CONST_h9e67c271_0);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][1U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][0U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][3U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][2U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][5U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][4U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][7U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][6U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][9U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][8U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][11U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][10U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][13U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][12U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][15U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][14U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][17U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][16U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][19U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][18U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][21U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][20U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][23U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][22U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][25U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][24U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][27U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][26U]) 
              << 0x00000010U));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U] 
        = ((0xffff0000U & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U]) 
           | (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                       [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][29U]) 
               << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
              [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][28U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U] 
        = ((0x0000ffffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U]) 
           | ((((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
                        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][31U]) 
                << 8U) | vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem
               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx][30U]) 
              << 0x00000010U));
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U];
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U];
    }
}

void Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__1(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__1\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*21:0*/ __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    // Body
    __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0U;
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) {
        __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
        __VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res));
        __VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 1U;
    }
    if (__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem[__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0] 
            = __VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    }
}

void Vtb_attn_core_top_mseed___024root___nba_comb__TOP__0(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___nba_comb__TOP__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
    if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
               | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
            | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
           | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
          | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
         | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
        if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__i_start;
        }
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (0x007fffffU 
                                                & (VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val) 
                                                   - 
                                                   VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
                                                                 [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j])));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx 
        = (0x000000ffU & ((- (IData)(VL_LTES_III(32, 0U, 
                                                 VL_EXTENDS_II(32,23, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)))) 
                          & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                             | (- (IData)(VL_LTS_III(23, 0x000000ffU, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
}

void Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__2(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__2\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res 
        = vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score 
                = (0x003fffffU & (IData)(VL_SHIFTRS_QQI(64,64,32, 
                                                        (0x0000000000008000ULL 
                                                         + 
                                                         VL_EXTENDS_QQ(64,37, 
                                                                       (0x0000001fffffffffULL 
                                                                        & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                                                (0x0000001fffffffffULL 
                                                                                & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score)))))), 0x00000010U)));
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c;
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score = 0U;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score = 0U;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
           && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid 
        = ((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U]));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
           + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U]));
}

void Vtb_attn_core_top_mseed___024root___nba_comb__TOP__1(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___nba_comb__TOP__1\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
    if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
               | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
            | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
           | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
          | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
         | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
        if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (vlSelfRef.tb_attn_core_top_mseed__DOT__i_start) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 2U;
            }
        } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
                 & ((0U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)) 
                    | (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 4U;
            }
        } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 8U;
            }
        } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0010U;
            }
        } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0020U;
            }
        } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0040U;
            }
        } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
                  & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0080U;
            }
        } else if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
                    & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0100U;
        }
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
            = ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                ? ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))
                    ? 0x0200U : 2U) : 1U);
    }
}

void Vtb_attn_core_top_mseed___024root___eval_nba(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_nba\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*21:0*/ __Vinline__nba_sequent__TOP__1___VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __Vinline__nba_sequent__TOP__1___VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    CData/*4:0*/ __Vinline__nba_sequent__TOP__1___VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __Vinline__nba_sequent__TOP__1___VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    CData/*0:0*/ __Vinline__nba_sequent__TOP__1___VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
    __Vinline__nba_sequent__TOP__1___VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0;
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_attn_core_top_mseed___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        __Vinline__nba_sequent__TOP__1___VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 0U;
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) {
            __Vinline__nba_sequent__TOP__1___VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
            __Vinline__nba_sequent__TOP__1___VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 
                = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res));
            __Vinline__nba_sequent__TOP__1___VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0 = 1U;
        }
        if (__Vinline__nba_sequent__TOP__1___VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem[__Vinline__nba_sequent__TOP__1___VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0] 
                = __Vinline__nba_sequent__TOP__1___VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem__v0;
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
        if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                   | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                  | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                 | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
               | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
            if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem 
                    = vlSelfRef.tb_attn_core_top_mseed__DOT__i_start;
            }
        }
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = 
            (0x007fffffU & (VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val) 
                            - VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
                                            [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j])));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx 
            = (0x000000ffU & ((- (IData)(VL_LTES_III(32, 0U, 
                                                     VL_EXTENDS_II(32,23, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)))) 
                              & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                                 | (- (IData)(VL_LTS_III(23, 0x000000ffU, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res 
            = vlSelfRef.__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
        if (vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) {
            if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score 
                    = (0x003fffffU & (IData)(VL_SHIFTRS_QQI(64,64,32, 
                                                            (0x0000000000008000ULL 
                                                             + 
                                                             VL_EXTENDS_QQ(64,37, 
                                                                           (0x0000001fffffffffULL 
                                                                            & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                                                (0x0000001fffffffffULL 
                                                                                & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score)))))), 0x00000010U)));
            }
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score 
                = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c;
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score = 0U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score = 0U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid 
            = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
               && (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid 
            = ((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
               & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U]));
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
            = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
               + VL_EXTENDS_II(32,26, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U]));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
        if (((((((((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                   | (2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                  | (4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                 | (8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
                | (0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
               | (0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
              | (0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) 
             | (0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) {
            if ((1U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (vlSelfRef.tb_attn_core_top_mseed__DOT__i_start) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 2U;
                }
            } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
                     & ((0U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)) 
                        | (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 4U;
                }
            } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 8U;
                }
            } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0010U;
                }
            } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0020U;
                }
            } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0040U;
                }
            } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
                if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
                      & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
                     & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
                    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0080U;
                }
            } else if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
                        & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0100U;
            }
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
                = ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                    ? ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))
                        ? 0x0200U : 2U) : 1U);
        }
    }
}

void Vtb_attn_core_top_mseed___024root___timing_ready(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___timing_ready\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready("@(posedge tb_attn_core_top_mseed.sys_clk)");
    }
}

void Vtb_attn_core_top_mseed___024root___timing_resume(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___timing_resume\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hd0feabfc__0.moveToResumeQueue(
                                                          "@(posedge tb_attn_core_top_mseed.sys_clk)");
    vlSelfRef.__VtrigSched_hd0feabfc__0.resume("@(posedge tb_attn_core_top_mseed.sys_clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_attn_core_top_mseed___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_attn_core_top_mseed___024root___eval_phase__act(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_phase__act\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_attn_core_top_mseed___024root___eval_triggers_vec__act(vlSelf);
    Vtb_attn_core_top_mseed___024root___timing_ready(vlSelf);
    Vtb_attn_core_top_mseed___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_attn_core_top_mseed___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_attn_core_top_mseed___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_attn_core_top_mseed___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_attn_core_top_mseed___024root___timing_resume(vlSelf);
        Vtb_attn_core_top_mseed___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_attn_core_top_mseed___024root___eval_phase__inact(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_phase__inact\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_attn_core_top_mseed___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_attn_core_top_mseed___024root___eval_phase__nba(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_phase__nba\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_attn_core_top_mseed___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_attn_core_top_mseed___024root___eval_nba(vlSelf);
        Vtb_attn_core_top_mseed___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_attn_core_top_mseed___024root___eval(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_attn_core_top_mseed___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 4, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 4, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_attn_core_top_mseed___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 4, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_attn_core_top_mseed___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_attn_core_top_mseed___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_attn_core_top_mseed___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0(Vtb_attn_core_top_mseed___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root____VbeforeTrig_hd0feabfc__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hd0feabfc__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_attn_core_top_mseed___024root___eval_debug_assertions(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_debug_assertions\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
