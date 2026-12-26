#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800BB914[];
extern u16 savePromptCounter;
extern s16 cursorCell;

/* Loads the save-prompt counter from the table entry for the current cursor cell. */ void loadSavePromptCount(void) {
    savePromptCounter = D_800BB914[cursorCell];
}

