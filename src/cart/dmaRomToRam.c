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

M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osWritebackDCache(s32, s32);                /* extern */
extern M2C_UNK piDmaQueue;
extern M2C_UNK piDmaDoneMsg;
extern M2C_UNK piDmaMsg;

/* DMAs size bytes from cartridge ROM address romAddr into RAM at ramAddr, invalidating and writing back the cache lines first, and blocks until the transfer finishes. */ void dmaRomToRam(s32 romAddr, s32 ramAddr, s32 size) {
    osInvalDCache(ramAddr, size);
    osWritebackDCache(ramAddr, size);
    osPiStartDma(&piDmaMsg, 0, 0, romAddr, ramAddr, size, &piDmaQueue);
    osRecvMesg(&piDmaQueue, &piDmaDoneMsg, 1);
}

