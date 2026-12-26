#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h, pal;
    u8 s, t;
    s16 clutX, clutY;
    u8 r, g, b, a;
    u8 pad18[0xC];
} Sprite;
typedef struct {
    u16 u, v;
    u16 w, h;
} TileDef;
void *_memset(void *p, s32 c, u32 n);
void queueSpriteCommand(Sprite *sprite, s32 a, s32 b);
void *getCurrentRenderSlot(void);
void queueSpriteDraw(void *a, void *b, s32 c, s32 d);
extern Sprite frameSprite;
extern Sprite frameSpriteCopy;
extern TileDef frameTileDefs[];
extern s32 curPosStepsX;
extern s32 curPosStepsY;

/* Queues one frame of a multi-frame sprite at screen position (x, y), skipping it when it is off screen. Frame 0 with y above the screen also queues a shadow copy. */
void queueFrameSprite(s16 frame, s16 x, s16 y, s16 opaque, s16 flip, s16 clut, s16 prio) {
    s32 mode = 0;

    frameSprite.w = frameTileDefs[frame].w;
    frameSprite.h = frameTileDefs[frame].h;
    frameSprite.x = x - (frameSprite.w / 2) - curPosStepsX;
    frameSprite.y = curPosStepsY + (0x20 - frameSprite.h - y);
    if (frameSprite.y < 0xB9 && frameSprite.x < 0xE1 && frameSprite.x + frameSprite.w >= -0xE0 && frameSprite.y + frameSprite.h >= -0xB8) {
        frameSprite.pal = ((s16)(frameTileDefs[frame].v & 0x100) >> 4) | ((frameTileDefs[frame].u & 0x3FF) >> 6);
        frameSprite.s = (frameTileDefs[frame].u & 0x3F) * 4;
        frameSprite.t = frameTileDefs[frame].v;
        frameSprite.clutX = (s16)(clut % 4) * 16 + 0x3C0;
        frameSprite.clutY = clut / 4 + 0x80;
        if (opaque != 0) {
            frameSprite.flags = 0x40;
            mode = 1;
        } else {
            frameSprite.flags = 0x8000040;
        }
        switch (flip) {
        case 1:
            frameSprite.flags = (frameSprite.flags & 0x8000040) | 0x800000;
            mode = 2;
            break;
        case 2:
            frameSprite.flags = (frameSprite.flags & 0x8000040) | 0x400000;
            mode = 2;
            break;
        }
        queueSpriteDraw(&frameSprite, getCurrentRenderSlot(), prio, mode);
        if (frame == 0 && y < 0x138) {
            frameSpriteCopy = frameSprite;
            frameSprite.w = 0x20;
            frameSprite.h = 0x20;
            frameSprite.s = 0x20;
            frameSprite.t = 0x90;
            frameSpriteCopy.w = 0x20;
            frameSpriteCopy.h = 0x20;
            frameSpriteCopy.s = 0;
            frameSpriteCopy.t = 0x90;
            frameSprite.x -= 8;
            frameSprite.y -= 0x18;
            frameSpriteCopy.x += 0x38;
            frameSpriteCopy.y -= 0x18;
            queueSpriteDraw(&frameSprite, getCurrentRenderSlot(), prio + 1, 0);
            queueSpriteDraw(&frameSpriteCopy, getCurrentRenderSlot(), prio + 1, 0);
        }
    }
}
