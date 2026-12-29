#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h, pal;
    u8 s, t;
    s16 x10, x12;
    u8 r, g, b, a;
    u8 pad18[0xC];
} Sprite;
typedef struct {
    u16 u, v;
    u16 w, h;
} TileDef;
void *_memset(void *p, s32 c, u32 n);
void queueSpriteCommand(Sprite *sprite, s32 a, s32 b);
void drawSlotIconRow(s32 frame, s32 x, s32 y);
extern u8 saveSlotState[];
extern u8 slotAnimFrame[];
extern TileDef slotAnimTiles[];

/* Draws the animated sprite for each used save slot, then that slot's icon row. Animation frames index slotAnimTiles
 * from entry 0x2B. */
void drawSlotAnimSprites(void) {
    Sprite sprite;
    s32 slot;

    _memset(&sprite, 0, sizeof(sprite));
    sprite.flags = 0x8000040;
    sprite.w = 0x60;
    sprite.h = 0x60;
    for (slot = 0; slot < 4; slot++) {
        if (saveSlotState[slot] != 0) {
            sprite.x = slot * 0x90 - 0x5C;
            sprite.y = -0x4C;
            sprite.pal = ((s16)(slotAnimTiles[slotAnimFrame[slot] + 0x2B].v & 0x100) >> 4) | ((slotAnimTiles[slotAnimFrame[slot] + 0x2B].u & 0x3FF) >> 6);
            sprite.s = (slotAnimTiles[slotAnimFrame[slot] + 0x2B].u & 0x3F) * 4;
            sprite.t = slotAnimTiles[slotAnimFrame[slot] + 0x2B].v;
            sprite.x10 = slotAnimTiles[slotAnimFrame[slot] + 0x2B].w;
            sprite.x12 = slotAnimTiles[slotAnimFrame[slot] + 0x2B].h;
            queueSpriteCommand(&sprite, 0, 0x31);
            drawSlotIconRow(slotAnimFrame[slot], slot * 0x90 - 0x64, 0x14);
        }
    }
}
