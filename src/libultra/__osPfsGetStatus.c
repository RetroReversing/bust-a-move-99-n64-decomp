#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 __osContPifRamQuery[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 pfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Reads the status block of the controller pak on a channel over SI DMA and returns a PFS state code, or the DMA result when the pak is fine. */ s32 __osPfsGetStatus(s32 mq, s32 channel) {
    u8 status[8];
    u8 msg[8];
    s32 dmaResult;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, __osContPifRamQuery);
    osRecvMesg(mq, msg, 1);
    dmaResult = __osSiRawStartDma(0, __osContPifRamQuery);
    osRecvMesg(mq, msg, 1);
    pfsGetOneChannelData(channel, status);
    if ((status[2] & 1) && (status[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&status[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (status[2] & 4) {
        return 4;
    }
    return dmaResult;
}

