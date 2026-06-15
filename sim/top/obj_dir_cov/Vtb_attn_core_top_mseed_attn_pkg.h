// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_attn_core_top_mseed.h for the primary calling header

#ifndef VERILATED_VTB_ATTN_CORE_TOP_MSEED_ATTN_PKG_H_
#define VERILATED_VTB_ATTN_CORE_TOP_MSEED_ATTN_PKG_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vtb_attn_core_top_mseed__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_attn_core_top_mseed_attn_pkg final {
  public:

    // INTERNAL VARIABLES
    Vtb_attn_core_top_mseed__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_attn_core_top_mseed_attn_pkg();
    ~Vtb_attn_core_top_mseed_attn_pkg();
    void ctor(Vtb_attn_core_top_mseed__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtb_attn_core_top_mseed_attn_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
    void __vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp);
};


#endif  // guard
