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

M2C_UNK queueFrameSprite(M2C_UNK, s16, s16, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK cellScreenPosTable;
extern s16 cursorCellIndex;

/**
 * comment only
 */
void drawCellPosSprite(void) {
    if (cursorCellIndex == 0) {
        queueFrameSprite(0x4B, M2C_FIELD(&cellScreenPosTable, s16 *, 0), (s16) (M2C_FIELD(&cellScreenPosTable, u16 *, 2) - 0x20), 0, 0, 0x30, (s32) (s16) (M2C_FIELD(&cellScreenPosTable, u16 *, 2) + 0x1D4));
    }
}

