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

s32 queueFrameSprite();
extern char cellScreenPosTable[];
extern u8 cursorFacing[];
extern s16 cursorCellIndex;

/**
 * Name the cell position locals.
 */
void drawCellSpritePair(void) {
    char *cellPosBase;
    s16 spriteY;
    s16 spriteX;
    void *cellPos;

    cellPosBase = cellScreenPosTable;
    cellPos = (cursorCellIndex * 4) + cellPosBase;
    spriteX = M2C_FIELD(cellPos, s16 *, 0);
    spriteY = M2C_FIELD(cellPos, u16 *, 2) - 0x20;
    queueFrameSprite(0x50, spriteX, spriteY, 0, (s32) *(s16 *) cursorFacing, 0xB6, 0x3F7);
    queueFrameSprite(0x4A, spriteX, spriteY, 0, (s32) *(s16 *) cursorFacing, 0xB7, 0x3F6);
}

