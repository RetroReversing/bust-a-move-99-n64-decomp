#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80043E90 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 readVarLen();
/* Reads the next variable-length delta into delta if the sequence position is still inside its data, and returns 1 when it did. */ s32 __alSeqNextDelta(void *seq, s32 *delta)
{
  u32 pos;
  pos = *((u32 *) (((char *) seq) + 8));
  if (pos < ((u32) ((*((s32 *) (((char *) seq) + 0))) + (*((s32 *) (((char *) seq) + 0x10))))))
  {
    *delta = readVarLen();
    *((u32 *) (((char *) seq) + 8)) = pos;
    return 1;
  }
  if (delta)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}


