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

M2C_UNK loadPackedAsset(s32, M2C_UNK, s32);           /* extern */
M2C_UNK resetSeqPlayback();                            /* extern */
extern s32 D_800FA0D8;

/* Resets sequence playback, then loads the asset at D_800FA0D8 into dest; blockIndex is converted to a byte offset (2 KB blocks). */ void resetAndLoadAsset(s32 blockIndex, M2C_UNK dest) {
    resetSeqPlayback();
    loadPackedAsset(D_800FA0D8, dest, blockIndex << 0xB);
}

