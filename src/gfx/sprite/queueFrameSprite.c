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
extern Sprite frameSpriteScratch;
extern Sprite frameShadowSprite;
extern TileDef frameTileDefs[];
extern s32 curPosStepsX;
extern s32 curPosStepsY;

/* Queues one frame of a multi-frame sprite at screen position (x, y), skipping it when it is off screen. Frame 0 with y above the screen also queues a shadow copy. */
void queueFrameSprite(s16 frame, s16 x, s16 y, s16 opaque, s16 flip, s16 clut, s16 prio) {
    s32 mode = 0;

    frameSpriteScratch.w = frameTileDefs[frame].w;
    frameSpriteScratch.h = frameTileDefs[frame].h;
    frameSpriteScratch.x = x - (frameSpriteScratch.w / 2) - curPosStepsX;
    frameSpriteScratch.y = curPosStepsY + (0x20 - frameSpriteScratch.h - y);
    if (frameSpriteScratch.y < 0xB9 && frameSpriteScratch.x < 0xE1 && frameSpriteScratch.x + frameSpriteScratch.w >= -0xE0 && frameSpriteScratch.y + frameSpriteScratch.h >= -0xB8) {
        frameSpriteScratch.pal = ((s16)(frameTileDefs[frame].v & 0x100) >> 4) | ((frameTileDefs[frame].u & 0x3FF) >> 6);
        frameSpriteScratch.s = (frameTileDefs[frame].u & 0x3F) * 4;
        frameSpriteScratch.t = frameTileDefs[frame].v;
        frameSpriteScratch.clutX = (s16)(clut % 4) * 16 + 0x3C0;
        frameSpriteScratch.clutY = clut / 4 + 0x80;
        if (opaque != 0) {
            frameSpriteScratch.flags = 0x40;
            mode = 1;
        } else {
            frameSpriteScratch.flags = 0x8000040;
        }
        switch (flip) {
        case 1:
            frameSpriteScratch.flags = (frameSpriteScratch.flags & 0x8000040) | 0x800000;
            mode = 2;
            break;
        case 2:
            frameSpriteScratch.flags = (frameSpriteScratch.flags & 0x8000040) | 0x400000;
            mode = 2;
            break;
        }
        queueSpriteDraw(&frameSpriteScratch, getCurrentRenderSlot(), prio, mode);
        if (frame == 0 && y < 0x138) {
            frameShadowSprite = frameSpriteScratch;
            frameSpriteScratch.w = 0x20;
            frameSpriteScratch.h = 0x20;
            frameSpriteScratch.s = 0x20;
            frameSpriteScratch.t = 0x90;
            frameShadowSprite.w = 0x20;
            frameShadowSprite.h = 0x20;
            frameShadowSprite.s = 0;
            frameShadowSprite.t = 0x90;
            frameSpriteScratch.x -= 8;
            frameSpriteScratch.y -= 0x18;
            frameShadowSprite.x += 0x38;
            frameShadowSprite.y -= 0x18;
            queueSpriteDraw(&frameSpriteScratch, getCurrentRenderSlot(), prio + 1, 0);
            queueSpriteDraw(&frameShadowSprite, getCurrentRenderSlot(), prio + 1, 0);
        }
    }
}
