#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 unk0; s16 x; s16 y; s16 w; s16 h; s16 unkC; u8 unkE; u8 unkF; } SpriteDraw;
s32 getCurrentRenderSlot();
s32 queueSpriteDraw();
extern u8 optionSpriteRects[];
extern SpriteDraw optionSpriteDraw;

/**
 * Queues one option-menu sprite from the rect table.
 */
void queueOptionSprite(s16 index) {
    optionSpriteDraw.x = optionSpriteRects[index * 4 + 0] - 0xA0;
    optionSpriteDraw.y = optionSpriteRects[index * 4 + 1] - 0x78;
    optionSpriteDraw.w = optionSpriteRects[index * 4 + 2];
    optionSpriteDraw.h = optionSpriteRects[index * 4 + 3];
    optionSpriteDraw.unkE = 0x40;
    optionSpriteDraw.unkF = index * 0x18 + 1;
    queueSpriteDraw(&optionSpriteDraw, getCurrentRenderSlot(), 0, 0);
}

