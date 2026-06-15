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
}

VL_ATTR_COLD void Vtb_attn_core_top_mseed___024root___eval_initial__TOP(Vtb_attn_core_top_mseed___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_attn_core_top_mseed___024root___eval_initial__TOP\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vilp1;
    // Body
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
    // Body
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
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused 
        = (1U & (~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_v_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__clr_problem = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_k_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__o_q_ready = 0U;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed_en 
        = ((0x0080U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state)) 
           & (0x20U > (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__norm_feed)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en = 0U;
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (0x007fffffU 
                                                & (VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__m_val) 
                                                   - 
                                                   VL_EXTENDS_II(23,22, vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem
                                                                 [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__exp_j])));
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
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__next_state 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state;
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__recip_norm 
        = vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__L_RECIP_ROM
        [vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_recip_lut__DOT__idx_q];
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
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__kv_rd_idx 
        = (0x0000001fU & ((0x0040U == (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__state))
                           ? (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__scv_launch)
                           : (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_launch)));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx 
        = (0x000000ffU & ((- (IData)(VL_LTES_III(32, 0U, 
                                                 VL_EXTENDS_II(32,23, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)))) 
                          & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                             | (- (IData)(VL_LTS_III(23, 0x000000ffU, vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
    vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid 
        = ((~ (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel)) 
           & (IData)(vlSelfRef.tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_result_valid));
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
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__phase_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2562645871454477025ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__dot_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3467202391957992654ull);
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
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__k_buf_rdy_unused = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 126131765785603101ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__v_buf_rdy_unused = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2877719029751265335ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scale_unit__i_raw_valid = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_row_start = 0;
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT____Vcellinp__u_scorev_oacc__i_wv_valid = 0;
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
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__q_row[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1046382785118483970ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17010453453811145217ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_q_row_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2444275577116528528ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__k_mem[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11511767753513585054ull);
        }
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__wr_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 842920884665750847ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_k_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8004434518393740662ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__v_mem[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9786428056852701298ull);
        }
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__wr_cnt = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 4818694963318744225ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_v_buf__DOT__full_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14110940732479176796ull);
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
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_score_regfile__DOT__score_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 9607263326414784793ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__L_EXP_ROM[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13477049847724879731ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__idx = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11947791451144559740ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__exp_wbuf[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12818577290028568419ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_exp_lut__DOT__fill_cnt = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 6158191407048061239ull);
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
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_scorev_oacc__DOT__oacc_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17687748718638492018ull);
    }
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__norm_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11192872651023559980ull);
    vlSelf->tb_attn_core_top_mseed__DOT__u_dut__DOT__u_output_requant__DOT__v_s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10409143740679147549ull);
    vlSelf->__Vfunc_round_half_up__7__v = 0;
    vlSelf->__Vfunc_round_half_up__7__f = 0;
    vlSelf->__Vfunc_round_half_up__7__half = 0;
    vlSelf->__Vfunc_round_half_up__7__sum = 0;
    vlSelf->__Vfunc_round_half_up__7__res = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__Vdly__tb_attn_core_top_mseed__DOT__u_dut__DOT__u_ctrl_fsm__DOT__qkt_res = 0;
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
