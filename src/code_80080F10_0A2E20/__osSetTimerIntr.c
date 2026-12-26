#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 saveAndDisableInterrupts(void);
extern void restoreSavedInterrupts(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern u32 timerLastCount;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/**
 * names only
 */
void __osSetTimerIntr(OSTime tim)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = saveAndDisableInterrupts();
    timerLastCount = osGetCount();
    newCompare = timerLastCount + tim;
    __osSetCompare(newCompare);
    restoreSavedInterrupts(savedMask);
}

