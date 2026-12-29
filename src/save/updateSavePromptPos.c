#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 savePromptX;
extern s32 savePromptY;
extern s32 curPosStepsX;
extern s32 curPosStepsY;

/* Places the save prompt relative to the cursor: X is the cursor X minus 0xA0 and Y is the cursor Y plus 0x100. */ void updateSavePromptPos(void) {
    savePromptX = curPosStepsX - 0xA0;
    savePromptY = curPosStepsY + 0x100;
}

