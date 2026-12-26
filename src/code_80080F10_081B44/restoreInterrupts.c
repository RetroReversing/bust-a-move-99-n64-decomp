#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003C774 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802A6BE4 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5EC4 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009544 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 __osGetSR();                                /* extern */
M2C_UNK __osSetSR(s32);                         /* extern */

/* Re-enables the interrupt bits in savedSr (a status register value from disableInterrupts) by OR-ing them into the CPU status register. */ void restoreInterrupts(s32 savedSr) {
    __osSetSR(__osGetSR() | savedSr);
}

