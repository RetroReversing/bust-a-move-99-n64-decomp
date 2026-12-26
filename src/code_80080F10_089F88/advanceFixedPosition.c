#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

extern void *motionState;

/* Advances X and Y by their 16.16 velocities (+0x20 and +0x24, sign bit = direction): the low 16 bits accumulate in the fraction fields (+0x28, +0x2C) and the high bits move the integer positions (+0xC, +0xE). */
void advanceFixedPosition(void) {
    s32 stepX;
    s32 stepY;
    u16 var_v0;

    stepX = (M2C_FIELD(motionState, s32 *, 0x20) & 0x7FFFFFFF) + M2C_FIELD(motionState, s32 *, 0x28);
    M2C_FIELD(motionState, s32 *, 0x28) = (s32) (stepX & 0xFFFF);
    if (M2C_FIELD(motionState, s32 *, 0x20) >= 0) {
      u16 newX;
        newX = M2C_FIELD(motionState, u16 *, 0xC) + (stepX >> 0x10);
      M2C_FIELD(motionState, u16 *, 0xC) = newX;
    } else {
      u16 newX;
        newX = M2C_FIELD(motionState, u16 *, 0xC) - (stepX >> 0x10);
      M2C_FIELD(motionState, u16 *, 0xC) = newX;
    }
    
    stepY = (M2C_FIELD(motionState, s32 *, 0x24) & 0x7FFFFFFF) + M2C_FIELD(motionState, s32 *, 0x2C);
    M2C_FIELD(motionState, s32 *, 0x2C) = (s32) (stepY & 0xFFFF);
    if (M2C_FIELD(motionState, s32 *, 0x24) >= 0) {
        M2C_FIELD(motionState, u16 *, 0xE) = (u16) (M2C_FIELD(motionState, u16 *, 0xE) + (stepY >> 0x10));
        return;
    }
    M2C_FIELD(motionState, u16 *, 0xE) = (u16) (M2C_FIELD(motionState, u16 *, 0xE) - (stepY >> 0x10));
}

