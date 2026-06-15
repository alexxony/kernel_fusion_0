// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_attn_core_top_mseed.h for the primary calling header

#include "Vtb_attn_core_top_mseed__pch.h"

void Vtb_attn_core_top_mseed___024root___timing_ready(Vtb_attn_core_top_mseed___024root* vlSelf);

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_static(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_static\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk = 0U;
    ++(vlSymsp->__Vcoverage[2]);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_rst_n__0 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n;
    Vtb_attn_core_top_mseed___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_static__TOP(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_static__TOP\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk = 0U;
    ++(vlSymsp->__Vcoverage[2]);
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_initial__TOP(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_initial__TOP\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vilp1;
    // Body
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_o_ready)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 90, 1U, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_o_ready);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_o_ready = 1U;
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__req_stall) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2976, 0U, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__req_stall);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__req_stall = 0U;
    }
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3667]);
    ++(vlSymsp->__Vcoverage[3668]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3703]);
    ++(vlSymsp->__Vcoverage[3704]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3738]);
    ++(vlSymsp->__Vcoverage[3739]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4255]);
    ++(vlSymsp->__Vcoverage[4256]);
    ++(vlSymsp->__Vcoverage[4984]);
    ++(vlSymsp->__Vcoverage[4383]);
    ++(vlSymsp->__Vcoverage[4984]);
    ++(vlSymsp->__Vcoverage[4887]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[0U] = 0x8000U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[1U] = 0x783fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[2U] = 0x70f6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[3U] = 0x6a1eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[4U] = 0x63b0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[5U] = 0x5da6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[6U] = 0x57f9U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[7U] = 0x52a5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[8U] = 0x4da3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[9U] = 0x48efU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[10U] = 0x4483U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[11U] = 0x405dU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[12U] = 0x3c77U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[13U] = 0x38cdU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[14U] = 0x355cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[15U] = 0x3220U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[16U] = 0x2f17U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[17U] = 0x2c3cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[18U] = 0x298eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[19U] = 0x270aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[20U] = 0x24acU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[21U] = 0x2273U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[22U] = 0x205dU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[23U] = 0x1e67U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[24U] = 0x1c90U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[25U] = 0x1ad5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[26U] = 0x1934U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[27U] = 0x17adU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[28U] = 0x163eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[29U] = 0x14e5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[30U] = 0x13a1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[31U] = 0x1271U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[32U] = 0x1153U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[33U] = 0x1046U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[34U] = 0x0f4aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[35U] = 0x0e5cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[36U] = 0x0d7eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[37U] = 0x0cacU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[38U] = 0x0be8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[39U] = 0x0b2fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[40U] = 0x0a82U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[41U] = 0x09dfU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[42U] = 0x0946U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[43U] = 0x08b6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[44U] = 0x082fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[45U] = 0x07b0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[46U] = 0x0739U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[47U] = 0x06c9U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[48U] = 0x065fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[49U] = 0x05fdU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[50U] = 0x05a0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[51U] = 0x0548U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[52U] = 0x04f7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[53U] = 0x04aaU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[54U] = 0x0461U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[55U] = 0x041dU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[56U] = 0x03deU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[57U] = 0x03a2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[58U] = 0x0369U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[59U] = 0x0334U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[60U] = 0x0303U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[61U] = 0x02d4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[62U] = 0x02a8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[63U] = 0x027fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[64U] = 0x0258U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[65U] = 0x0234U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[66U] = 0x0212U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[67U] = 0x01f2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[68U] = 0x01d3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[69U] = 0x01b7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[70U] = 0x019cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[71U] = 0x0183U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[72U] = 0x016cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[73U] = 0x0156U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[74U] = 0x0141U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[75U] = 0x012eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[76U] = 0x011bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[77U] = 0x010aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[78U] = 0x00faU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[79U] = 0x00ebU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[80U] = 0x00ddU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[81U] = 0x00cfU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[82U] = 0x00c3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[83U] = 0x00b7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[84U] = 0x00acU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[85U] = 0x00a2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[86U] = 0x0098U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[87U] = 0x008fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[88U] = 0x0086U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[89U] = 0x007eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[90U] = 0x0076U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[91U] = 0x006fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[92U] = 0x0068U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[93U] = 0x0062U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[94U] = 0x005cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[95U] = 0x0056U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[96U] = 0x0051U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[97U] = 0x004cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[98U] = 0x0048U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[99U] = 0x0043U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[100U] = 0x003fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[101U] = 0x003bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[102U] = 0x0038U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[103U] = 0x0034U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[104U] = 0x0031U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[105U] = 0x002eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[106U] = 0x002bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[107U] = 0x0029U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[108U] = 0x0026U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[109U] = 0x0024U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[110U] = 0x0022U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[111U] = 0x0020U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[112U] = 0x001eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[113U] = 0x001cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[114U] = 0x001aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[115U] = 0x0019U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[116U] = 0x0017U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[117U] = 0x0016U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[118U] = 0x0015U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[119U] = 0x0013U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[120U] = 0x0012U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[121U] = 0x0011U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[122U] = 0x0010U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[123U] = 0x000fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[124U] = 0x000eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[125U] = 0x000dU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[126U] = 0x000cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[127U] = 0x000cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[128U] = 0x000bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[129U] = 0x000aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[130U] = 0x000aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[131U] = 9U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[132U] = 9U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[133U] = 8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[134U] = 8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[135U] = 7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[136U] = 7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[137U] = 6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[138U] = 6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[139U] = 6U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[140U] = 5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[141U] = 5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[142U] = 5U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[143U] = 4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[144U] = 4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[145U] = 4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[146U] = 4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[147U] = 3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[148U] = 3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[149U] = 3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[150U] = 3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[151U] = 3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[152U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[153U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[154U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[155U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[156U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[157U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[158U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[159U] = 2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[160U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[161U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[162U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[163U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[164U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[165U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[166U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[167U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[168U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[169U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[170U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[171U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[172U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[173U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[174U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[175U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[176U] = 1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[177U] = 1U;
    __Vilp1 = 0x000000b2U;
    while ((__Vilp1 <= 0x000000ffU)) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[__Vilp1] = 0U;
        __Vilp1 = ((IData)(1U) + __Vilp1);
    }
    ++(vlSymsp->__Vcoverage[4410]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[0U] = 0xffffU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[1U] = 0xfc10U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[2U] = 0xf83eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[3U] = 0xf48aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[4U] = 0xf0f1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[5U] = 0xed73U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[6U] = 0xea0fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[7U] = 0xe6c3U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[8U] = 0xe38eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[9U] = 0xe070U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[10U] = 0xdd68U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[11U] = 0xda74U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[12U] = 0xd794U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[13U] = 0xd4c7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[14U] = 0xd20dU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[15U] = 0xcf64U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[16U] = 0xcccdU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[17U] = 0xca46U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[18U] = 0xc7ceU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[19U] = 0xc566U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[20U] = 0xc30cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[21U] = 0xc0c1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[22U] = 0xbe83U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[23U] = 0xbc52U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[24U] = 0xba2fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[25U] = 0xb817U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[26U] = 0xb60bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[27U] = 0xb40bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[28U] = 0xb216U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[29U] = 0xb02cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[30U] = 0xae4cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[31U] = 0xac77U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[32U] = 0xaaabU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[33U] = 0xa8e8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[34U] = 0xa72fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[35U] = 0xa57fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[36U] = 0xa3d7U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[37U] = 0xa238U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[38U] = 0xa0a1U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[39U] = 0x9f11U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[40U] = 0x9d8aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[41U] = 0x9c0aU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[42U] = 0x9a91U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[43U] = 0x991fU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[44U] = 0x97b4U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[45U] = 0x9650U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[46U] = 0x94f2U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[47U] = 0x939bU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[48U] = 0x9249U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[49U] = 0x90feU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[50U] = 0x8fb8U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[51U] = 0x8e78U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[52U] = 0x8d3eU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[53U] = 0x8c09U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[54U] = 0x8ad9U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[55U] = 0x89aeU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[56U] = 0x8889U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[57U] = 0x8768U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[58U] = 0x864cU;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[59U] = 0x8534U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[60U] = 0x8421U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[61U] = 0x8312U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[62U] = 0x8208U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[63U] = 0x8102U;
    ++(vlSymsp->__Vcoverage[4548]);
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_final(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_final\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_attn_core_top_mseed___024root___eval_phase__stl(Vtb_attn_core_top_mseed___024root* vlSelf);

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_settle(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_settle\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_attn_core_top_mseed___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 4, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_attn_core_top_mseed___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_triggers_vec__stl(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_triggers_vec__stl\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vtb_attn_core_top_mseed___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_attn_core_top_mseed___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_attn_core_top_mseed___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___trigger_anySet__stl\n"); );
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

extern const VlWide<8>/*255:0*/ Vtb_attn_core_top_mseed__ConstPool__CONST_h9e67c271_0;
void Vtb_attn_core_top_mseed___024root____Vdpiimwrap_tb_attn_core_top_mseed__DOT__dpi_qkv_TOP(IData/*31:0*/ mat, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ &dpi_qkv__Vfuncrtn);

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___stl_sequent__TOP__0(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___stl_sequent__TOP__0\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<8>/*255:0*/ __Vtemp_1;
    VlWide<8>/*255:0*/ __Vtemp_2;
    VlWide<8>/*255:0*/ __Vtemp_3;
    VlWide<8>/*255:0*/ __Vtemp_4;
    // Body
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_clk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 0, vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_clk);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_clk 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_clk;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 3, vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_rst_n);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__sys_rst_n 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__sys_rst_n;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__i_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 8, vlSelfRef.tb_attn_core_top_mseed__DOT__i_start, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__i_start;
    }
    if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 60, 
                               VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_valid 
            = VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__q_ptr);
    }
    if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 62, 
                               VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_valid 
            = VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__k_ptr);
    }
    if ((VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 64, 
                               VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr), vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_valid 
            = VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_attn_core_top_mseed__DOT__v_ptr);
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_data))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 72, vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_data);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_data 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_data;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 88, vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_o_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_wr_idx))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 170, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_wr_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_wr_idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__fsm_state))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 190, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__fsm_state);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__fsm_state 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
    }
    if ((0x0000001fU & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed) 
                        ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__out_c)))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 210, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__out_c);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__out_c 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_wr_idx))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 220, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_wr_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_wr_idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_wr_idx))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 240, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_wr_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_wr_idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt;
    }
    if ((0x0000001fU & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res) 
                        ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_wr_idx)))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 270, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_wr_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_wr_idx 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_rd_idx))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 280, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_rd_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_rd_idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j;
    }
    if ((0x0000001fU & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch) 
                        ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_rd_idx)))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 290, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_rd_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_rd_idx 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_full))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 300, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_full);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_full 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_full))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 302, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_full);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_full 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row_full))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 304, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row_full);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row_full 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 306, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid;
    }
    if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_full))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 308, 
                               (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_full);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_full 
            = (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 310, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_result_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 312, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_result_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_result_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__raw_score)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 1850, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__raw_score);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__raw_score 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_score)) {
        VL_COV_TOGGLE_CHG_ST_I(22, vlSymsp->__Vcoverage + 1914, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_score);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_score 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_val)) {
        VL_COV_TOGGLE_CHG_ST_I(22, vlSymsp->__Vcoverage + 2002, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_val);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_val 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2046, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 2048, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2112, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_sum)) {
        VL_COV_TOGGLE_CHG_ST_I(24, vlSymsp->__Vcoverage + 2114, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_sum);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_sum 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2162, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 2164, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l;
    }
    if ((1U ^ ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
               ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_buf_rdy_unused)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2774, 
                               (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_buf_rdy_unused);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_buf_rdy_unused 
            = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)));
    }
    if ((1U ^ ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q) 
               ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_rdy_unused)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2776, 
                               (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_rdy_unused);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_rdy_unused 
            = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
    }
    if ((1U ^ ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q) 
               ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_rdy_unused)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2778, 
                               (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_rdy_unused);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_rdy_unused 
            = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__o_pass_unused 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__o_pass_unused)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 2780, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__o_pass_unused, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__o_pass_unused);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__o_pass_unused 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__o_pass_unused;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__q_ingest_cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 2864, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__q_ingest_cnt);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__q_ingest_cnt 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2874, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2886, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_res))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2898, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_res);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_res 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_res))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2910, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_res);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_res 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_res))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2922, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_res);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_res 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_v_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2934, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_v_q);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_v_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__inv_l_done))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2936, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__inv_l_done);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__inv_l_done 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_feed))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2938, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_feed);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_feed 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_out))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 2950, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_out);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_out 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__row_i))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 2962, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__row_i);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__row_i 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i;
    }
    if (((0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch)) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2972, 
                               (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch_en);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch_en 
            = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch));
    }
    if (((0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 2974, 
                               (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch_en);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch_en 
            = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__wr_ptr))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 3657, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__wr_ptr);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__wr_ptr 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT____Vtogcov__wr_cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 3683, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT____Vtogcov__wr_cnt);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT____Vtogcov__wr_cnt 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT____Vtogcov__wr_cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 3718, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT____Vtogcov__wr_cnt);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT____Vtogcov__wr_cnt 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s0_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 3753, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s0_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s0_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4180, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid;
    }
    if ((0x0000001fffffffffULL & (VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                              (0x0000001fffffffffULL 
                                               & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score))) 
                                  ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__prod))) {
        VL_COV_TOGGLE_CHG_ST_Q(37, vlSymsp->__Vcoverage + 4265, 
                               VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                           (0x0000001fffffffffULL 
                                            & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score))), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__prod);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__prod 
            = (0x0000001fffffffffULL & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                   (0x0000001fffffffffULL 
                                                    & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score))));
    }
    if ((0x003fffffU & ((IData)(VL_SHIFTRS_QQI(64,64,32, 
                                               (0x0000000000008000ULL 
                                                + VL_EXTENDS_QQ(64,37, 
                                                                (0x0000001fffffffffULL 
                                                                 & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                                               (0x0000001fffffffffULL 
                                                                                & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score)))))), 0x00000010U)) 
                        ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__scaled_c))) {
        VL_COV_TOGGLE_CHG_ST_I(22, vlSymsp->__Vcoverage + 4339, (IData)(
                                                                        VL_SHIFTRS_QQI(64,64,32, 
                                                                                (0x0000000000008000ULL 
                                                                                + 
                                                                                VL_EXTENDS_QQ(64,37, 
                                                                                (0x0000001fffffffffULL 
                                                                                & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                                                (0x0000001fffffffffULL 
                                                                                & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score)))))), 0x00000010U)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__scaled_c);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__scaled_c 
            = (0x003fffffU & (IData)(VL_SHIFTRS_QQI(64,64,32, 
                                                    (0x0000000000008000ULL 
                                                     + 
                                                     VL_EXTENDS_QQ(64,37, 
                                                                   (0x0000001fffffffffULL 
                                                                    & VL_MULS_QQQ(37, 0x0000000000002d41ULL, 
                                                                                (0x0000001fffffffffULL 
                                                                                & VL_EXTENDS_QI(37,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score)))))), 0x00000010U)));
    }
    if ((1U & (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                >> 4U) ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_rd_valid)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4406, 
                               ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                                >> 4U), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_rd_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_rd_valid 
            = (1U & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                     >> 4U));
    }
    if ((1U & (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                >> 3U) ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_clr)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4408, 
                               ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                                >> 3U), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_clr);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_clr 
            = (1U & ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state) 
                     >> 3U));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__fill_cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 4516, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__fill_cnt);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__fill_cnt 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_q))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSymsp->__Vcoverage + 4619, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_q);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_q))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 4625, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_q);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__v_s1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4637, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__v_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__v_s1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_q)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 4888, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_q);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__v_s1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4952, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__v_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__v_s1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)));
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
         [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_j)) {
        VL_COV_TOGGLE_CHG_ST_I(22, vlSymsp->__Vcoverage + 1958, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
                               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_j);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_j 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
            [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
         [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))] 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j_rd))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 2080, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
                               [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j_rd);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j_rd 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf
            [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem
         [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed))] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__oacc_elem)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 2196, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem
                               [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed))], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__oacc_elem);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__oacc_elem 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem
            [(0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed))];
    }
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
    if (VL_LTS_III(32, 0x0000007fU, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q)) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c = 0x7fU;
        ++(vlSymsp->__Vcoverage[4972]);
    } else if (VL_GTS_III(32, 0xffffff80U, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q)) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c = 0x80U;
        ++(vlSymsp->__Vcoverage[4970]);
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q);
        ++(vlSymsp->__Vcoverage[4971]);
    }
    ++(vlSymsp->__Vcoverage[4973]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en 
        = ((0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
           & (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_row_start 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q) 
           & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_recip_lut__i_l_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid) 
           & (0U != vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum));
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[0U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 3764, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[0U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[0U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[1U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 3816, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[1U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[1U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[2U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 3868, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[2U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[2U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[3U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 3920, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[3U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[3U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[4U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 3972, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[4U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[4U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[5U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 4024, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[5U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[5U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[6U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 4076, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[6U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[6U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[7U])) {
        VL_COV_TOGGLE_CHG_ST_I(26, vlSymsp->__Vcoverage + 4128, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[7U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[7U];
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1 
        = (0x0000ffffffffffffULL & VL_MULS_QQQ(48, 
                                               (0x0000ffffffffffffULL 
                                                & VL_EXTENDS_QI(48,32, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem
                                                                [
                                                                (0x0000001fU 
                                                                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed))])), 
                                               (0x0000ffffffffffffULL 
                                                & VL_EXTENDS_QI(48,17, (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l)))));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid) 
           & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid) 
           & (0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 = 0U;
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> 0x10U))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
        ++(vlSymsp->__Vcoverage[4615]);
    } else {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    ++(vlSymsp->__Vcoverage[4617]);
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
        ++(vlSymsp->__Vcoverage[4615]);
    } else {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    ++(vlSymsp->__Vcoverage[4617]);
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
        ++(vlSymsp->__Vcoverage[4615]);
    } else {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    ++(vlSymsp->__Vcoverage[4617]);
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
        ++(vlSymsp->__Vcoverage[4615]);
    } else {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    ++(vlSymsp->__Vcoverage[4617]);
    if ((0U != (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
                >> (0x0000001fU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)))))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1)));
        ++(vlSymsp->__Vcoverage[4615]);
    } else {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    ++(vlSymsp->__Vcoverage[4617]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full 
        = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum 
           >> (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1 
        = (0x0000003fU & (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full 
                          >> 9U));
    ++(vlSymsp->__Vcoverage[4618]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff 
        = (0x007fffffU & (VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val) 
                          - VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
                                          [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j])));
    if (VL_GTS_III(32, 0U, VL_EXTENDS_II(32,23, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx = 0U;
        ++(vlSymsp->__Vcoverage[4475]);
    } else if (VL_LTS_III(23, 0x000000ffU, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff)) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx = 0xffU;
        ++(vlSymsp->__Vcoverage[4473]);
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx 
            = (0x000000ffU & vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff);
        ++(vlSymsp->__Vcoverage[4474]);
    }
    ++(vlSymsp->__Vcoverage[4476]);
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
                ++(vlSymsp->__Vcoverage[2978]);
            } else {
                ++(vlSymsp->__Vcoverage[2979]);
            }
            ++(vlSymsp->__Vcoverage[2980]);
        } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) 
                 & ((0U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i)) 
                    | (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 4U;
                ++(vlSymsp->__Vcoverage[2981]);
            } else {
                ++(vlSymsp->__Vcoverage[2982]);
            }
            ++(vlSymsp->__Vcoverage[2984]);
        } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 8U;
                ++(vlSymsp->__Vcoverage[2985]);
            } else {
                ++(vlSymsp->__Vcoverage[2986]);
            }
            ++(vlSymsp->__Vcoverage[2987]);
        } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0010U;
                ++(vlSymsp->__Vcoverage[2988]);
            } else {
                ++(vlSymsp->__Vcoverage[2989]);
            }
            ++(vlSymsp->__Vcoverage[2993]);
        } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0020U;
                ++(vlSymsp->__Vcoverage[2994]);
            } else {
                ++(vlSymsp->__Vcoverage[2995]);
            }
            ++(vlSymsp->__Vcoverage[2996]);
        } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0040U;
                ++(vlSymsp->__Vcoverage[2997]);
            } else {
                ++(vlSymsp->__Vcoverage[2998]);
            }
            ++(vlSymsp->__Vcoverage[3002]);
        } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
                  & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0080U;
                ++(vlSymsp->__Vcoverage[3003]);
            } else {
                ++(vlSymsp->__Vcoverage[3004]);
            }
            ++(vlSymsp->__Vcoverage[3009]);
        } else {
            if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
                 & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
                vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 0x0100U;
                ++(vlSymsp->__Vcoverage[3010]);
            } else {
                ++(vlSymsp->__Vcoverage[3011]);
            }
            ++(vlSymsp->__Vcoverage[3016]);
        }
    } else if ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
        if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))) {
            ++(vlSymsp->__Vcoverage[3019]);
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_0 = 0x0200U;
        } else {
            ++(vlSymsp->__Vcoverage[3020]);
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_0 = 2U;
        }
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_0;
        ++(vlSymsp->__Vcoverage[3021]);
    } else if ((0x0200U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 1U;
        ++(vlSymsp->__Vcoverage[3022]);
    } else {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = 1U;
        ++(vlSymsp->__Vcoverage[3023]);
    }
    if (VL_UNLIKELY(((1U & (~ VL_ONEHOT_I(((((((0x0200U 
                                                == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                               << 4U) 
                                              | (((0x0100U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                  << 3U) 
                                                 | ((0x0080U 
                                                     == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                    << 2U))) 
                                             | (((0x0040U 
                                                  == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                 << 1U) 
                                                | (0x0020U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) 
                                            << 5U) 
                                           | ((((0x0010U 
                                                 == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                << 4U) 
                                               | (((8U 
                                                    == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                   << 3U) 
                                                  | ((4U 
                                                      == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                     << 2U))) 
                                              | (((2U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                  << 1U) 
                                                 | (1U 
                                                    == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))))))))))) {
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
            }
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[2983]);
    }
    if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res)) 
         & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid))) {
        ++(vlSymsp->__Vcoverage[2990]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid)))) {
        ++(vlSymsp->__Vcoverage[2991]);
    }
    if ((0x20U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res))) {
        ++(vlSymsp->__Vcoverage[2992]);
    }
    if (((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt)) 
         & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q))) {
        ++(vlSymsp->__Vcoverage[2999]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3000]);
    }
    if ((0x20U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt))) {
        ++(vlSymsp->__Vcoverage[3001]);
    }
    if ((((0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)) 
          & (0x20U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) 
         & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done))) {
        ++(vlSymsp->__Vcoverage[3005]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done)))) {
        ++(vlSymsp->__Vcoverage[3006]);
    }
    if ((0x20U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res))) {
        ++(vlSymsp->__Vcoverage[3007]);
    }
    if ((0x20U != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch))) {
        ++(vlSymsp->__Vcoverage[3008]);
    }
    if (((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out)) 
         & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid))) {
        ++(vlSymsp->__Vcoverage[3012]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_o_valid)))) {
        ++(vlSymsp->__Vcoverage[3014]);
    }
    if ((0x1fU != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out))) {
        ++(vlSymsp->__Vcoverage[3015]);
    }
    if ((0x1fU == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))) {
        ++(vlSymsp->__Vcoverage[3017]);
    }
    if ((0x1fU != (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i))) {
        ++(vlSymsp->__Vcoverage[3018]);
    }
    ++(vlSymsp->__Vcoverage[3024]);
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
    ++(vlSymsp->__Vcoverage[97]);
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM
        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q];
    if ((0U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm;
        ++(vlSymsp->__Vcoverage[4703]);
    } else {
        vlSelfRef.__Vfunc_round_half_up__7__f = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q;
        vlSelfRef.__Vfunc_round_half_up__7__v = (QData)((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm));
        ++(vlSymsp->__Vcoverage[4984]);
        vlSelfRef.__Vfunc_round_half_up__7__half = 
            VL_SHIFTL_QQI(64,64,32, 1ULL, (vlSelfRef.__Vfunc_round_half_up__7__f 
                                           - (IData)(1U)));
        ++(vlSymsp->__Vcoverage[4704]);
        vlSelfRef.__Vfunc_round_half_up__7__sum = (vlSelfRef.__Vfunc_round_half_up__7__v 
                                                   + vlSelfRef.__Vfunc_round_half_up__7__half);
        vlSelfRef.__Vfunc_round_half_up__7__res = VL_SHIFTRS_QQI(64,64,32, vlSelfRef.__Vfunc_round_half_up__7__sum, vlSelfRef.__Vfunc_round_half_up__7__f);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____VlemCall_0__round_half_up 
            = vlSelfRef.__Vfunc_round_half_up__7__res;
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c 
            = (0x0000ffffU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____VlemCall_0__round_half_up));
    }
    ++(vlSymsp->__Vcoverage[4705]);
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[0U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[0U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3145, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[0U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[0U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[0U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[1U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[1U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3161, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[1U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[1U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[1U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[2U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[2U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3177, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[2U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[2U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[2U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[3U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[3U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3193, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[3U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[3U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[3U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[4U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[4U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3209, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[4U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[4U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[4U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[5U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[5U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3225, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[5U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[5U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[5U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[6U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[6U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3241, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[6U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[6U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[6U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[7U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[7U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3257, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[7U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[7U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[7U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[8U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[8U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3273, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[8U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[8U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[8U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[8U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[9U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[9U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3289, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[9U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[9U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[9U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[9U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[10U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[10U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3305, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[10U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[10U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[10U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[10U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[11U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[11U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3321, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[11U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[11U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[11U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[11U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[12U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[12U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3337, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[12U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[12U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[12U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[12U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[13U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[13U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3353, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[13U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[13U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[13U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[13U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[14U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[14U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3369, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[14U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[14U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[14U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[14U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[15U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[15U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3385, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[15U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[15U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[15U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[15U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[16U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[16U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3401, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[16U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[16U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[16U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[16U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[17U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[17U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3417, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[17U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[17U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[17U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[17U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[18U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[18U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3433, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[18U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[18U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[18U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[18U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[19U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[19U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3449, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[19U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[19U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[19U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[19U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[20U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[20U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3465, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[20U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[20U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[20U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[20U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[21U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[21U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3481, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[21U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[21U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[21U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[21U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[22U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[22U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3497, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[22U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[22U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[22U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[22U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[23U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[23U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3513, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[23U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[23U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[23U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[23U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[24U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[24U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3529, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[24U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[24U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[24U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[24U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[25U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[25U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3545, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[25U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[25U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[25U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[25U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[26U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[26U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3561, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[26U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[26U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[26U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[26U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[27U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[27U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3577, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[27U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[27U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[27U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[27U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[28U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[28U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3593, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[28U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[28U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[28U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[28U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[29U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[29U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3609, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[29U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[29U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[29U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[29U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[30U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[30U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3625, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[30U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[30U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[30U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[30U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[31U] 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[31U])) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 3641, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[31U], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[31U]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[31U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[31U];
    }
    if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
        ++(vlSymsp->__Vcoverage[3047]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_1 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch));
    } else {
        ++(vlSymsp->__Vcoverage[3048]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_1 
            = (0x0000001fU & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch));
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____VlemCond_1;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_done = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume = 0U;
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
            ++(vlSymsp->__Vcoverage[3025]);
        } else if ((2U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
            ++(vlSymsp->__Vcoverage[3032]);
        } else if ((4U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en 
                = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch));
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 0U;
            ++(vlSymsp->__Vcoverage[3035]);
        } else if ((8U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
            ++(vlSymsp->__Vcoverage[3038]);
        } else if ((0x0010U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            ++(vlSymsp->__Vcoverage[3039]);
        } else if ((0x0020U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 1U;
            ++(vlSymsp->__Vcoverage[3040]);
        } else if ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 1U;
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en 
                = (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch));
            ++(vlSymsp->__Vcoverage[3041]);
        } else {
            vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = 1U;
            ++(vlSymsp->__Vcoverage[3042]);
        }
    } else if ((0x0100U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume = 1U;
        ++(vlSymsp->__Vcoverage[3043]);
    } else if ((0x0200U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))) {
        vlSelfRef.tb_attn_core_top_mseed__DOT__o_done = 1U;
        ++(vlSymsp->__Vcoverage[3044]);
    } else {
        ++(vlSymsp->__Vcoverage[3045]);
    }
    if (VL_UNLIKELY(((1U & (~ VL_ONEHOT_I(((((((0x0200U 
                                                == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                               << 4U) 
                                              | (((0x0100U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                  << 3U) 
                                                 | ((0x0080U 
                                                     == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                    << 2U))) 
                                             | (((0x0040U 
                                                  == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                 << 1U) 
                                                | (0x0020U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)))) 
                                            << 5U) 
                                           | ((((0x0010U 
                                                 == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                << 4U) 
                                               | (((8U 
                                                    == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                   << 3U) 
                                                  | ((4U 
                                                      == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                     << 2U))) 
                                              | (((2U 
                                                   == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
                                                  << 1U) 
                                                 | (1U 
                                                    == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))))))))))) {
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
                VL_WRITEF_NX("[%0t] %%Error: ctrl_fsm.sv:151: Assertion failed in %m: unique case, but multiple matches found for '10'h%X'\n",4, 'M',vlSymsp->name(),"tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", 'T',-12
                             , '#',64,VL_TIME_UNITED_Q(1)
                             , '#',10,(IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state));
                VL_STOP_MT("/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 151, "");
            }
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3026]);
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q) {
        ++(vlSymsp->__Vcoverage[3027]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3028]);
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q) {
        ++(vlSymsp->__Vcoverage[3029]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3030]);
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q) {
        ++(vlSymsp->__Vcoverage[3031]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3033]);
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q) {
        ++(vlSymsp->__Vcoverage[3034]);
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)))) {
        ++(vlSymsp->__Vcoverage[3036]);
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q) {
        ++(vlSymsp->__Vcoverage[3037]);
    }
    ++(vlSymsp->__Vcoverage[3046]);
    __Vtemp_1[0U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[0U]);
    __Vtemp_1[1U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[1U]);
    __Vtemp_1[2U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[2U]);
    __Vtemp_1[3U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[3U]);
    __Vtemp_1[4U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[4U]);
    __Vtemp_1[5U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[5U]);
    __Vtemp_1[6U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[6U]);
    __Vtemp_1[7U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[7U]);
    if (__Vtemp_1) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSymsp->__Vcoverage + 314, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row[7U];
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__tree_sum_c)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 4191, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__tree_sum_c);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__tree_sum_c 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__int8_c))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 4954, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__int8_c);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__int8_c 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__elem_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 168, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__elem_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__elem_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_row_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_row_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 160, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_row_start, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_row_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_row_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_row_start;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_recip_lut__i_l_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__i_l_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4546, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_recip_lut__i_l_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__i_l_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__i_l_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_recip_lut__i_l_valid;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__prod_s1)) {
        VL_COV_TOGGLE_CHG_ST_Q(48, vlSymsp->__Vcoverage + 4727, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__prod_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__prod_s1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1;
    }
    if (((IData)(VL_SHIFTRS_QQI(64,64,32, (0x0000000040000000ULL 
                                           + VL_EXTENDS_QQ(64,48, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1)), 0x0000001fU)) 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_s1)) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSymsp->__Vcoverage + 4823, (IData)(
                                                                        VL_SHIFTRS_QQI(64,64,32, 
                                                                                (0x0000000040000000ULL 
                                                                                + 
                                                                                VL_EXTENDS_QQ(64,48, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1)), 0x0000001fU)), vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_s1 
            = (IData)(VL_SHIFTRS_QQI(64,64,32, (0x0000000040000000ULL 
                                                + VL_EXTENDS_QQ(64,48, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1)), 0x0000001fU));
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__row_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 158, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__row_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__row_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scv_row_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 162, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scv_row_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scv_row_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_s1))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSymsp->__Vcoverage + 4549, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_s1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__mant_full)) {
        VL_COV_TOGGLE_CHG_ST_I(24, vlSymsp->__Vcoverage + 4555, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__mant_full);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__mant_full 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_s1))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSymsp->__Vcoverage + 4603, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_s1);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_s1 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff 
         ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__d_diff)) {
        VL_COV_TOGGLE_CHG_ST_I(23, vlSymsp->__Vcoverage + 4411, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__d_diff);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__d_diff 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__idx))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 4457, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx;
    }
    if ((vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM
         [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx] 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__exp_rom_q))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 4477, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM
                               [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx], vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__exp_rom_q);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__exp_rom_q 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM
            [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx];
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__next_state))) {
        VL_COV_TOGGLE_CHG_ST_I(10, vlSymsp->__Vcoverage + 2844, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__next_state);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__next_state 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__i_q_data) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_data))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 12, vlSelfRef.tb_attn_core_top_mseed__DOT__i_q_data, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_data);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_q_data 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__i_q_data;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__i_k_data) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_data))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 28, vlSelfRef.tb_attn_core_top_mseed__DOT__i_k_data, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_data);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_k_data 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__i_k_data;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__i_v_data) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_data))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSymsp->__Vcoverage + 44, vlSelfRef.tb_attn_core_top_mseed__DOT__i_v_data, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_data);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__i_v_data 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__i_v_data;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__recip_norm))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 4639, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__recip_norm);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__recip_norm 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__inv_l_c))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSymsp->__Vcoverage + 4671, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__inv_l_c);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__inv_l_c 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__kv_rd_idx))) {
        VL_COV_TOGGLE_CHG_ST_I(5, vlSymsp->__Vcoverage + 260, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__kv_rd_idx);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__kv_rd_idx 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx;
    }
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
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_q_ready))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 66, vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_q_ready);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_q_ready 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_k_ready))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 68, vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_k_ready);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_k_ready 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_v_ready))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 70, vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_v_ready);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_v_ready 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__o_done) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_done))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 10, vlSelfRef.tb_attn_core_top_mseed__DOT__o_done, vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_done);
        vlSelfRef.tb_attn_core_top_mseed__DOT____Vtogcov__o_done 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__o_done;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 156, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_en);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_en 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__clr_problem))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 164, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__clr_problem);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__clr_problem 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_consume))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 166, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_consume);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_consume 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__phase_sel))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 154, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__phase_sel);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__phase_sel 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel;
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid 
        = ((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_max_tracker__i_row_start 
        = ((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start 
        = ((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start));
    __Vtemp_2[0U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[0U]);
    __Vtemp_2[1U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[1U]);
    __Vtemp_2[2U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[2U]);
    __Vtemp_2[3U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[3U]);
    __Vtemp_2[4U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[4U]);
    __Vtemp_2[5U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[5U]);
    __Vtemp_2[6U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[6U]);
    __Vtemp_2[7U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[7U]);
    if (__Vtemp_2) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSymsp->__Vcoverage + 826, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U];
    }
    __Vtemp_3[0U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[0U]);
    __Vtemp_3[1U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[1U]);
    __Vtemp_3[2U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[2U]);
    __Vtemp_3[3U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[3U]);
    __Vtemp_3[4U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[4U]);
    __Vtemp_3[5U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[5U]);
    __Vtemp_3[6U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[6U]);
    __Vtemp_3[7U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[7U]);
    if (__Vtemp_3) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSymsp->__Vcoverage + 1338, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U];
    }
    if (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel) {
        ++(vlSymsp->__Vcoverage[2772]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row[7U];
    } else {
        ++(vlSymsp->__Vcoverage[2773]);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row[7U];
    }
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[0U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[1U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[2U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[3U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[4U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[5U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[6U];
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____VlemCond_0[7U];
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__i_raw_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4263, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__i_raw_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__i_raw_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_max_tracker__i_row_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_max_tracker__DOT____Vtogcov__i_row_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4391, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_max_tracker__i_row_start, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_max_tracker__DOT____Vtogcov__i_row_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_max_tracker__DOT____Vtogcov__i_row_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_max_tracker__i_row_start;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_wv_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4713, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_wv_valid);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_wv_valid 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid;
    }
    if (((IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start) 
         ^ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_row_start))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSymsp->__Vcoverage + 4715, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_row_start);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_row_start 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start;
    }
    __Vtemp_4[0U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[0U]);
    __Vtemp_4[1U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[1U]);
    __Vtemp_4[2U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[2U]);
    __Vtemp_4[3U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[3U]);
    __Vtemp_4[4U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[4U]);
    __Vtemp_4[5U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[5U]);
    __Vtemp_4[6U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[6U]);
    __Vtemp_4[7U] = (vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U] 
                     ^ vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[7U]);
    if (__Vtemp_4) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSymsp->__Vcoverage + 2260, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b);
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[0U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[0U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[1U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[1U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[2U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[2U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[3U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[3U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[4U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[4U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[5U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[5U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[6U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[6U];
        vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b[7U] 
            = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b[7U];
    }
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_stl(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_stl\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_attn_core_top_mseed___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_attn_core_top_mseed___024root___eval_phase__stl(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_phase__stl\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_attn_core_top_mseed___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_attn_core_top_mseed___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_attn_core_top_mseed___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_attn_core_top_mseed___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_attn_core_top_mseed___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_attn_core_top_mseed___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_attn_core_top_mseed.sys_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_attn_core_top_mseed.sys_rst_n)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___ctor_var_reset(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___ctor_var_reset\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_attn_core_top_mseed__DOT__SEED = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_attn_core_top_mseed__DOT__sys_rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13794898272468054481ull);
    vlSelf->tb_attn_core_top_mseed__DOT__i_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11157067767212447749ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18069671971668146337ull);
    vlSelf->tb_attn_core_top_mseed__DOT__i_q_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12442952283509698733ull);
    vlSelf->tb_attn_core_top_mseed__DOT__i_k_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3611112302379786745ull);
    vlSelf->tb_attn_core_top_mseed__DOT__i_v_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10358997148965810752ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_q_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8491555877263202883ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_k_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18271119694007199488ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_v_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8480308500432225653ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_o_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13894449264264237378ull);
    vlSelf->tb_attn_core_top_mseed__DOT__o_o_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9954634865336287471ull);
    vlSelf->tb_attn_core_top_mseed__DOT__q_ptr = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__k_ptr = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__v_ptr = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__o_cnt = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__mismatches = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__cyc = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__row_done_cyc[__Vi0] = 0;
    }
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__sys_clk = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__sys_rst_n = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_done = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_q_data = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_k_data = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_v_data = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_q_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_k_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_v_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_q_ready = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_k_ready = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_v_ready = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_o_data = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__o_o_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT____Vtogcov__i_o_ready = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2562645871454477025ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3467202391957992654ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__row_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17150094328593428989ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_row_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12272048914830511656ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__scv_row_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3175585489327005365ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11944771806280323213ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__q_consume = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14701942795710938575ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7637168421275339754ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__m_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7393505921400836120ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9722880462591219719ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8121632591890632815ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__q_row, __VscopeHash, 16706084615109629158ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__k_row, __VscopeHash, 17637323877932032191ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__v_row, __VscopeHash, 11876878642978262016ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__raw_score = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5576275630808580628ull);
    VL_SCOPED_RAND_RESET_W(768, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__wv_bus, __VscopeHash, 8301006218713346901ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_score = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 2204024583705336053ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 6474600756714082073ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__scaled_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11876999988378718456ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_j = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3190878202214598374ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__exp_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5101408043321305874ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__l_sum = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 16942268817216654045ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__l_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15355480799822573371ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__inv_l = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 537879718076534083ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__op_b, __VscopeHash, 17318062775892946071ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__q_buf_rdy_unused = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3541362984878545277ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 126131765785603101ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2877719029751265335ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__o_pass_unused = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4172955143154383152ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_max_tracker__i_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_recip_lut__i_l_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__phase_sel = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_en = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scv_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__clr_problem = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_consume = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__elem_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_wr_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__fsm_state = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__out_c = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_wr_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_wr_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__kv_rd_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_wr_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_rd_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_rd_idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_full = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_full = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row_full = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__wbuf_full = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__dot_result_valid = 0;
    VL_ZERO_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_row);
    VL_ZERO_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_row);
    VL_ZERO_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_row);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__raw_score = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_score = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__score_j = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__m_val = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__scaled_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_j_rd = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__exp_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_sum = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__l_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__inv_l = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__oacc_elem = 0;
    VL_ZERO_RESET_W(256, vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__op_b);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__q_buf_rdy_unused = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__k_buf_rdy_unused = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__v_buf_rdy_unused = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vtogcov__o_pass_unused = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 7721466626811314959ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 15813858136112906892ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__k_ingest_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 6001307472132638276ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__v_ingest_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 6187150374563503801ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__q_ingest_cnt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8875652237560579669ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 6286384526676690635ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12041711517386698944ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 9617808034168254336ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 5636280050996958809ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_res = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 14051706548393532795ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_res = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 201382780121793068ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_v_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13014487470388237346ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__inv_l_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12391309403029662307ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 3933530825790616081ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_out = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 9621560064267772626ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__row_i = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6072065015884472211ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12911917611218838130ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__next_state = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__q_ingest_cnt = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_res = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_res = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_res = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__exp_v_q = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__inv_l_done = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_feed = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__norm_out = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__row_i = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__qkt_launch_en = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__scv_launch_en = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT____Vtogcov__req_stall = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1046382785118483970ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17010453453811145217ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2444275577116528528ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__q_row[__Vi0] = 0;
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT____Vtogcov__wr_ptr = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11511767753513585054ull);
        }
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 842920884665750847ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8004434518393740662ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT____Vtogcov__wr_cnt = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9786428056852701298ull);
        }
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 4818694963318744225ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14110940732479176796ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT____Vtogcov__wr_cnt = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vlvbound_h1f5631a2__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 7793020009972066134ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5258822809548124452ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum[__Vi0] = VL_SCOPED_RAND_RESET_I(26, __VscopeHash, 16171785328568862347ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 11480833410919502174ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16097163303136207269ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__tree_sum_c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6079569853663046537ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s0_valid = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_sum[__Vi0] = 0;
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__s1_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT____Vtogcov__tree_sum_c = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__i_raw_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__prod = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scale_unit__DOT____Vtogcov__scaled_c = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_max_tracker__DOT____Vtogcov__i_row_start = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 9607263326414784793ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13477049847724879731ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__d_diff = VL_SCOPED_RAND_RESET_I(23, __VscopeHash, 10871720557836747449ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11947791451144559740ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12818577290028568419ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 6158191407048061239ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_rd_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__i_clr = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__d_diff = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__idx = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__exp_rom_q = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT____Vtogcov__fill_cnt = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17462071998456103006ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_s1 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9424769591692737816ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__mant_full = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 13375922511611745630ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_s1 = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 9349947671931595301ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__e_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6985593714491225686ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 3742620503256991048ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__v_s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12390221117663144860ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3414500313713292633ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__inv_l_c = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10822590121100209005ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__i_l_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__mant_full = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__e_q = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__idx_q = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__v_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__recip_norm = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT____Vtogcov__inv_l_c = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17687748718638492018ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_wv_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT____Vtogcov__i_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__prod_s1 = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 13465102732511471928ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11192872651023559980ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10409143740679147549ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__int8_c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 439285395062335770ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__prod_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__norm_q = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__v_s1 = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT____Vtogcov__int8_c = 0;
    vlSelf->__Vfunc_round_half_up__7__v = 0;
    vlSelf->__Vfunc_round_half_up__7__f = 0;
    vlSelf->__Vfunc_round_half_up__7__half = 0;
    vlSelf->__Vfunc_round_half_up__7__sum = 0;
    vlSelf->__Vfunc_round_half_up__7__res = 0;
    vlSelf->__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res = 0;
    vlSelf->__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v0 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v1 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v2 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v3 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v4 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v5 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v6 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v7 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v8 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v9 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v10 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v11 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v12 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v13 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v14 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v15 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v16 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v17 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v18 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v19 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v20 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v21 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v22 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v23 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v24 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v25 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v26 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v27 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v28 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v29 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v30 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v31 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v32 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v33 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v34 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v35 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v36 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v37 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v38 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v39 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v40 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v41 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v42 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v43 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v44 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v45 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v46 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v47 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v48 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v49 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v50 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v51 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v52 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v53 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v54 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v55 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v56 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v57 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v58 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v59 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v60 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v61 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v62 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v63 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v64 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v65 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v66 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v67 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v68 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v69 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v70 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v71 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v72 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v73 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v74 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v75 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v76 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v77 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v78 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v79 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v80 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v81 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v82 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v83 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v84 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v85 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v86 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v87 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v88 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v89 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v90 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v91 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v92 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v93 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v94 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s0_prod__v95 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v0 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v0 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v1 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v2 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v3 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v4 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v5 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v6 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v7 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v8 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v9 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v10 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v11 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v12 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v13 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v14 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v15 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v16 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v17 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v18 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v19 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v20 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v21 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v22 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v23 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v24 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v25 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v26 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v27 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v28 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v29 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v30 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v31 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v8 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v32 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_sum__v9 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v33 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v34 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v35 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v36 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v37 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v38 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v39 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v40 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v41 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v42 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v43 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v44 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v45 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v46 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v47 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v48 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v49 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v50 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v51 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v52 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v53 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v54 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v55 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v56 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v57 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v58 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v59 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v60 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v61 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v62 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_dot_engine__DOT__s1_prod__v63 = 0;
    vlSelf->__VdlyVal__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    vlSelf->__VdlyDim0__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    vlSelf->__VdlySet__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf__v0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_attn_core_top_mseed__DOT__sys_rst_n__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___configure_coverage(Vtb_attn_core_top_mseed___024root* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___configure_coverage\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 16, 9, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "sys_clk");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 16, 19, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "16");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 17, 9, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "sys_rst_n");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 18, 23, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_clk==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 18, 23, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_clk==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 18, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "18");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[8]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 20, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[10]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 21, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_done");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[12]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 22, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_q_data");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[28]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 22, 42, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_k_data");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[44]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 22, 52, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_v_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[60]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 23, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_q_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[62]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 23, 43, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_k_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[64]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 23, 54, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_v_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[66]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 24, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_q_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[68]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 24, 43, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_k_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[70]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 24, 54, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_v_ready");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[72]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 25, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_o_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 26, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "o_o_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[90]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 27, 32, ".tb_attn_core_top_mseed", "v_toggle/tb_attn_core_top_mseed", "i_o_ready");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[92]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 45, 5, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "45");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[93]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 45, 6, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "45");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[94]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 45, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[95]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 45, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[96]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 44, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "44");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[97]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 47, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "47-50");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[98]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "57");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[99]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_q_valid==1 && o_q_ready==1 && (q_ptr < TOTAL)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[101]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((q_ptr < TOTAL)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[102]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(o_q_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[103]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 57, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_q_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[104]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "58");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[105]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[106]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_k_valid==1 && o_k_ready==1 && (k_ptr < TOTAL)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[107]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((k_ptr < TOTAL)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[108]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(o_k_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[109]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 58, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_k_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[110]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "59");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[111]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[112]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_v_valid==1 && o_v_ready==1 && (v_ptr < TOTAL)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[113]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((v_ptr < TOTAL)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[114]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(o_v_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[115]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 59, 34, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_v_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[116]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 54, 5, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "54-55");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[117]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 54, 6, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "56");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[118]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 54, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[119]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 54, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[120]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 53, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "53");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[121]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 73, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "73");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[122]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 73, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[123]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 74, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "74");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[124]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 74, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[125]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 14, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "70-72,75");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[126]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 15, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[127]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 41, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(o_o_valid==1 && i_o_ready==1 && (o_cnt < OTOTAL)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[128]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 41, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((o_cnt < OTOTAL)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[129]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 41, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(i_o_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[130]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 70, 41, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(o_o_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[131]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 68, 5, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "elsif", "68-69");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[132]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 68, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[133]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 68, 9, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[134]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 67, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "67");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[135]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 80, 5, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "80");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[136]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 80, 6, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[137]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 84, 5, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "84");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[138]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 89, 29, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((o_cnt < OTOTAL)==1 && (guard < 32'sh1e8480)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[139]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 89, 29, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((guard < 32'sh1e8480)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[140]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 89, 29, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((o_cnt < OTOTAL)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[141]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 89, 7, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "89");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[142]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 90, 7, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "90-91");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[143]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 90, 8, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[144]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 94, 5, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "94");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[145]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 95, 5, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "95-96");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[146]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 95, 6, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "98");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[147]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 106, 9, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "if", "106-107");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[148]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 106, 10, ".tb_attn_core_top_mseed", "v_branch/tb_attn_core_top_mseed", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[149]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 106, 20, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((rr > (N - 32'sh3))==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[150]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 106, 20, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((rr < 32'sh8)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[151]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 106, 20, ".tb_attn_core_top_mseed", "v_expr/tb_attn_core_top_mseed", "((rr < 32'sh8)==0 && (rr > (N - 32'sh3))==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[152]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 105, 7, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "105");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[153]), first, "/home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv", 79, 3, ".tb_attn_core_top_mseed", "v_line/tb_attn_core_top_mseed", "block", "79,81-88,94,100-103,105,109");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[8]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 13, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[10]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_done");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[12]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 16, 36, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_q_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[60]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 17, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_q_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[66]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_q_ready");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[28]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 19, 36, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_k_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[62]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 20, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_k_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[68]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 21, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_k_ready");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[44]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 22, 36, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_v_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[64]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 23, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_v_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[70]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 24, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_v_ready");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[72]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 26, 36, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_o_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 27, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_o_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[90]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 28, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "i_o_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[154]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 32, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "phase_sel");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[156]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 32, 33, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "dot_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[158]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 32, 41, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[160]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 32, 52, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "exp_row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[162]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 32, 67, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "scv_row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 33, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "clr_problem");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[166]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 33, 35, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "q_consume");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[168]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 33, 46, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "elem_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 35, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "ctrl_o_valid_obs");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[170]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 39, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "q_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[190]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 40, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "fsm_state");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[210]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 42, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "out_c");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[220]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 44, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "k_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[240]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 44, 32, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "v_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "kv_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[270]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 33, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "score_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 47, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "score_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 61, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "wbuf_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[290]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 74, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "wbuf_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[210]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 45, 87, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "oacc_idx");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[300]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 9, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "k_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[302]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 21, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "v_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[304]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 33, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "q_row_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[306]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 45, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "m_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[308]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 54, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "wbuf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[310]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 65, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "inv_l_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[312]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 47, 78, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "dot_result_valid");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[314]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 49, 29, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "q_row");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[826]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 49, 36, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "k_row");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[1338]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 49, 43, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "v_row");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[1850]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 50, 29, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "raw_score");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1914]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 52, 30, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "scaled_score");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1958]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 52, 44, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "score_j");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[2002]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 52, 53, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "m_val");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 53, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "scaled_valid");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2048]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 54, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "exp_j");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2080]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 54, 29, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "exp_j_rd");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2112]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 55, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "exp_valid");
    vlSelf->__vlCoverToggleInsert(0, 23, 1, &(vlSymsp->__Vcoverage[2114]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 56, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "l_sum");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2162]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 57, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "l_valid");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 58, 22, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "inv_l");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[2196]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 59, 28, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "oacc_elem");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[2260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 62, 28, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "op_b");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2772]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 63, 29, ".tb_attn_core_top_mseed.u_dut", "v_branch/attn_core_top", "cond_then", "63");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2773]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 63, 30, ".tb_attn_core_top_mseed.u_dut", "v_branch/attn_core_top", "cond_else", "63");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2774]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 90, 9, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "q_buf_rdy_unused");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2776]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 90, 27, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "k_buf_rdy_unused");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2778]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 90, 45, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "v_buf_rdy_unused");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[2780]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/top/attn_core_top.sv", 91, 28, ".tb_attn_core_top_mseed.u_dut", "v_toggle/attn_core_top", "o_pass_unused");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[8]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[10]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 19, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_done");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[60]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 21, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_q_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[62]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 22, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_k_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[64]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 23, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_v_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[66]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 25, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_q_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[68]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 26, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_k_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[70]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 27, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_v_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 29, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_o_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[90]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 30, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_o_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[300]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 32, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_k_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[302]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 33, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_v_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[304]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 34, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_q_row_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[306]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 35, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_m_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[308]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 36, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_wbuf_full");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[310]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 37, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_inv_l_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[312]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 38, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_dot_result_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 39, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_scaled_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 40, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "i_req_o_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[154]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 42, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_phase_sel");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[156]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 43, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_dot_en");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[170]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 44, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_q_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[220]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 45, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_k_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[240]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 46, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_v_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 47, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_kv_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[270]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 48, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_score_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 49, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_score_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 50, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_wbuf_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[290]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 51, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_wbuf_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[210]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 52, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_oacc_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[210]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 53, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_out_c");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[158]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 54, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[160]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 55, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_exp_row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[162]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 56, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_scv_row_start");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[168]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 57, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_elem_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 58, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_clr_problem");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[166]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 59, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_q_consume");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[190]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 60, 32, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "o_state");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[190]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 77, 11, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "state");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[2844]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 77, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "next_state");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[220]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 80, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "k_ingest_cnt");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[240]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 81, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "v_ingest_cnt");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[2864]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 82, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "q_ingest_cnt");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2874]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 84, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "qkt_launch");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 85, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "exp_j");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2886]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 86, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "scv_launch");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2898]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 88, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "qkt_res");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2910]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 89, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "scv_res");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2922]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 90, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "exp_res");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2934]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 91, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "exp_v_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2936]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 92, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "inv_l_done");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2938]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 94, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "norm_feed");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[2950]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 95, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "norm_out");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[2962]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 96, 22, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "row_i");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2972]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 99, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "qkt_launch_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2974]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 100, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "scv_launch_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[168]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 101, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "norm_feed_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2976]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 102, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_toggle/ctrl_fsm", "req_stall");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2978]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 116, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "116");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2979]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 116, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2980]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 116, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "116");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2981]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 118, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "118-119");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2982]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 118, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2983]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 118, 35, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_q_row_full==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2984]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 118, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "118");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2985]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 121, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "121");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2986]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 121, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2987]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 121, 13, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "121");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2988]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "123");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2989]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2990]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 47, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((qkt_res == N[5:0])==1 && i_m_valid==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2991]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 47, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_m_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2992]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 47, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((qkt_res == N[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2993]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 123, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "123");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2994]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 124, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "124");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2995]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 124, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2996]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 124, 13, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "124");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2997]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "125");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2998]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2999]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 34, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_wbuf_full==1 && i_v_buf_full==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3000]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 34, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3001]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 34, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_wbuf_full==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3002]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 125, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "125");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3003]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "127-128");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3004]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3005]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 78, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((scv_launch == N[5:0])==1 && (scv_res == N[5:0])==1 && inv_l_done==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3006]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 78, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(inv_l_done==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3007]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 78, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((scv_res == N[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3008]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 78, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((scv_launch == N[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3009]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 127, 16, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "127");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3010]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 18, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "130-131");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3011]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3012]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 68, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((norm_out == (DV - 32'sh1)[5:0])==1 && i_req_o_valid==1 && i_o_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3013]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 68, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_o_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3014]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 68, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_req_o_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3015]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 68, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((norm_out == (DV - 32'sh1)[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3016]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 130, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "130");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3017]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 133, 38, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((row_i == (N - 32'sh1)[4:0])==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3018]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 133, 38, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((row_i == (N - 32'sh1)[4:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3019]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 133, 56, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "cond_then", "133");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3020]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 133, 57, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "cond_else", "133");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3021]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 133, 16, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "133");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3022]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 134, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "134");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3023]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 135, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "135");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3024]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 113, 3, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "block", "113-115");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3025]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 152, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "152-153");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3026]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 156, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_q_row_full==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3027]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 156, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_q_row_full==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3028]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 157, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_k_buf_full==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3029]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 157, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_k_buf_full==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3030]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 158, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3031]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 158, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3032]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 155, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "155-158");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3033]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 161, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3034]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 161, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3035]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 160, 13, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "160-163");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3036]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 166, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3037]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 166, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_buf_full==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3038]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 165, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "165-166");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3039]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 168, 13, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "168");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3040]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 171, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "171-172");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3041]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 174, 16, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "174-176");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3042]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 178, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "178-179");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3043]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 181, 16, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "181-182");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3044]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 184, 14, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "184-185");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3045]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 187, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "case", "187");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 140, 3, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "block", "140,142-149,151");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3047]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 205, 60, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "cond_then", "205");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3048]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 205, 61, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "cond_else", "205");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3049]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 237, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "237-241");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3050]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 237, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3051]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 237, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_IDLE)==1 && i_start==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3052]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 237, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_start==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3053]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 237, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_IDLE)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3054]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 245, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "245");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3055]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 245, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3056]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 245, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_k_valid==1 && o_k_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3057]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 245, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(o_k_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3058]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 245, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_k_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3059]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 246, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "246");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3060]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 246, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3061]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 246, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_valid==1 && o_v_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3062]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 246, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(o_v_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3063]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 246, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_v_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3064]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 247, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "247");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3065]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 247, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3066]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 247, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_q_valid==1 && o_q_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3067]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 247, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(o_q_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3068]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 247, 21, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_q_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3069]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 250, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "250-251");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3070]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 250, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3071]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 250, 27, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_QKT)==1 && o_dot_en==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3072]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 250, 27, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(o_dot_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3073]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 250, 27, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_QKT)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3074]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "254-255");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3075]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3076]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 49, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_BAR1)==1 && i_scaled_valid==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3077]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 49, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_QKT)==1 && i_scaled_valid==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3078]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 49, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_scaled_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3079]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 254, 49, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_QKT)==0 && (state == ST_BAR1)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3080]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 260, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "260");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3081]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 260, 10, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "261");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3082]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 259, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "259");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3083]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 259, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3084]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 267, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "267-268");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3085]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 267, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3086]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 267, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(exp_v_q==1 && (exp_res < N[5:0])==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3087]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 267, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((exp_res < N[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3088]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 267, 19, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(exp_v_q==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3089]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 273, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "273-274");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3090]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 273, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3091]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 273, 25, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_inv_l_valid==1 && (exp_res == N[5:0])==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3092]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 273, 25, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((exp_res == N[5:0])==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3093]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 273, 25, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_inv_l_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3094]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 278, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "278-279");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3095]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 278, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3096]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 278, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==1 && o_dot_en==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3097]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 278, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(o_dot_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3098]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 278, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3099]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 282, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "282-283");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3100]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 282, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3101]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 282, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==1 && i_dot_result_valid==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3102]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 282, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_dot_result_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3103]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 282, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3104]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "287-288");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3105]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3106]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 44, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_NORM)==1 && norm_feed_en==1 && req_stall==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3107]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 44, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(req_stall==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3108]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 44, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(norm_feed_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3109]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 287, 44, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_NORM)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3110]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "291-292");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3111]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3112]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 45, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_NORM)==1 && i_req_o_valid==1 && i_o_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3113]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 45, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_o_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3114]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 45, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(i_req_o_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3115]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 291, 45, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_NORM)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3116]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 297, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "297-300");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3117]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 297, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3118]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 297, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_LOAD)==1 && (next_state == ST_QKT)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3119]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 297, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((next_state == ST_QKT)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3120]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 297, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_LOAD)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3121]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 303, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "303-305");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3122]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 303, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3123]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 303, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_BAR1)==1 && (next_state == ST_EXP)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3124]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 303, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((next_state == ST_EXP)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3125]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 303, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_BAR1)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3126]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 308, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "308-310");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3127]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 308, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3128]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 308, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_BAR2)==1 && (next_state == ST_SCOREV)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3129]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 308, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((next_state == ST_SCOREV)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3130]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 308, 28, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_BAR2)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3131]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 313, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "313-315");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3132]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 313, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3133]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 313, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==1 && (next_state == ST_NORM)==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3134]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 313, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((next_state == ST_NORM)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3135]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 313, 30, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "((state == ST_SCOREV)==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3136]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 320, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "320");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3137]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 320, 10, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3138]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 319, 7, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "319");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3139]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 319, 8, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3140]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 217, 5, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "if", "217-232");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3141]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 217, 6, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_branch/ctrl_fsm", "else", "233-234,266");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3142]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 217, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3143]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 217, 9, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_expr/ctrl_fsm", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3144]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/ctrl_fsm/ctrl_fsm.sv", 216, 3, ".tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "v_line/ctrl_fsm", "block", "216");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[12]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 10, 36, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "i_q_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[60]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "i_q_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2774]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "o_q_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[66]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "i_wr_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[166]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "i_row_consumed");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[314]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 17, 36, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "o_q_row");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[304]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "o_row_full");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3145]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[0]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3161]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[1]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3177]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[2]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3193]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[3]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3209]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[4]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3225]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[5]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3241]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[6]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3257]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[7]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3273]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[8]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3289]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[9]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3305]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[10]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3321]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[11]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3337]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[12]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3353]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[13]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3369]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[14]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3385]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[15]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3401]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[16]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3417]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[17]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3433]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[18]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3449]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[19]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3465]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[20]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3481]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[21]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3497]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[22]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3513]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[23]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3529]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[24]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3545]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[25]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3561]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[26]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3577]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[27]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3593]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[28]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3609]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[29]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3625]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[30]");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[3641]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 21, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "q_row[31]");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[3657]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 22, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "wr_ptr");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[304]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 23, 29, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_toggle/q_row_buf", "full_q");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3667]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 32, 5, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_line/q_row_buf", "block", "32-33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3668]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 30, 3, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_line/q_row_buf", "block", "30-32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3669]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 47, 9, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "if", "47-48");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3670]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 47, 10, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3671]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 16, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "if", "45-46,50");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3672]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 17, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3673]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 41, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(i_wr_en==1 && i_q_valid==1 && o_q_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3674]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 41, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(o_q_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3675]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 41, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(i_q_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3676]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 45, 41, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(i_wr_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3677]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 42, 7, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_line/q_row_buf", "elsif", "42-44");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3678]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 38, 5, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "if", "38-40");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3679]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 38, 6, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_branch/q_row_buf", "else", "41");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3680]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 38, 9, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3681]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 38, 9, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_expr/q_row_buf", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3682]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/q_row_buf/q_row_buf.sv", 37, 3, ".tb_attn_core_top_mseed.u_dut.u_q_row_buf", "v_line/q_row_buf", "block", "37");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[28]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 10, 36, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_k_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[62]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_k_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2776]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "o_k_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[68]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_wr_en");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[220]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_clr");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "i_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[826]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 19, 36, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "o_k_row");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[300]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 20, 32, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "o_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[3683]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 24, 29, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "wr_cnt");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[300]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 25, 29, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_toggle/k_buf", "full_q");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3703]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 33, 5, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_line/k_buf", "block", "33-34");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3704]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 31, 3, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_line/k_buf", "block", "31-33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3705]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 48, 7, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_branch/k_buf", "if", "48-49");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3706]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 48, 8, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_branch/k_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3707]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 14, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_branch/k_buf", "if", "45,47,51");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3708]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 15, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_branch/k_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3709]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 39, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(i_wr_en==1 && i_k_valid==1 && o_k_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3710]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 39, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(o_k_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3711]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 39, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(i_k_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3712]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 45, 39, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(i_wr_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3713]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 42, 14, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_line/k_buf", "elsif", "42-44");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3714]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 39, 5, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_line/k_buf", "elsif", "39-41");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3715]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 39, 9, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3716]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 39, 9, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_expr/k_buf", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3717]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/k_buf/k_buf.sv", 38, 3, ".tb_attn_core_top_mseed.u_dut.u_k_buf", "v_line/k_buf", "block", "38");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[44]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 10, 36, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_v_data");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[64]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_v_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2778]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "o_v_ready");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[70]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_wr_en");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[240]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_clr");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "i_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[1338]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 19, 36, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "o_v_row");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[302]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 20, 32, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "o_buf_full");
    vlSelf->__vlCoverToggleInsert(0, 9, 1, &(vlSymsp->__Vcoverage[3718]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 24, 29, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "wr_cnt");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[302]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 25, 29, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_toggle/v_buf", "full_q");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3738]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 32, 5, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_line/v_buf", "block", "32-33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3739]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 30, 3, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_line/v_buf", "block", "30-32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3740]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 46, 7, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_branch/v_buf", "if", "46-47");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3741]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 46, 8, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_branch/v_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3742]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 14, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_branch/v_buf", "if", "44-45,49");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3743]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 15, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_branch/v_buf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3744]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 39, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(i_wr_en==1 && i_v_valid==1 && o_v_ready==1) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3745]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 39, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(o_v_ready==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3746]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 39, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(i_v_valid==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3747]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 44, 39, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(i_wr_en==0) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3748]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 41, 14, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_line/v_buf", "elsif", "41-43");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3749]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 38, 5, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_line/v_buf", "elsif", "38-40");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3750]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 38, 9, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3751]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 38, 9, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_expr/v_buf", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3752]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/v_buf/v_buf.sv", 37, 3, ".tb_attn_core_top_mseed.u_dut.u_v_buf", "v_line/v_buf", "block", "37");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[154]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "i_phase_sel");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[314]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 13, 36, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "i_op_a_q");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2080]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "i_op_a_exp");
    vlSelf->__vlCoverToggleInsert(0, 255, 1, &(vlSymsp->__Vcoverage[2260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 15, 36, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "i_op_b");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[156]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "i_dot_en");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[1850]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 17, 36, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "o_result");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[312]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 19, 32, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "o_result_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3753]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 26, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s0_valid");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3755]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 30, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "30");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3756]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 36, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "if", "36,38");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3757]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 36, 10, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "else", "39,41-42");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3758]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 34, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "34-35");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3759]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 29, 5, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "if", "29-31");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3760]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 29, 6, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "else", "32-34");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3761]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 29, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3762]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 29, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3763]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 28, 3, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "28");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[3764]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[0]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[3816]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[1]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[3868]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[2]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[3920]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[3]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[3972]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[4]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[4024]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[5]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[4076]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[6]");
    vlSelf->__vlCoverToggleInsert(0, 25, 1, &(vlSymsp->__Vcoverage[4128]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 51, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_sum[7]");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4180]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 53, 27, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "s1_valid");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4182]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 57, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "57");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4183]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 58, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "58");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4184]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 63, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "63-65");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4185]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 67, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "67");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4186]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 56, 5, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "if", "56-59");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4187]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 56, 6, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "else", "60-61,63,67");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4188]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 56, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4189]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 56, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4190]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 55, 3, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "55");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[4191]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 72, 28, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_toggle/dot_engine", "tree_sum_c");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4255]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 75, 5, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "75-76");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4256]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 73, 3, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "73-75");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4257]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 88, 7, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "88-89");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4258]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 81, 5, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "if", "81-84");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4259]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 81, 6, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_branch/dot_engine", "else", "85-88");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4260]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 81, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4261]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 81, 9, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_expr/dot_engine", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4262]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/dot_engine/dot_engine.sv", 80, 3, ".tb_attn_core_top_mseed.u_dut.u_dot_engine", "v_line/dot_engine", "block", "80");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[1850]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 9, 37, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "i_raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4263]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "i_raw_valid");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1914]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 11, 37, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "o_scaled");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "o_scaled_valid");
    vlSelf->__vlCoverToggleInsert(0, 36, 1, &(vlSymsp->__Vcoverage[4265]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 16, 35, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "prod");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[4339]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 17, 35, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_toggle/scale_unit", "scaled_c");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4383]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 19, 3, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_line/scale_unit", "block", "19-20,22");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4384]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 31, 7, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_branch/scale_unit", "if", "31-32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4385]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 31, 8, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_branch/scale_unit", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4386]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 26, 5, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_branch/scale_unit", "if", "26-28");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4387]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 26, 6, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_branch/scale_unit", "else", "29-30");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4388]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 26, 9, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_expr/scale_unit", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4389]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 26, 9, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_expr/scale_unit", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4390]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scale_unit/scale_unit.sv", 25, 3, ".tb_attn_core_top_mseed.u_dut.u_scale_unit", "v_line/scale_unit", "block", "25");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1914]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 9, 37, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "i_scaled");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "i_scaled_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4391]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "i_row_start");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[2002]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 12, 37, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "o_m");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[306]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 13, 32, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_toggle/max_tracker", "o_m_valid");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4393]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 25, 18, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "if", "25-26");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4394]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 25, 19, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4395]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 23, 9, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_line/max_tracker", "elsif", "23-24");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4396]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 22, 7, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "if", "22");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4397]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 22, 8, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4398]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 17, 5, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "if", "17-19");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4399]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 17, 6, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_branch/max_tracker", "else", "20-21");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4400]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 17, 9, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_expr/max_tracker", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4401]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 17, 9, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_expr/max_tracker", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4402]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/max_tracker/max_tracker.sv", 16, 3, ".tb_attn_core_top_mseed.u_dut.u_max_tracker", "v_line/max_tracker", "block", "16");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1914]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 14, 37, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "i_scaled");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2046]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "i_wr_en");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[270]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "i_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "i_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1958]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 19, 37, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_toggle/score_regfile", "o_score_j");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4403]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 27, 5, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_branch/score_regfile", "if", "27-28");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4404]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 27, 6, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_branch/score_regfile", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4405]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/score_regfile/score_regfile.sv", 26, 3, ".tb_attn_core_top_mseed.u_dut.u_score_regfile", "v_line/score_regfile", "block", "26");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 9, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[1958]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 12, 37, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_score_j");
    vlSelf->__vlCoverToggleInsert(0, 21, 1, &(vlSymsp->__Vcoverage[2002]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 13, 37, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_m");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4406]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_rd_valid");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[280]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 16, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_wbuf_wr_idx");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[290]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 17, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_wbuf_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4408]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "i_clr");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2048]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 20, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "o_exp_j");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2112]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 21, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "o_exp_valid");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2080]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 22, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "o_exp_j_rd");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[308]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 23, 32, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "o_wbuf_full");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4410]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 28, 3, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "block", "28");
    vlSelf->__vlCoverToggleInsert(0, 22, 1, &(vlSymsp->__Vcoverage[4411]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 33, 28, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "d_diff");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[4457]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 34, 28, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "idx");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4473]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 39, 14, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "if", "39-40");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4474]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 39, 15, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "else", "41-42");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4475]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 37, 5, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "elsif", "37-38");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4476]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 35, 3, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "block", "35-36");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[4477]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 47, 21, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "exp_rom_q");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4509]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 54, 7, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "if", "54-55");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4510]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 54, 8, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4511]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 49, 5, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "if", "49-51");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4512]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 49, 6, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "else", "52-53");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4513]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 49, 9, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_expr/exp_lut", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4514]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 49, 9, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_expr/exp_lut", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4515]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 48, 3, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "block", "48");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[4516]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 63, 21, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_toggle/exp_lut", "fill_cnt");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4528]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 75, 7, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "if", "75-76");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4529]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 75, 8, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4530]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 73, 14, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "if", "73-74");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4531]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 73, 15, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_branch/exp_lut", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4532]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 71, 14, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "elsif", "71-72");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4533]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 69, 5, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "elsif", "69-70");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4534]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 69, 9, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_expr/exp_lut", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4535]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 69, 9, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_expr/exp_lut", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4536]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/exp_lut/exp_lut.sv", 68, 3, ".tb_attn_core_top_mseed.u_dut.u_exp_lut", "v_line/exp_lut", "block", "68");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2048]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 9, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "i_exp_j");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2112]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "i_exp_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[160]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "i_row_start");
    vlSelf->__vlCoverToggleInsert(0, 23, 1, &(vlSymsp->__Vcoverage[2114]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "o_l");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2162]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 13, 32, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_toggle/sum_acc", "o_l_valid");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4537]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 23, 9, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "if", "23-24");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4538]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 23, 10, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "else", "25-26");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4539]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 22, 7, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "if", "22");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4540]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 22, 8, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4541]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 17, 5, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "if", "17-19");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4542]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 17, 6, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_branch/sum_acc", "else", "20-21");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4543]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 17, 9, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_expr/sum_acc", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4544]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 17, 9, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_expr/sum_acc", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4545]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/sum_acc/sum_acc.sv", 16, 3, ".tb_attn_core_top_mseed.u_dut.u_sum_acc", "v_line/sum_acc", "block", "16");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 7, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 23, 1, &(vlSymsp->__Vcoverage[2114]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 9, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "i_l");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4546]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "i_l_valid");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "o_inv_l");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[310]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "o_inv_l_valid");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4548]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 17, 3, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_line/recip_lut", "block", "17");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, &(vlSymsp->__Vcoverage[4549]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 22, 28, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "e_s1");
    vlSelf->__vlCoverToggleInsert(0, 23, 1, &(vlSymsp->__Vcoverage[4555]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 26, 28, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "mant_full");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[4603]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 28, 28, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "idx_s1");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4615]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 33, 7, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "if", "33-34");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4616]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 33, 8, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4617]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 32, 5, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_line/recip_lut", "block", "32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4618]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 29, 3, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_line/recip_lut", "block", "29,31-32,37-38");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, &(vlSymsp->__Vcoverage[4619]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 42, 27, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "e_q");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, &(vlSymsp->__Vcoverage[4625]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 43, 27, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "idx_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4637]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 44, 27, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "v_s1");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[4639]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 47, 27, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "recip_norm");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[4671]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 48, 27, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_toggle/recip_lut", "inv_l_c");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4703]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 51, 5, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "if", "51-52");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4704]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 51, 6, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "else", "53,55");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4705]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 49, 3, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_line/recip_lut", "block", "49-50");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4706]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 73, 7, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "if", "73-74");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4707]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 73, 8, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4708]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 60, 5, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "if", "60-65");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4709]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 60, 6, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_branch/recip_lut", "else", "66,68-70,72");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4710]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 60, 9, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_expr/recip_lut", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4711]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 60, 9, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_expr/recip_lut", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4712]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/recip_lut/recip_lut.sv", 59, 3, ".tb_attn_core_top_mseed.u_dut.u_recip_lut", "v_line/recip_lut", "block", "59");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 8, 32, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 9, 32, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4713]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "i_wv_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4715]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 12, 32, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "i_row_start");
    vlSelf->__vlCoverToggleInsert(0, 4, 1, &(vlSymsp->__Vcoverage[210]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 13, 32, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "i_rd_idx");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[2196]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 14, 36, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_toggle/scorev_oacc", "o_oacc");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4717]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 23, 7, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_line/scorev_oacc", "block", "23-24");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4718]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 29, 9, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_branch/scorev_oacc", "if", "29-30");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4719]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 29, 10, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_branch/scorev_oacc", "else", "31-32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4720]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 27, 7, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_line/scorev_oacc", "block", "27-28");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4721]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 26, 14, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_branch/scorev_oacc", "if", "26-27");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4722]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 26, 15, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_branch/scorev_oacc", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4723]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 22, 5, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_line/scorev_oacc", "elsif", "22-23");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4724]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 22, 9, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_expr/scorev_oacc", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4725]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 22, 9, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_expr/scorev_oacc", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4726]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/scorev_oacc/scorev_oacc.sv", 21, 3, ".tb_attn_core_top_mseed.u_dut.u_scorev_oacc", "v_line/scorev_oacc", "block", "21");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[0]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 10, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "sys_clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[3]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 11, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "sys_rst_n");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[2196]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 12, 36, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "i_oacc");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, &(vlSymsp->__Vcoverage[2164]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 13, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "i_inv_l");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[168]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 14, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "i_elem_valid");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[90]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 15, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "i_o_ready");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[72]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 16, 36, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "o_o_data");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[2780]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 17, 36, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "o_o_pass");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[88]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 18, 32, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "o_o_valid");
    vlSelf->__vlCoverToggleInsert(0, 47, 1, &(vlSymsp->__Vcoverage[4727]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 22, 34, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "prod_s1");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[4823]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 23, 34, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "norm_s1");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4887]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 24, 3, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "block", "24-26");
    vlSelf->__vlCoverToggleInsert(0, 31, 1, &(vlSymsp->__Vcoverage[4888]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 30, 28, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "norm_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[4952]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 31, 28, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "v_s1");
    vlSelf->__vlCoverToggleInsert(0, 7, 1, &(vlSymsp->__Vcoverage[4954]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 34, 28, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "int8_c");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4970]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 38, 14, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "if", "38-39");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4971]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 38, 15, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "else", "40-41");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4972]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 36, 5, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "elsif", "36-37");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4973]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 35, 3, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "block", "35");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, &(vlSymsp->__Vcoverage[2976]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 47, 9, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_toggle/output_requant", "stall");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4974]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 62, 7, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_branch/output_requant", "if", "62-64");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4975]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 62, 8, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_branch/output_requant", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4976]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 57, 14, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_branch/output_requant", "if", "57,59-61");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4977]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 57, 15, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_branch/output_requant", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4978]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 57, 18, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_expr/output_requant", "(stall==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4979]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 57, 18, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_expr/output_requant", "(stall==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4980]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 51, 5, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "elsif", "51-56");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4981]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 51, 9, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_expr/output_requant", "(sys_rst_n==0) => 1", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4982]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 51, 9, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_expr/output_requant", "(sys_rst_n==1) => 0", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4983]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/output_requant/output_requant.sv", 50, 3, ".tb_attn_core_top_mseed.u_dut.u_output_requant", "v_line/output_requant", "block", "50");
}
