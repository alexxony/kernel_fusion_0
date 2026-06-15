// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_attn_core_top_mseed.h for the primary calling header

#include "Vtb_attn_core_top_mseed__pch.h"

VL_ATTR_COLD void Vtb_attn_core_top_mseed_attn_pkg___configure_coverage(Vtb_attn_core_top_mseed_attn_pkg* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_attn_core_top_mseed_attn_pkg___configure_coverage\n"); );
    Vtb_attn_core_top_mseed__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4984]), first, "/home/kimsh/workspace/kernel_fusion_0/rtl/include/attn_pkg.sv", 70, 42, "", "v_line/attn_pkg", "block", "70,72-78");
}
