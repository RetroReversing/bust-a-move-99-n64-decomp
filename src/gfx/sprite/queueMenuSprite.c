#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void *getCurrentRenderSlot(void);
s32 queueSpriteDraw(void *, void *, s32, s32);
extern s32 D_80136828;

/* Positions a menu sprite relative to the menu origin (lower offsets when D_80136828 is set) and queues it for drawing; mode 2 is cleared unless the sprite's flag bits are set. */ void queueMenuSprite(s16 *sprite, s32 x, s16 y, s32 arg3, s32 spriteParam, s32 mode) {
    s32 drawMode;

    drawMode = mode;
    sprite[3] = y - 0x78;
    sprite[2] = x - 0xA0;
    if (D_80136828 != 0) {
        if (y >= 0xB4) {
            sprite[3] = y - 0x98;
        } else {
            sprite[3] = y - 0x94;
        }
    }
    if (drawMode == 2) {
        if (!(*(s32 *)sprite & 0xC00000)) {
            drawMode = 0;
        }
    }
    queueSpriteDraw(sprite, getCurrentRenderSlot(), spriteParam, (s16)drawMode);
}
