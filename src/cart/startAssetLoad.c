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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK startStreamChunkDma();                            /* extern */
extern s32 piDmaPending;

/* Starts a chunked ROM-to-RAM asset load: records the source address and byte count in the load state, clears its progress fields, resets piDmaPending, then starts the first DMA chunk. */ void startAssetLoad(void *load, s32 romAddr, s32 size) {
    M2C_FIELD(load, s32 *, 0) = romAddr;
    M2C_FIELD(load, s32 *, 4) = size;
    M2C_FIELD(load, s32 *, 8) = 0;
    M2C_FIELD(load, s32 *, 0xC) = 0;
    M2C_FIELD(load, s32 *, 0x10) = 0;
    piDmaPending = 0;
    startStreamChunkDma();
}

