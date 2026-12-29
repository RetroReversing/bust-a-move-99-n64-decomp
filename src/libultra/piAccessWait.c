#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 contQueueReady;
extern char D_800FA800[];
extern char D_800F8B58[];
extern char contMesgQueue[];

/* Blocks until the PI access queue (at D_800F8B58+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access message queue delivers a token; creates the queue and posts the first token on first use. */ void piAccessWait(void)
{
    s32 msg;

    if (contQueueReady == 0) {
        contQueueReady = 1;
        osCreateMesgQueue(D_800F8B58 + 0x87A8, D_800FA800 + 0x6AF0, 1);
        osSendMesg(contMesgQueue, 0, 0);
    }
    osRecvMesg(D_800F8B58 + 0x87A8, &msg, 1);
}

