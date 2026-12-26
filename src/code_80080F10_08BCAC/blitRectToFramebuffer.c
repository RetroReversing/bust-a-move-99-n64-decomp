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

/* Copies a rect of 16-bit pixels into the framebuffer, one row at a time. rect holds x, y, width (+4) and height (+6); each framebuffer row is 0x400 bytes apart. */ void blitRectToFramebuffer(void *rect, u16 *pixels) {
    s32 col;
    s32 row;
    char *dst;
    char *dstRow;
    u16 *srcRow;
    char *src;
    u16 pixel;

    srcRow = pixels;
    dstRow = framebufferPixelAddr(M2C_FIELD(rect, s16 *, 0), M2C_FIELD(rect, s16 *, 2));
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
            dstRow += 0x400;
            row += 1;
            srcRow = &srcRow[M2C_FIELD(rect, s16 *, 4)];
        } while (row < M2C_FIELD(rect, s16 *, 6));
    }
}

