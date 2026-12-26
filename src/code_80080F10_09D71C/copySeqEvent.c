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

/* Copies the fields of one sequence event record into another. */ void copySeqEvent(void *dst, void *src) {
    M2C_FIELD(dst, s32 *, 8) = (s32) M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(dst, u16 *, 0x1A) = (u16) M2C_FIELD(src, u16 *, 0xC);
    M2C_FIELD(dst, s32 *, 0xC) = (s32) M2C_FIELD(src, s32 *, 4);
}

