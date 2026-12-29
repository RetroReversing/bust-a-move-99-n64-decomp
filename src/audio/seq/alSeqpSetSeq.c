#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040FB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Posts a SEQ_SET_SEQ event to the sequence player's event queue, handing it the sequence to play. */ void alSeqpSetSeq(s32 seqp, s32 seq) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = seq;
    ev.type = 0xD;
    alEvtqPostEvent(seqp + 0x48, &ev, 0);
}

