// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_attn_core_top_mseed__pch.h"

//============================================================
// Constructors

Vtb_attn_core_top_mseed::Vtb_attn_core_top_mseed(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_attn_core_top_mseed__Syms(contextp(), _vcname__, this)}
    , __PVT__attn_pkg{vlSymsp->TOP.__PVT__attn_pkg}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_attn_core_top_mseed::Vtb_attn_core_top_mseed(const char* _vcname__)
    : Vtb_attn_core_top_mseed(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_attn_core_top_mseed::~Vtb_attn_core_top_mseed() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_attn_core_top_mseed___024root___eval_debug_assertions(Vtb_attn_core_top_mseed___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_attn_core_top_mseed___024root___eval_static(Vtb_attn_core_top_mseed___024root* vlSelf);
void Vtb_attn_core_top_mseed___024root___eval_initial(Vtb_attn_core_top_mseed___024root* vlSelf);
void Vtb_attn_core_top_mseed___024root___eval_settle(Vtb_attn_core_top_mseed___024root* vlSelf);
void Vtb_attn_core_top_mseed___024root___eval(Vtb_attn_core_top_mseed___024root* vlSelf);

void Vtb_attn_core_top_mseed::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_attn_core_top_mseed::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_attn_core_top_mseed___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_attn_core_top_mseed___024root___eval_static(&(vlSymsp->TOP));
        Vtb_attn_core_top_mseed___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_attn_core_top_mseed___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_attn_core_top_mseed___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_attn_core_top_mseed::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_attn_core_top_mseed::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_attn_core_top_mseed::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_attn_core_top_mseed___024root___eval_final(Vtb_attn_core_top_mseed___024root* vlSelf);

VL_ATTR_COLD void Vtb_attn_core_top_mseed::final() {
    contextp()->executingFinal(true);
    Vtb_attn_core_top_mseed___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_attn_core_top_mseed::hierName() const { return vlSymsp->name(); }
const char* Vtb_attn_core_top_mseed::modelName() const { return "Vtb_attn_core_top_mseed"; }
unsigned Vtb_attn_core_top_mseed::threads() const { return 1; }
void Vtb_attn_core_top_mseed::prepareClone() const { contextp()->prepareClone(); }
void Vtb_attn_core_top_mseed::atClone() const {
    contextp()->threadPoolpOnClone();
}
