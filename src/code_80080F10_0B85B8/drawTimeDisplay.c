#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Pos;
extern Pos savePromptSlotScreenPos[];
extern u8 D_800ECFEC;
void drawTimeDigit(s16, s16, s16);
void drawSmallText(char *, s16, s16, s32, s32);
/* Draws the TIME label above the current slot, then the time in minutes (time is in seconds), with a tens-of-minutes digit when needed. */ /* Draws the TIME label above the savePromptSlot panel, then the time value as digits; time is in tenths of a second. */ void drawTimeDisplay(s16 time) {
    s16 x;
    s16 y;
    s16 digitStartX;
    s16 tensOfMinutes;

    x = savePromptSlotScreenPos[D_800ECFEC].x;
    y = savePromptSlotScreenPos[D_800ECFEC].y;
    drawSmallText("TIME", x, y - 0x28, 0x26, 1);
    x += 0x10;
    digitStartX = x;
    y -= 0x18;
    x = x - 4;
    tensOfMinutes = time / 600;
    if (tensOfMinutes != 0) {
        drawTimeDigit(tensOfMinutes, digitStartX - 8, y);
        x = digitStartX;
    }
    tensOfMinutes = time / 60;
    drawTimeDigit(tensOfMinutes % 10, x, y);
}

