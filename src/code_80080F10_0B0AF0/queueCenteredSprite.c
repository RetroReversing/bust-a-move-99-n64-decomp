#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void * getCurrentRenderSlot(void);
s32 queueSpriteDraw(void *, void *, s32, s16);

typedef struct {
    char pad0[0x4];
    s16 x;
    s16 y;
} SpriteEntry;

/* Stores a sprite's position as an offset from the screen centre (160, 120), then queues it for drawing. */
void queueCenteredSprite(void *sprite, s32 screenX, s32 screenY, s32 arg3, s32 arg4, s32 arg5) {
    ((SpriteEntry *) sprite)->x = (s16) (screenX - 0xA0);
    ((SpriteEntry *) sprite)->y = (s16) (screenY - 0x78);
    queueSpriteDraw(sprite, getCurrentRenderSlot(), arg4, (s16) arg5);
}
