// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_attn_core_top_mseed.h for the primary calling header

#include "Vtb_attn_core_top_mseed__pch.h"

void Vtb_attn_core_top_mseed___024root___ctor_var_reset(Vtb_attn_core_top_mseed___024root* vlSelf);

Vtb_attn_core_top_mseed___024root::Vtb_attn_core_top_mseed___024root(Vtb_attn_core_top_mseed__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtb_attn_core_top_mseed___024root___ctor_var_reset(this);
}

void Vtb_attn_core_top_mseed___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_attn_core_top_mseed___024root::~Vtb_attn_core_top_mseed___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
