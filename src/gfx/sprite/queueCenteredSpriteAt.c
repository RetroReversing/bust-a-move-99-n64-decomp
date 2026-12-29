#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to queueCenteredSprite (matched), with its names changed by decompdecomp */
void * getCurrentRenderSlot(void);
s32 queueSpriteDraw(void *, void *, s32, s16);

typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
} Rec_func_800AFF90_arg0;

/* Stores a sprite's position as an offset from the screen centre (160, 120), then queues it for drawing. */ void queueCenteredSpriteAt(void *sprite, s32 screenX, s32 screenY, s32 arg3, s32 arg4, s32 arg5) {
    ((Rec_func_800AFF90_arg0 *) sprite)->m4 = (s16) (screenX - 0xA0);
    ((Rec_func_800AFF90_arg0 *) sprite)->m6 = (s16) (screenY - 0x78);
    queueSpriteDraw(sprite, getCurrentRenderSlot(), arg4, (s16) arg5);
}

