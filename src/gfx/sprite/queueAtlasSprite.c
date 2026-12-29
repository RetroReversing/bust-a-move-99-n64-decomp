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

s32 getCurrentRenderSlot(void);                   /* extern */
M2C_UNK queueSpriteDraw(void *, s32, s32, s32);       /* extern */

/* Queues a sprite centred on the 320x240 screen at (x, y); clut picks a 16-colour cell from a 4-wide grid. */ void queueAtlasSprite(void *sprite, s32 x, s32 y, s32 clut, s32 prio, s32 mode) {
    s16 spriteX;
    s16 spriteY;
    s32 rowSource;
    s32 cellRow;

    clut = (s16) clut;
    rowSource = clut;
    spriteX = x - 0xA0;
    spriteY = y - 0x78;
    M2C_FIELD(sprite, s16 *, 4) = spriteX;
    M2C_FIELD(sprite, s16 *, 6) = spriteY;
    if (clut < 0) {
        int temp;
        temp = clut + 3;
        rowSource = temp;
    }
    x = rowSource >> 2;
    M2C_FIELD(sprite, s16 *, 0x10) = (s16) (((s32) ((clut - (x * 4)) << 0x10) >> 0xC) + 0x3C0);
    M2C_FIELD(sprite, s16 *, 0x12) = (s16) (x + 0x80);
    queueSpriteDraw(sprite, getCurrentRenderSlot(), prio, (s16)mode);
}

