#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Partial candidate from function #330712481903 in project #77; rechecked locally. */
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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK piDmaQueue;
extern s32 piDmaPending;

/* Receives and discards every pending PI DMA completion message, counting down piDmaPending. */ void drainPiDmaQueue(void) {
    M2C_UNK msg;
    s32 remaining;

    if (piDmaPending > 0) {
        do {
            osRecvMesg(&piDmaQueue, &msg, 1);
            remaining = piDmaPending - 1;
            piDmaPending = remaining;
        } while (remaining > 0);
    }
}

