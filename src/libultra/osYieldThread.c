#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 saveAndDisableInterrupts();
s32 restoreSavedInterrupts();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the CPU: marks the running thread runnable (state 2), requeues it on __osRunQueue, and restores interrupts after the switch. */ void osYieldThread(void)
{
  int runnableState;
  s32 savedInterrupts;
  savedInterrupts = saveAndDisableInterrupts();
  runnableState = 2;
  *((s16 *) inline_fn()) = runnableState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  restoreSavedInterrupts(savedInterrupts);
}

