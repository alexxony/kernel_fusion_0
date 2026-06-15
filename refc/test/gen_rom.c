/* gen_rom.c — emit bit-exact SV ROM case-tables from the verified refc init.
 * Reuses attn_ref_init (the frozen golden LUT generator). Run offline only. */
#include "attn_ref.h"
#include <stdio.h>

int main(void)
{
    attn_ref_ctx_t ctx;
    attn_ref_init(&ctx);

    FILE *fe = fopen("../rtl/exp_lut/exp_rom_init.svh", "w");
    fprintf(fe, "// AUTO-GENERATED from refc attn_ref_init (REQ-U-005.AC-2 bit-exact). DO NOT EDIT.\n");
    fprintf(fe, "// exp_rom: 256 x 16b Q1.15, exp(-idx/16)*2^15 round-half-up clamp[0,0x8000]\n");
    for (int i = 0; i < ATTN_EXP_LUT_SIZE; i++) {
        fprintf(fe, "  L_EXP_ROM[%d] = 16'h%04X;\n", i, ctx.exp_lut[i]);
    }
    fclose(fe);

    FILE *fr = fopen("../rtl/recip_lut/recip_rom_init.svh", "w");
    fprintf(fr, "// AUTO-GENERATED from refc attn_ref_init (REQ-U-005.AC-2 bit-exact). DO NOT EDIT.\n");
    fprintf(fr, "// recip_rom: 64 x 16b Q0.16, min(round((1/(1+i/64))*2^16),0xFFFF)\n");
    for (int i = 0; i < ATTN_RECIP_LUT_SIZE; i++) {
        fprintf(fr, "  L_RECIP_ROM[%d] = 16'h%04X;\n", i, ctx.recip_lut[i]);
    }
    fclose(fr);

    printf("exp_rom[0]=%04X exp_rom[16]=%04X exp_rom[255]=%04X\n",
           ctx.exp_lut[0], ctx.exp_lut[16], ctx.exp_lut[255]);
    printf("recip_rom[0]=%04X recip_rom[32]=%04X recip_rom[63]=%04X\n",
           ctx.recip_lut[0], ctx.recip_lut[32], ctx.recip_lut[63]);
    return 0;
}
