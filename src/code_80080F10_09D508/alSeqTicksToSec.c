#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80043EF8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqTicksToSec in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x18]; s16 division; } PR_Seq;
/* Converts a tick count to seconds using the sequence's ticks-per-quarter-note division and the tempo in microseconds per quarter note. */ f32 alSeqTicksToSec(PR_Seq *seq,s32 ticks,u32 tempo) { return ((f32)ticks*(f32)tempo)/((f32)seq->division*1000000.0); }

