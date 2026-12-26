#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 osGetCount(void);
extern s32 tickStartCount;
extern s32 elapsedTicks;

/* Stores the CP0 count ticks elapsed since tickStartCount was captured. */
void updateElapsedTicks(void) {
    elapsedTicks = osGetCount() - tickStartCount;
}

