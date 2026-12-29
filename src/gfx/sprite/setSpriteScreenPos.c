#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 flags; s16 x, y; u8 pad8[0x1C]; } Sprite;
void *getCurrentRenderSlot();
s32 queueSpriteDraw();
extern s16 D_80136854, slideProgress;

/* Positions a sprite relative to the screen centre (160, 120) minus the scroll offsets, then queues it for drawing. */
void setSpriteScreenPos(Sprite *sprite, s32 x, s32 y, s32 reserved, s32 layer, s32 blend) {
    s32 scrollX = D_80136854;
    s32 scrollY;

    sprite->x = x - scrollX - 0xA0;
    scrollY = slideProgress;
    sprite->y = y - scrollY - 0x78;
    queueSpriteDraw(sprite, getCurrentRenderSlot(), layer, (s16)blend);
}
