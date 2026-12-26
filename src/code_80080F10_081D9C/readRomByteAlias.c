#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to readRomByte (matched), with its names changed by decompdecomp */
/* identical to readRomByte in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802A6E3C in Armorines Project S. (matched), with its names changed by decompdecomp */
/* identical to func_800B60E0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* Draft from identical target func_800B611C, retargeted and judged independently. */
/* Partial candidate from function #103079215112 in project #24; rechecked locally. */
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

u32 readRomWord(s32);                             /* extern */

/* Same as readRomByte: reads one ROM byte at romAddr from its aligned 32-bit word. Separate copy at its own address. */ s32 readRomByteAlias(s32 romAddr) {
  s32 shift;
    shift = (~romAddr & 3) * 8;
    return (readRomWord(romAddr & ~3) >> shift) & 0xFF;
}

