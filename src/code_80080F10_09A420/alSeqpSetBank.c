#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void alEvtqPostEvent(void *queue, void *evt, s32 delay);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

/* Posts an AL_SEQP_SET_BANK event (type 0xE) to the sequence player's event queue, at offset 0x48. */
void alSeqpSetBank(void *seqp, void *bank) {
    ALEvent evt;

    evt.type = 0xE;
    evt.msg.bank = bank;
    alEvtqPostEvent((void *)((s8 *)seqp + 0x48), &evt, 0);
}

