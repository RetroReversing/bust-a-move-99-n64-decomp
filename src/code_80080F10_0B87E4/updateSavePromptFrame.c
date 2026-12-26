#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawSavePromptScreen(void);
void updateSavePromptPos(void);
void updateIconAnimations(void);
void clampCurPosSteps(void);
void scrollSavePromptRows(void);
void drawSavePromptCursorItem(void);
void drawTimeDisplay(s32);
void checkSavePromptTrigger(void);
extern u8 savePromptBlinkPhase;
extern u8 savePromptFlagLatched;
extern u8 savePromptActive;
extern u16 savePromptTimer;
extern u16 savePromptStep;

/* Runs one frame of the save prompt: redraws the UI, toggles the blink phase, latches the prompt flag and counts down savePromptTimer. Bumps savePromptStep while the prompt is active or the timer has expired. */ void updateSavePromptFrame(void) {
    u8 promptFlag;
    u16 timer;
    s16 newTimer;

    updateIconAnimations();
    clampCurPosSteps();
    updateSavePromptPos();
    drawSavePromptScreen();
    scrollSavePromptRows();
    drawSavePromptCursorItem();
    drawTimeDisplay(0);
    savePromptBlinkPhase ^= 1;
    checkSavePromptTrigger();
    promptFlag = savePromptActive;
    timer = savePromptTimer;
    savePromptFlagLatched = promptFlag;
    newTimer = timer - 1;
    savePromptTimer = newTimer;
    if ((promptFlag & 0xFF) != 0 || newTimer < 0) {
        savePromptStep = savePromptStep + 1;
    }
}
