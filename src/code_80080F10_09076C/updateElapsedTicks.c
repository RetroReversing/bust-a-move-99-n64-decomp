#include "common_local_source_197568495956.h"

s32 osGetCount(void);
extern s32 tickStartCount;
extern s32 elapsedTicks;

/* Stores the CP0 count ticks elapsed since tickStartCount was captured. */
void updateElapsedTicks(void) {
    elapsedTicks = osGetCount() - tickStartCount;
}
