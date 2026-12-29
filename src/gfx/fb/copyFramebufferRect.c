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

void * framebufferPixelAddr();
/* Copies a rect of 16-bit pixels (x, y, w, h) into the framebuffer at (dstX, dstY), one row at a time. */ void copyFramebufferRect(void *rect, s32 dstX, s32 dstY) {
    s32 col;
    s32 row;
    char *dst;
    char *dstRow;
    char *srcRow;
    char *src;
    u16 pixel;

    srcRow = framebufferPixelAddr((s32) M2C_FIELD(rect, s16 *, 0), (s32) M2C_FIELD(rect, s16 *, 2));
    dstRow = framebufferPixelAddr(dstX, dstY);
    row = 0;
    if (M2C_FIELD(rect, s16 *, 6) > 0) {
        do {
            col = 0;
            if (M2C_FIELD(rect, s16 *, 4) > 0) {
                dst = dstRow;
                src = srcRow;
                do {
                    pixel = *(u16 *)src;
                    src += 2;
                    col += 1;
                    *(u16 *)dst = pixel;
                    dst += 2;
                } while (col < M2C_FIELD(rect, s16 *, 4));
            }
            row += 1;
            dstRow += 0x400;
            srcRow += 0x400;
        } while (row < M2C_FIELD(rect, s16 *, 6));
    }
}

