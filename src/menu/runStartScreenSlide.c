#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern unsigned short D_80136830;
extern unsigned short D_80136832;
void drawPhaseSprites(s32); /* matched callee */
void drawSecondsCounter(s32, s32, s32); /* matched callee */
void drawTimerSprites(s32); /* matched callee */
void endFrame();
s32 drawGameSelectScreen();
s32 drawDifficultySelectScreen();
s32 waitFrame();
extern u16 D_80136834;
extern u16 D_80136836;
extern u16 D_80136838;
extern u16 D_80136846;
extern u16 D_80136848;
extern u16 D_8013684A;
extern u16 D_8013684C;
extern u16 indicatorSlot;
extern s32 slideProgress;

/* Runs the start-screen slide-in: each frame it draws the game and difficulty screens, swaps their saved positions, and advances slideProgress until it reaches 0xF00000. */ void runStartScreenSlide(void) {

    do {
        waitFrame();
        drawSecondsCounter(0x293, 0x90, 0xC0);
        drawPhaseSprites(1);
        drawGameSelectScreen();
        D_80136836 = D_8013684C;
        D_80136834 = D_8013684A;
        D_80136830 = D_80136846;
        D_80136832 = D_80136848;
        D_80136838 = indicatorSlot;
        indicatorSlot = 2;
        D_8013684A = 0x60;
        D_80136846 = 0x1C;
        D_80136848 = 0x148;
        indicatorSlot = 1;
        drawTimerSprites(0);
        drawDifficultySelectScreen();
        D_8013684C = D_80136836;
        D_8013684A = D_80136834;
        D_80136846 = D_80136830;
        D_80136848 = D_80136832;
        indicatorSlot = D_80136838;
        slideProgress += 0x40000;
        endFrame();
    } while (slideProgress <= 0xEFFFFF);
}

