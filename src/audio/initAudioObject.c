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

/* Initializes the common header fields of a new audio object, storing the three values passed in and zeroing the link and state fields. */ void initAudioObject(void *obj, s32 value4, s32 value8, s32 value10) {
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s32 *, 4) = value4;
    M2C_FIELD(obj, s32 *, 8) = value8;
    M2C_FIELD(obj, s16 *, 0xC) = 0;
    M2C_FIELD(obj, s16 *, 0xE) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = value10;
}

