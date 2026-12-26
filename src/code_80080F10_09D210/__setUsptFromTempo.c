#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80043C00 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the player's microseconds-per-tick (uspt) from the tempo scale and the sequence's tempo factor at +0x14; uses a default of 0x1E8 when no sequence is attached. */ void __setUsptFromTempo(void *seqp, f32 tempo) {
    void *seq;

    seq = *(void **)((s8 *)seqp + 0x18);
    if (seq != NULL) {
        *(s32 *)((s8 *)seqp + 0x24) = (s32)(tempo * *(f32 *)((s8 *)seq + 0x14));
    } else {
        *(s32 *)((s8 *)seqp + 0x24) = 0x1E8;
    }
}

