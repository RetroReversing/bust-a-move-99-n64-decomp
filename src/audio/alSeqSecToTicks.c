#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80043F60 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts seconds to MIDI ticks for seq, using its ticks-per-quarter-note (at offset 0x18) and the tempo in microseconds per quarter note. */ u32 alSeqSecToTicks(void *seq, f32 seconds, u32 tempo) { return (u32)((seconds * 1000000.0 * *(s16 *)((u8 *)seq+0x18)) / tempo); }

