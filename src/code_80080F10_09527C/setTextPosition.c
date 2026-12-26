#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 textPosX;
extern s32 textCursorY;

/* Sets the text cursor to (x, y), stored at half scale; the unhalved stores before them are overwritten. */ void setTextPosition(s32 x, s32 y) {
    textPosX = x;
    textCursorY = y;
    textPosX = x >> 1;
    textCursorY = y >> 1;
}

