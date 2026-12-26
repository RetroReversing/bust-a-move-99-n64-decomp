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

void blitRectToFramebuffer(void *, u16 *); /* matched callee */
M2C_UNK swapFramebufferRedBlue(s16 *);                       /* extern */
M2C_UNK emptyFlushHook(M2C_UNK);                     /* extern */
extern u16 iconRowBuffer;

/* Copies 16 pixels into the icon buffer, blits them as a 16x1 strip at (x, y), then swaps red and blue and flushes. */
void func_80086288(s16 *pixels, s16 x, s16 y) {
    s16 rect[4];
    s16 i;

    i = 0;
    do {
        *((s16 *) &iconRowBuffer + i) = pixels[i];
        i++;
    } while (i < 0x10);
    iconRowBuffer = 0;
    rect[2] = 0x10;
    rect[0] = x;
    rect[1] = y;
    rect[3] = 1;
    blitRectToFramebuffer(rect, &iconRowBuffer);
    swapFramebufferRedBlue(rect);
    emptyFlushHook(0);
}

