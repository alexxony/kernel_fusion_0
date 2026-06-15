// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_ATTN_CORE_TOP_MSEED__SYMS_H_
#define VERILATED_VTB_ATTN_CORE_TOP_MSEED__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_attn_core_top_mseed.h"

// INCLUDE MODULE CLASSES
#include "Vtb_attn_core_top_mseed___024root.h"
#include "Vtb_attn_core_top_mseed_attn_pkg.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_attn_core_top_mseed__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_attn_core_top_mseed* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_attn_core_top_mseed___024root TOP;

    // COVERAGE
    uint32_t __Vcoverage[4985];

    // SCOPE NAMES
    VerilatedScope* __Vscopep_tb_attn_core_top_mseed__u_dut__u_ctrl_fsm;

    // CONSTRUCTORS
    Vtb_attn_core_top_mseed__Syms(VerilatedContext* contextp, const char* namep, Vtb_attn_core_top_mseed* modelp);
    ~Vtb_attn_core_top_mseed__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
