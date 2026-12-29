#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alSynAllocFX in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048BE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C934 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK writeBusParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK setFxFieldIfMode1(s32, M2C_UNK, s32);           /* extern */

/* Sets up the effect at fxIndex in the synth's effect pool (0x4C bytes each) and returns a pointer to its state, 0x20 bytes into the block. */ s32 alSynAllocFX(void *synth, s16 fxIndex, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fxBase;
    s32 fxOffset;

    fxOffset = fxIndex * 0x4C;
    alFxNew(M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20, arg2, arg3);
    fxBase = M2C_FIELD(synth, s32 *, 0x34) + fxOffset;
    setFxFieldIfMode1(fxBase + 0x20, 1, fxBase);
    writeBusParam(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20;
}

