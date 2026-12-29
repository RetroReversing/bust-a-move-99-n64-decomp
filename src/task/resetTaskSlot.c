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

/* Clears a 0x30-byte task slot to its idle state, storing taskType in its first halfword and param at offset 0x24. */ void resetTaskSlot(void *slot, s16 taskType, s32 param) {
    M2C_FIELD(slot, s16 *, 0) = taskType;
    M2C_FIELD(slot, s16 *, 2) = 0;
    M2C_FIELD(slot, s16 *, 4) = 0;
    M2C_FIELD(slot, s16 *, 6) = 0;
    M2C_FIELD(slot, s32 *, 8) = 0;
    M2C_FIELD(slot, s16 *, 0xC) = 0;
    M2C_FIELD(slot, s16 *, 0xE) = 0;
    M2C_FIELD(slot, s16 *, 0x10) = 0;
    M2C_FIELD(slot, s16 *, 0x12) = 0;
    M2C_FIELD(slot, s16 *, 0x14) = 0;
    M2C_FIELD(slot, s16 *, 0x16) = 0;
    M2C_FIELD(slot, s16 *, 0x18) = 0;
    M2C_FIELD(slot, s16 *, 0x1A) = 0;
    M2C_FIELD(slot, s16 *, 0x1C) = 0;
    M2C_FIELD(slot, s16 *, 0x1E) = 0;
    M2C_FIELD(slot, s16 *, 0x20) = 0;
    M2C_FIELD(slot, s16 *, 0x22) = 0;
    M2C_FIELD(slot, s32 *, 0x24) = param;
    M2C_FIELD(slot, s32 *, 0x28) = 0;
    M2C_FIELD(slot, s32 *, 0x2C) = 0;
}

