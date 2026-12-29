#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osViSetMode in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 saveAndDisableInterrupts();
s32 restoreSavedInterrupts();
extern void *viCurrControl;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Makes mode the current VI mode: stores it in the VI control block, flags the block for update, and copies the mode's control word into it. */ void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viCtx;
  s32 savedInt;
  void *temp_a1;
  savedInt = saveAndDisableInterrupts();
  viCtx = (char *) viCurrControl;
  *((void **) (((char *) viCurrControl) + 8)) = mode;
  ;
  modeField = (void **) (((char *) viCurrControl) + 8);
  *((s16 *) (viCtx + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viCtx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  restoreSavedInterrupts(savedInt, currentMode);
}

