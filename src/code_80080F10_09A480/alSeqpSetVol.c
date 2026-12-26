#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a SEQ_SET_VOL event to the sequence player's event queue to change the sequence volume. */ void alSeqpSetVol(s32 seqp, s16 vol) {
    SeqpVolEvt ev;
    s32 pad[2];

    ev.arg = vol;
    ev.type = 0xA;
    alEvtqPostEvent(seqp + 0x48, &ev, 0);
}

