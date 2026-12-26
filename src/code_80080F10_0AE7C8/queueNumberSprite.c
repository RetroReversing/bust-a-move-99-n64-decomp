#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 getCurrentRenderSlot(void);
void queueSpriteDraw(void *a, s32 b, s32 c, s32 d);
extern s32 numberSpriteEntry;

/* Fills the shared number sprite entry at (x, y), sized to count + 1 eight-pixel cells, and queues it for drawing. */ void queueNumberSprite(s16 x, s16 y, s32 count) {
    u8 *entry = (u8 *)&numberSpriteEntry;
    *(s16 *)(entry + 0xC) = 0x1D;
    *(s16 *)(entry + 0x8) = 8;
    *(s16 *)(entry + 0xA) = 8;
    *(s16 *)(entry + 0x4) = x;
    *(s16 *)(entry + 0x6) = y;
    *(s8 *)(entry + 0xE) = (s8)(((count & 0xFF) + 1) * 8);
    *(u8 *)(entry + 0xF) = 0xB0;
    queueSpriteDraw(entry, getCurrentRenderSlot(), 0, 0);
}

