#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alSaveNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045A88 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAudioObject();
extern s32 alSaveParam;
extern s32 alSavePull;

/* Initialises a new ALSave: sets it up with alSavePull and alSaveParam via initAudioObject, then clears its field at 0x14 and sets its field at 0x18 to 1. */ void alSaveNew(void *save) {
    initAudioObject(save, &alSavePull, &alSaveParam, 3);
    M2C_FIELD(save, s32 *, 0x14) = 0;
    M2C_FIELD(save, s32 *, 0x18) = 1;
}

