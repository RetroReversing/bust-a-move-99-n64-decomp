#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 noopCallback();
s32 renderFrameSlots();
s32 setSavedCallback(void *);
s32 endFrame();
s32 playSoundFromTable(s32);
s32 resetTaskPool();
s32 claimFreeTaskSlot(s32, s32, void *);
s32 waitForVsync();
s32 resetSeqPlayback();
s32 resetSlotPickState();
s32 initSlotParams();
s32 tickSlotPickState();
s32 resetSlotSelectState();
s32 resetStatusScreenState();
s32 processSelectCsbgFile();
s32 loadSelectMenuSprites();
extern void tickAndDrawTaskPool();
extern void drawScrollBackdropLayers();
extern u8 D_800DE1A8, D_800DFB03, D_800DFB04, D_800E2060, D_800E2080, slotScreenMode, slotScreenDone;
extern s32 D_80136818, D_8013681C, D_80136820, D_80136824, D_80136828;

/* Runs the slot select screen until the player leaves it, then returns the next mode code based on the slot draw state. */ s32 runSlotSelectScreen(void) {
    s32 waitFrame;

    renderFrameSlots();
    resetTaskPool();
    loadSelectMenuSprites();
    processSelectCsbgFile();
    D_80136828 = D_800DFB03 != 0 || D_800DE1A8 != 0 || D_800E2080 != 0 || D_800E2060 != 0 || D_800DFB04 != 0;
    switch (slotScreenMode) {
    case 2:
        resetStatusScreenState();
        break;
    case 1:
    case 3:
        resetSlotSelectState();
        break;
    }
    resetSlotPickState();
    D_80136820 = 0xFFF80000;
    D_80136824 = 0xFFF80000;
    D_80136818 = 0;
    D_8013681C = 0;
    initSlotParams();
    playSoundFromTable(0x3EB);
    noopCallback();
    setSavedCallback(tickAndDrawTaskPool);
    claimFreeTaskSlot(0, 0x14, drawScrollBackdropLayers);
    while (1) {
        tickSlotPickState();
        if (slotScreenDone != 0) {
            break;
        }
        endFrame();
    }
    resetTaskPool();
    setSavedCallback(NULL);
    for (waitFrame = 0; waitFrame < 0x3C; waitFrame++) {
        waitForVsync();
    }
    resetSeqPlayback();
    switch (slotScreenMode) {
    case 1:
        return 9;
    case 2:
        return 0xA;
    case 3:
        return 8;
    }
    return 4;
}

