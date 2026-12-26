#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void updateSaveSlotCursor(void);
extern void drawSecondsCounter(s32, s32, s32);
extern void drawPhaseSprites(s32);
extern void drawGameSelectScreen(void);
extern void endFrame(void);
extern void playSoundEffect();
extern u32 padPressedBits[];
extern s16 slotActiveMask;
extern s16 indicatorSlot;
extern u8 D_80136851;
extern u16 gPadButtonsPressed;
extern u8 D_800ECDD4;
extern u8 savePromptMode;

/* Waits up to 0x294 frames with a countdown while the player picks a save slot, then plays the confirm sound and stores the chosen prompt mode. */ s32 runSaveSlotWaitLoop(void) {
    s32 frame;
    s32 prevIndicatorSlot;
    s32 a0;

    for (frame = 0; frame < 0x294; frame++) {
        prevIndicatorSlot = indicatorSlot;
        updateSaveSlotCursor();
        if (indicatorSlot == 2) {
            if (gPadButtonsPressed & 3) {
                indicatorSlot = prevIndicatorSlot;
                playSoundEffect(0x1C);
            }
        }
        drawSecondsCounter(0x293 - frame, 0x90, 0xC0);
        drawPhaseSprites(0);
        drawGameSelectScreen();
        endFrame();
        if ((padPressedBits[slotActiveMask - 1] >> 15) & 1) {
            break;
        }
    }

    playSoundEffect(0x16);
    D_800ECDD4 = D_80136851;
    savePromptMode = ((s8)D_80136851 == 2) ? 3 : slotActiveMask;
    return 0;
}

