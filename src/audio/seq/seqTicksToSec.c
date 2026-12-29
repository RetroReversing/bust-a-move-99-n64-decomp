#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040580 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqTicksToSec in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a tick count to seconds: ticks * tempo (microseconds per quarter note) divided by the sequence's ticks per quarter note and 1,000,000. */ f32 seqTicksToSec(void **seq, s32 ticks, u32 tempo)
{
 return ((f32)ticks * (f32)tempo) / ((f32)*(u32 *)((u8 *)*seq+0x40) * 1000000.0);
}

