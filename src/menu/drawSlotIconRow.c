#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 flags; s16 x; s16 y; u8 pad[0x14]; s16 scaleX; s16 scaleY; } MenuSprite;
extern MenuSprite slotMarkSprite;
s32 setSpritePosition();
extern s8 *slotIconRowCodeTable[];
extern MenuSprite **slotIconFrameTables[];
extern s16 slotIconParam[];
extern s32 menuFrameCounter;

/* Draws one row of seven slot icons for the given animation frame, plus the optional left and right marks. */ void drawSlotIconRow(s32 frame, s32 baseX, s32 baseY) {
    s8 *iconCodes;
    s16 x;
    s16 i;
    s16 iconId;
    s16 markY;

    iconCodes = slotIconRowCodeTable[frame];
    x = baseX;
    for (i = 0; i < 7; i++) {
        iconId = iconCodes[i];
        if (iconId < 0) {
            iconId = (menuFrameCounter & 0x7FFF) % 7;
        }
        setSpritePosition(slotIconFrameTables[iconId][(menuFrameCounter >> 3) & 7], x, baseY, slotIconParam[iconId], 0x2D, 0);
        x += 0x10;
    }
    baseY -= 4;
    if (iconCodes[7] != 0) {
        markY = baseY;
        if (menuFrameCounter & 0x20) {
            markY = baseY - 4;
        }
        slotMarkSprite.scaleX = 0x1000;
        slotMarkSprite.scaleY = 0x800;
        setSpritePosition(&slotMarkSprite, baseX + 0x20, markY, 0xBF, 0x2C, 1);
    }
    baseY += 0x14;
    if (iconCodes[8] != 0) {
        markY = baseY;
        if (menuFrameCounter & 0x20) {
            markY = baseY - 4;
        }
        slotMarkSprite.scaleX = 0x1000;
        slotMarkSprite.scaleY = 0x800;
        slotMarkSprite.flags |= 0x400000;
        setSpritePosition(&slotMarkSprite, baseX + 0x20, markY, 0xBF, 0x2C, 1);
        slotMarkSprite.flags &= ~0x400000;
    }
}

