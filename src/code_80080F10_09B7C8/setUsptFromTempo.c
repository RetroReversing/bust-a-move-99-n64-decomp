#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80042268 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the sequence's usec-per-tick from its tempo; falls back to 488 when no tempo info is attached. */ void setUsptFromTempo(void *seq, f32 tempo) {
    void *tempoInfo;

    tempoInfo = *(void **)((s8 *)seq + 0x18);
    if (tempoInfo != NULL) {
        *(s32 *)((s8 *)seq + 0x24) = (s32)(tempo * *(f32 *)((s8 *)tempoInfo + 8));
    } else {
        *(s32 *)((s8 *)seq + 0x24) = 0x1E8;
    }
}

