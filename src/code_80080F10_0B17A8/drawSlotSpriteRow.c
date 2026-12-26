#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 flags; s16 x; s16 y; u8 pad[0x14]; s16 scaleX; s16 scaleY; } MenuSprite;
extern MenuSprite slotMarkSprite;
s32 queueMenuSprite();
extern s8 *slotIconRowCodeTable[];
extern MenuSprite **slotIconFrameTables[];
extern s16 slotIconParam[];
extern s32 menuFrameCounter;

/* Queues one row of slot sprites: seven icons from rowCodes (a negative code is picked from the frame counter), then two marker sprites at the end when flagged. */ void drawSlotSpriteRow(s16 rowIndex, s16 baseX, s16 baseY) {
    s8 *rowCodes;
    s16 x;
    s16 y;
    s16 col;
    s16 spriteKind;
    s16 markerY;

    rowCodes = slotIconRowCodeTable[rowIndex];
    y = baseY + 0x10;
    x = baseX;
    for (col = 0; col < 7; col++) {
        spriteKind = rowCodes[col];
        if (spriteKind < 0) {
            spriteKind = (menuFrameCounter & 0x7FFF) % 7;
        }
        queueMenuSprite(slotIconFrameTables[spriteKind][(menuFrameCounter >> 3) & 7], x, y, slotIconParam[spriteKind], 0x13, 0);
        x += 0x10;
    }
    y -= 4;
    if (rowCodes[7] != 0) {
        markerY = y;
        if (menuFrameCounter & 0x20) {
            markerY = y - 4;
        }
        slotMarkSprite.scaleX = 0x1000;
        slotMarkSprite.scaleY = 0x800;
        queueMenuSprite(&slotMarkSprite, (s16)(baseX + 0x20), markerY, 0xBF, 0x12, 1);
    }
    y += 0x14;
    if (rowCodes[8] != 0) {
        markerY = y;
        if (menuFrameCounter & 0x20) {
            markerY = y - 4;
        }
        slotMarkSprite.scaleX = 0x1000;
        slotMarkSprite.scaleY = 0x800;
        slotMarkSprite.flags |= 0x400000;
        queueMenuSprite(&slotMarkSprite, (s16)(baseX + 0x20), markerY, 0xBF, 0x12, 1);
        slotMarkSprite.flags &= ~0x400000;
    }
}

