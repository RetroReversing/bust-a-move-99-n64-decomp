#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern unsigned short D_80136840;
extern unsigned short D_8013683A;
extern unsigned short D_80136842;
void drawTimerSprites();
void drawPhaseSprites();
s32 endFrame();
s32 drawSecondsCounter();
s32 waitFrame();
s32 drawGameSelectScreen();
s32 drawDifficultySelectScreen();
extern u8 D_800ECDD4;
extern char D_80136838[];
extern u16 D_8013683C;
extern u16 D_8013683E;
extern u16 D_80136846;
extern u16 D_80136848;
extern u16 D_8013684A;
extern u16 D_8013684C;
extern u16 indicatorSlot;
extern s32 slideProgress;

/* Runs the timed countdown: each pass draws the time left, swaps the saved screen values in and out, and steps the countdown down by 4 until it reaches zero. */ void runCountdownTimer(void) {

    do {
        waitFrame();
        drawSecondsCounter(0x293, 0x90, 0xC0);
        D_80136840 = D_8013684C;
        D_8013683E = D_8013684A;
        D_8013683A = D_80136846;
        D_8013684C = 2;
        D_8013684A = 0x60;
        D_80136846 = 0x14;
        D_8013683C = D_80136848;
        D_80136848 = 0x58;
        D_80136842 = (u16) indicatorSlot;
        indicatorSlot = (u16) (s8) D_800ECDD4;
        drawPhaseSprites(0);
        drawGameSelectScreen();
        D_8013684C = D_80136840;
        D_8013684A = D_8013683E;
        D_80136846 = D_8013683A;
        D_80136848 = D_8013683C;
        indicatorSlot = D_80136842;
        drawTimerSprites(0);
        drawDifficultySelectScreen();
        slideProgress = slideProgress + (0xFFFC0000);
        endFrame();
    } while (slideProgress > 0);
}

