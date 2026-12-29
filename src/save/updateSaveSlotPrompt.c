#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void playSoundEffect(s32);
extern void updateSaveSlotSound(void);
extern void drawSavePromptScreen(void);
extern void updateSavePromptPos(void);
extern void clampCurPosSteps(void);
extern void scrollSavePromptRows(void);
extern void updateIconAnimations(void);
extern void stepSaveSlotPromptCursor(void);
extern void drawSavePromptCursorItem(void);
extern void drawTimeDisplay(s16);

extern u32 padPressedBits[];
extern s16 savePromptTimer;
extern u8 savePromptSlot;
extern u16 savePromptStep;

/* Per-frame update of the save-slot screen: runs its helpers, counts down the prompt timer, and when it runs out or the selected slot is flagged, shows prompt 0x15 and restarts the timer. */ void updateSaveSlotPrompt(void) {
    s16 timer;

    updateIconAnimations();
    updateSaveSlotSound();
    clampCurPosSteps();
    updateSavePromptPos();
    drawSavePromptScreen();
    scrollSavePromptRows();
    stepSaveSlotPromptCursor();
    drawSavePromptCursorItem();
    drawTimeDisplay(savePromptTimer);
    timer = (u16)savePromptTimer - 1;
    savePromptTimer = timer;
    if (timer < 0 || ((padPressedBits[savePromptSlot] >> 15) & 1)) {
        playSoundEffect(0x15);
        savePromptTimer = 0x3B;
        savePromptStep += 1;
    }
}

