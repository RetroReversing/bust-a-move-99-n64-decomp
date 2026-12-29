#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040B70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSeqpStop in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
/* Posts a play event (type 15) to the sequence player's event queue. */ void alSeqpPlay(s32 seqp)
{
  s16 evt;
  evt = 15;
  alEvtqPostEvent(seqp + 0x48, &evt, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}


