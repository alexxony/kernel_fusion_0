// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTB_ATTN_CORE_TOP_MSEED__DPI_H_
#define VERILATED_VTB_ATTN_CORE_TOP_MSEED__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv:10:32
    extern int dpi_golden_o(int row, int col);
    // DPI import at /home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv:8:32
    extern void dpi_golden_run();
    // DPI import at /home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv:7:32
    extern void dpi_golden_set_qkv(int seed);
    // DPI import at /home/kimsh/workspace/kernel_fusion_0/sim/top/tb_attn_core_top_mseed.sv:9:32
    extern int dpi_qkv(int mat, int row, int col);

#ifdef __cplusplus
}
#endif

#endif  // guard
