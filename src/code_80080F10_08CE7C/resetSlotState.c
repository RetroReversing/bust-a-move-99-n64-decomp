#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern char slotTimers[];
extern s16 counterTable;
extern s16 padSlotCounter;
extern char padSlotState[];

/**
 * Name slot reset loop
 */
void resetSlotState(void) {
    char *counterPtr;
    char *valuePtr;
    s32 slot;
    s8 *padStatePtr;
    s8 *timerPtr;
    char *__base_D_800FA0E0;
    char *__base_D_800FA738;

    slot = 0;

    __base_D_800FA0E0 = slotTimers;
    __base_D_800FA738 = padSlotState;
    valuePtr = (char *)&counterTable;
    counterPtr = (char *)&padSlotCounter;
    do {
        *(s16 *)counterPtr = 0;
        *(s16 *)valuePtr = 0;
        valuePtr += 2;
        counterPtr += 2;
        timerPtr = slot + (s32)__base_D_800FA0E0;
        padStatePtr = slot + (s32)__base_D_800FA738;
        slot += 1;
        *padStatePtr = 0;
        *timerPtr = 0;
    } while (slot < 4);
}

