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

extern u8 cellScreenPosTable[];
extern s32 curPosStepsX;
extern s32 curPosStepsY;
extern u16 curPosX;
extern u16 curPosY;
extern s16 cursorCell;

/* Moves the current position one unit per call toward the point stored for cursorCell, counting each step; returns 0 while still moving and -1 once it has arrived. */ s32 stepPosTowardCell(void) {
    u8 *cellTable;
    s16 dx;
    u16 dy;
    
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    
    u16 var_v0_2;
    void *temp_v1;

    if (cursorCell == 0)
    {
        return -1;
    }
    cellTable = cellScreenPosTable;
    temp_v1 = (cursorCell * 4) + cellTable;
    dx = M2C_FIELD(temp_v1, u16 *, 0) - curPosX;
    dy = M2C_FIELD(temp_v1, u16 *, 2) - curPosY;
    if (dx > 0)
    {
        curPosX += 1;
        curPosStepsX = curPosStepsX + 1;
        goto block_6;
    }
    if (dx < 0)
    {
        curPosX -= 1;
        curPosStepsX = curPosStepsX - 1;
        block_6:
        ;
        var_v0 = dy << 0x10;
    }
    else
    {
      var_v0 = dy << 0x10;
    }
    if ((var_v0 >> 0x10) > 0)
    {
        var_v0_2 = curPosY + 1;
        curPosY = var_v0_2;
        curPosStepsY = (curPosStepsY + 1);
        var_v0_3 = dx << 0x10;
    }
    else if ((var_v0 >> 0x10) < 0)
    {
        var_v0_2 = curPosY - 1;
        curPosY = var_v0_2;
        curPosStepsY = (curPosStepsY - 1);
    }
    if (((dx << 0x10) != 0) || ((dy << 0x10) != 0))
    {
        return 0;
    }
    return -1;
}

