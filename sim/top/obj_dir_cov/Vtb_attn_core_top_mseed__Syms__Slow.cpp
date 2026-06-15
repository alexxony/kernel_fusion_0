// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_attn_core_top_mseed__pch.h"

Vtb_attn_core_top_mseed__Syms::Vtb_attn_core_top_mseed__Syms(VerilatedContext* contextp, const char* namep, Vtb_attn_core_top_mseed* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(2961);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscopep_tb_attn_core_top_mseed__u_dut__u_ctrl_fsm = new VerilatedScope{this, "tb_attn_core_top_mseed.u_dut.u_ctrl_fsm", "u_ctrl_fsm", "<null>", -12, VerilatedScope::SCOPE_OTHER};
    // Setup export functions - final: 0
    // Setup export functions - final: 1
}

Vtb_attn_core_top_mseed__Syms::~Vtb_attn_core_top_mseed__Syms() {
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_tb_attn_core_top_mseed__u_dut__u_ctrl_fsm, __Vscopep_tb_attn_core_top_mseed__u_dut__u_ctrl_fsm = nullptr);
    // Tear down sub module instances
}
