#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 endFrame();
s32 drawWipeFrame();
s32 stepWipe();
s32 fillWords();
s32 queueStatusRecord();
s32 setFillColor();
s32 seqResetState();
s32 resetStatusScreenState();
s32 loadBack4pScreen();
s32 drawSlotAnimSprites();
s32 drawStatusPanel();
s32 updateSaveSlots();
s32 assignPlayerSlotValues();
s32 updateStatusRowIndex();
s32 drawStatusItem();
s32 updateSaveSlotMenu();
extern char D_800BB43C[];
extern s16 wipeFrameCount;
extern s8 statusRedrawFlag;
extern s8 D_800ECD00;
extern s8 gStatusLabelOffset;
extern s8 videoModeDirty;
extern s8 selectedSaveSlot;
extern s8 statusItemPacked;
extern u8 statusDoneFlag;
extern s8 gUseAltStatusValue;
extern s8 scoreLowByte;
extern u8 slotAnimFrame[];
extern u8 saveSlotState[];
extern char saveSlotOption[];

/* Sets up the status screen: resets save-slot state, plays the opening wipe, runs the status loop until the player is done, then closes with a wipe-out. */ void initStatusScreen(void) {
    s32 i;
    s32 statusFrame;

    statusFrame = 0;
    seqResetState();
    resetStatusScreenState();
    statusDoneFlag = 0;
    scoreLowByte = 3;
    gUseAltStatusValue = 0;
    gStatusLabelOffset = 0;
    for (i = 0; i < 4; i++) {
        saveSlotOption[i] = 1;
        slotAnimFrame[i] = 0xFF;
        saveSlotState[i] = 0;
    }
    slotAnimFrame[0] = 0;
    saveSlotState[0] = 2;
    selectedSaveSlot = 0;
    statusItemPacked = 0;
    loadBack4pScreen();
    videoModeDirty = 1;
    fillWords(0x80190000, 0, 0x12C000);
    i = 0;
    D_800ECD00 = 1;
    do {
        wipeFrameCount = 0x3BC4;
        drawWipeFrame(0x3BC4);
        i += 1;
        endFrame();
    } while (i < 4);
    D_800ECD00 = 0;
    if (statusDoneFlag == 0) {
        do {
            setFillColor(NULL, NULL, NULL, NULL);
            queueStatusRecord(D_800BB43C, 0, 0x33);
            updateSaveSlots();
            updateSaveSlotMenu();
            drawStatusItem();
            updateStatusRowIndex();
            drawSlotAnimSprites();
            drawStatusPanel();
            if (statusFrame < 0x10) {
                stepWipe(0x3FF);
                D_800ECD00 = 1;
            } else {
                D_800ECD00 = 0;
            }
            statusFrame += 1;
            endFrame();
        } while (statusDoneFlag == 0);
    }
    i = 0;
    assignPlayerSlotValues();
    D_800ECD00 = 1;
    do {
        i += 1;
        endFrame();
    } while (i < 4);
    D_800ECD00 = 0;
    statusRedrawFlag = 0;
}

