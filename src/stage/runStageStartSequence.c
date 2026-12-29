#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 resetFileLoadState();
s32 noopCallback();
s32 renderFrameSlots();
s32 setSavedCallback(void *);
s32 endFrame();
s32 playSoundFromTable(s32);
s32 resetTaskPool();
s32 claimFreeTaskSlot(s32, s32, void *);
s32 resetPhysicsState();
s32 runSaveSlotWaitLoop();
s32 waitOneSecond();
s32 runStartScreenSlide();
s32 runCountdownTimer();
s32 runTimedPhase();
s32 runIntroPause();
s32 setSlotFlagsForMode2();
s32 loadStageEntry();
s32 fadeScreenIn();
s32 fadeScreenOut();
s32 processSelectGsbgFile();
s32 loadSelectMenuSprites();
extern void drawScrollingBackdrop();
extern s16 D_800DE196, cellBoardPage, slotActiveMask, savePromptCounter;
extern s8 savePromptCursor0, savePromptCursor1;
extern s16 D_800E3270, D_800E347C, cellMarkList, D_800ECDCC;
extern u8 D_800ECDCA;
extern s8 D_800ECDD4, D_800ECFF4;
extern s16 D_80136846, D_80136848, D_8013684A, D_8013684C, indicatorSlot;
extern u8 func_800B23D4[];

/* Runs the stage start: fades in, shows the timed intro phase and countdown, then fades out and loads the stage. Returns the next mode, chosen from the result flags. */ s32 runStageStartSequence(void) {
    renderFrameSlots();
    resetTaskPool();
    loadSelectMenuSprites();
    processSelectGsbgFile();
    D_800E3270 = 9;
    slotActiveMask = D_800ECDCA;
    playSoundFromTable(0x3EB);
    noopCallback();
    D_800ECFF4 = 0;
    setSavedCallback(func_800B23D4 + 0xC);
    claimFreeTaskSlot(0, 0x14, drawScrollingBackdrop);
    resetPhysicsState();
    fadeScreenIn();
    while (1) {
        runSaveSlotWaitLoop();
        waitOneSecond();
        runStartScreenSlide();
        if (runTimedPhase() == 0) {
            break;
        }
        runCountdownTimer();
        indicatorSlot = D_800ECDD4;
        D_8013684C = 2;
        D_8013684A = 0x60;
        D_80136846 = 0x14;
        D_80136848 = 0x58;

    }
    runIntroPause();
    setSlotFlagsForMode2();
    loadStageEntry();
    fadeScreenOut();
    setSavedCallback(NULL);
    resetTaskPool();
    switch (D_800ECDD4) {
    case 2:
        savePromptCursor0 = 0;
        savePromptCursor1 = 7;
        break;
    case 1:
        if (slotActiveMask == 1) {
            savePromptCursor0 = 0;
        } else {
            savePromptCursor1 = 7;
        }
        break;
    case 0:
        savePromptCursor0 = 0;
        savePromptCursor1 = 0;
        if (cellBoardPage == 0) {
            resetFileLoadState();
        }
        break;
    }
    endFrame();
    cellMarkList = -1;
    D_800ECDCC = 1;
    if (D_800ECDD4 == 0) {
        if (cellBoardPage == 0) {
            D_800DE196 = 0;
            savePromptCounter++;
            D_800E347C = 0;
            return 4;
        }
        return 2;
    }
    return 3;
}

