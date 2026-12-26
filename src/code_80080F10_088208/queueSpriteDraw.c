#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 flags; s16 x, y; u8 pad8[0x1C]; } Sprite;
extern s16 gMenuMode;
extern s16 spriteRecordCount;
extern u8 statusPanelBusy;
extern s16 spriteRecordLayers[];
extern s16 spriteRecordModes[];
extern Sprite spriteRecords[];
extern s16 movingLayerOffsetY;
extern s16 showMovingLayer;
extern Sprite spriteScratch[];
extern s16 movingLayerFlag;
extern s16 menuScrollY;
extern s16 menuScrollX;
void copyWords(void *dst, void *src, s32 size);
void queueSpriteCommand(Sprite *sprite, s32 slot, u16 layer);
void queueSpriteCommandType1(Sprite *sprite, s32 slot, u16 layer);
void queueSpriteRecord(Sprite *sprite, s32 slot, u16 layer);

/* Queues a sprite at the menu's scroll position; the last digit of blend picks how, 10 and up is the moving layer. */
/* Queues a sprite at the menu's scroll position: the last digit of blend picks the draw command, 10 and up is the moving layer, and the sprite is recorded while the menu is in mode 1. */ void queueSpriteDraw(Sprite *sprite, s32 slot, s32 layer, s32 blend) {
    s16 drawMode;

    copyWords(&spriteScratch[1], sprite, 0x24);
    drawMode = blend;
    if (movingLayerFlag != 0) {
        drawMode = blend + 10;
    }
    spriteScratch[1].x += menuScrollY;
    spriteScratch[1].y += menuScrollX;
    if (drawMode >= 10) {
        spriteScratch[1].y += movingLayerOffsetY;
    }
    if (showMovingLayer != 0 || drawMode < 10) {
        switch ((s16)(drawMode % 10)) {
        case 0:
            queueSpriteCommand(&spriteScratch[1], slot, layer);
            break;
        case 1:
            queueSpriteCommandType1(&spriteScratch[1], slot, layer);
            break;
        case 2:
            queueSpriteRecord(&spriteScratch[1], slot, layer);
            break;
        }
    }
    if (gMenuMode == 1 && statusPanelBusy == 0) {
        spriteRecords[spriteRecordCount] = *sprite;
        spriteRecordLayers[spriteRecordCount] = layer;
        spriteRecordModes[spriteRecordCount] = drawMode;
        spriteRecordCount++;
    }
}

