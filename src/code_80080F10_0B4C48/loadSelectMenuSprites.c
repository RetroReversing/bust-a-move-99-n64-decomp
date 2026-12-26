#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 w; s16 h; } SpriteRect;
s32 loadImageFile();
s32 heapAlloc();
s32 unpackSpriteFrame();
s32 heapFree();
extern SpriteRect slotAnimTiles[];
extern u8 D_800DE1A8, D_800DFB03, D_800DFB04, D_800E2060, D_800E2080, D_80136894;
extern s32 selectMenuData;

/* Unpacks the slot select menu sprite frames into a temporary heap buffer and uploads each one; the optional extra frames are added only when a save-related flag is set. */ void loadSelectMenuSprites(void) {
    s16 i;
    s32 spriteBuf;

    spriteBuf = heapAlloc(0x2EE0);
    for (i = 0; i < 0x9C; i++) {
        unpackSpriteFrame(selectMenuData, spriteBuf, i);
        loadImageFile(spriteBuf, slotAnimTiles[i].x, slotAnimTiles[i].y, slotAnimTiles[i].w, slotAnimTiles[i].h);
    }
    for (i = 0; i < 8; i++) {
        unpackSpriteFrame(selectMenuData, spriteBuf, (s16)(i + 0x2B));
        loadImageFile(spriteBuf, slotAnimTiles[i + 0x2B].x, slotAnimTiles[i + 0x2B].y, 0x288, i + 0xC0);
    }
    if (D_80136894 == 0) {
        if (D_800DFB03 != 0 || D_800DE1A8 != 0 || D_800E2080 != 0 || D_800E2060 != 0 || D_800DFB04 != 0) {
            for (i = 0x9C; i < 0xAE; i++) {
                unpackSpriteFrame(selectMenuData, spriteBuf, i);
                loadImageFile(spriteBuf, slotAnimTiles[i].x, slotAnimTiles[i].y, slotAnimTiles[i].w, slotAnimTiles[i].h);
            }
        }
    }
    heapFree(spriteBuf);
}

