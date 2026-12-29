#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 savePromptSlot;
extern u8 savePromptCursor0;
extern u8 savePromptCursor1;
extern s16 curPosX;
extern s16 curPosY;
extern s16 cursorFacing;
extern s16 savePromptCellClut[];
extern s16 savePromptCellFrame[];
extern s16 savePromptCellFlipFlags[];
extern s16 savePromptCellOffsetX[][2];
void queueFrameSprite(s16, s16, s16, s16, s16, s16, s16);

/* Draws the save prompt cursor sprite for the selected cell; cell 11 also draws two companion sprites (13 and 14). */ void drawSavePromptCursor(void) {
    s16 cellIndex;

    if (savePromptSlot == 0) {
        cellIndex = savePromptCursor0;
    } else {
        cellIndex = savePromptCursor1;
    }
    if (cellIndex == 11) {
        queueFrameSprite(savePromptCellFrame[14], curPosX + savePromptCellOffsetX[14][cursorFacing], curPosY - 1, 0, savePromptCellFlipFlags[14] ^ cursorFacing, savePromptCellClut[14], curPosY - 1 + 0x1F4);
        queueFrameSprite(savePromptCellFrame[13], curPosX + savePromptCellOffsetX[13][cursorFacing], curPosY - 1, 0, savePromptCellFlipFlags[13] ^ cursorFacing, savePromptCellClut[13], curPosY - 1 + 0x1F4);
    }
    queueFrameSprite(savePromptCellFrame[cellIndex], curPosX + savePromptCellOffsetX[cellIndex][cursorFacing], curPosY - 1, 0, savePromptCellFlipFlags[cellIndex] ^ cursorFacing, savePromptCellClut[cellIndex], curPosY - 1 + 0x1F4);
}

