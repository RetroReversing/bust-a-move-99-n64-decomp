#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 curPosStepsX;
extern s32 curPosStepsY;
extern s16 cursorLeftX;
extern s16 cursorRightX;

/* Keeps the current position steps inside the screen box: Y in [-0x20, 0x148], X between the two saved X limits. */ void clampCurPosSteps(void) {
    if (curPosStepsY >= 0x149) {
        curPosStepsY = 0x148;
    }
    if (curPosStepsY < -0x20) {
        curPosStepsY = -0x20;
    }
    if (curPosStepsX > cursorRightX) {
        curPosStepsX = cursorRightX;
    }
    if (curPosStepsX < cursorLeftX) {
        curPosStepsX = cursorLeftX;
    }
}

