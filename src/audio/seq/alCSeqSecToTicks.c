#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800405FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a time in seconds to sequence ticks, using the sequence's ticks-per-quarter-note (at +0x40) and the tempo in microseconds per quarter note. */ u32 alCSeqSecToTicks(void **seq, f32 seconds, u32 tempo) { return (u32)((seconds*1000000.0 * *(u32 *)((u8 *)*seq+0x40))/tempo); }

