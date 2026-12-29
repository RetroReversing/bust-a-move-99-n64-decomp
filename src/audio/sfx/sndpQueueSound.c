#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 sndpEnqueueRequest();
extern u8 sndpSlotRequestBase[];

/* Queues a sound driver request for sound effect slot arg1: the table byte for that slot, minus one, plus arg2 (the request code). */
void sndpQueueSound(s32 arg0, s32 slot, s32 arg2) {
    u8 *entry;
    s32 request;

    entry = slot + sndpSlotRequestBase;
    request = *entry - 1;
    sndpEnqueueRequest(request + arg2, entry);
}

