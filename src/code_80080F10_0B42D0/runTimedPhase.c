#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 padPressedBits[];
extern s16 slotActiveMask;
extern s16 D_80136846;
extern s16 D_80136848;
extern s16 D_8013684A;
extern s16 D_8013684C;
extern s16 indicatorSlot;

void updateSaveSlotCursor(void);
void waitFrame(void);
void drawSecondsCounter(s32, s32, s32);
void drawTimerSprites(s32);
void updateIndicatorSprites(void);
void drawDifficultySelectScreen(void);
void endFrame(void);
void playSoundEffect(s32);

/* Runs one timed phase of up to 660 frames (0x294), drawing the seconds counter
 * counting down. Returns -1 if the slot's status has bit 14 set, else 0. */
s32 runTimedPhase(void) {
    s32 frame;
    u32 slotStatus;

    frame = 0;
    D_8013684C = 2;
    D_8013684A = 0x60;
    D_80136846 = 0x1C;
    D_80136848 = 0x148;
    indicatorSlot = 1;
    do {
        updateSaveSlotCursor();
        waitFrame();
        drawSecondsCounter(0x293 - frame, 0x90, 0xC0);
        drawTimerSprites(0);
        updateIndicatorSprites();
        drawDifficultySelectScreen();
        endFrame();
        slotStatus = padPressedBits[slotActiveMask - 1];
        if ((slotStatus >> 0xF) & 1) {
            break;
        }
        frame += 1;
        if ((slotStatus >> 0xE) & 1) {
            return -1;
        }
    } while (frame < 0x294);
    playSoundEffect(0x14);
    return 0;
}

