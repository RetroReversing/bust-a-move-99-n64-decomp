#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 piAccessQueueEnabled;
extern char D_800FCE10[];
extern char D_800FB168[];
extern char piAccessMesgQueue[];

/* Blocks until the PI access queue (at D_800FB168+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access queue receives a message. The first call creates that queue, with a one-message buffer, and posts the initial token. */ void waitPiAccessQueue(void)
{
    s32 msg;

    if (piAccessQueueEnabled == 0) {
        piAccessQueueEnabled = 1;
        osCreateMesgQueue(D_800FB168 + 0x87A8, D_800FCE10 + 0x6AF0, 1);
        osSendMesg(piAccessMesgQueue, 0, 0);
    }
    osRecvMesg(D_800FB168 + 0x87A8, &msg, 1);
}

