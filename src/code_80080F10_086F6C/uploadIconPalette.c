#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK swapFramebufferRedBlue(s16 *);                       /* extern */
M2C_UNK blitRectToFramebuffer(s16 *, M2C_UNK *); /* extern */
M2C_UNK emptyFlushHook(M2C_UNK);                     /* extern */
extern u8 iconRowBuffer[];

/* Copies a 16-entry palette row into iconRowBuffer, then uploads it as a 16x1 rect to the palette slot in a 4-wide grid. */ void uploadIconPalette(s32 palette, s16 slot) {
    s32 arg0_copy;
    s16 arg1_copy;
    s16 rect[4];
    s16 temp_v1;
    s16 i;
    s32 temp_a0;
    s32 temp_a0_2;

    
    arg1_copy = slot;
    i = 0;
    do {
        temp_a0 = i << 0x10;
        temp_v1 = i + 1;
        i = temp_v1;
        temp_a0_2 = temp_a0 >> 0xF;
        *(s16 *)(temp_a0_2 + iconRowBuffer) = *(s16 *)(temp_a0_2 + palette);
    } while (temp_v1 < 0x10);
    rect[0] = ((s32) ((arg1_copy % 0x4) << 0x10) >> 0xC) + 0x3C0;
    rect[1] = (arg1_copy / 0x4) + 0x80;
    rect[2] = 0x10;
    rect[3] = 1;
    blitRectToFramebuffer(rect, iconRowBuffer);
    swapFramebufferRedBlue(rect);
    emptyFlushHook(0);
}

