#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80041010 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);

/* Posts a stop event (type 17) to the sequence player's event queue. */ void alSeqpStop(s32 seqp)
{
  s16 stopEvent;
  stopEvent = 17;
  alEvtqPostEvent(seqp + 0x48, &stopEvent, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}

