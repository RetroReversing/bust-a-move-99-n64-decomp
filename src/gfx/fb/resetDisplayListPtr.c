#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gDisplayListWritePtr;
extern s32 displayListStart;

/* Rewinds the display list write pointer to the start of the display list buffer. */ void resetDisplayListPtr(void) {
    gDisplayListWritePtr = displayListStart;
}

