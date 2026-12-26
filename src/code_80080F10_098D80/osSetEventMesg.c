#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 saveAndDisableInterrupts();
void restoreSavedInterrupts(s32);
extern char D_800F89D6[];

/* Stores the two message words for event arg0 (8-byte entries at D_800F89D6+0x75FA), with interrupts disabled. */
/**
 * Rename locals, comment
 */
void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 savedIntMask;
  void *eventEntry;
  savedIntMask = saveAndDisableInterrupts();
  eventEntry = (event * 8) + (D_800F89D6 + 0x75FA);
  *((s32 *) (((char *) eventEntry) + 0)) = msg0;
  *((s32 *) (((char *) eventEntry) + 4)) = msg1;
  restoreSavedInterrupts(savedIntMask);
}

