#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 __osMaxControllers;
extern char D_800F952E[];
s32 __osPfsRequestData(s32);
void __osContGetQueryData();
void piAccessWait();
void postContWakeup();
s32 __osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
/* Polls the controller pak status for every channel until all of them report ready, then stores a bitmask of the channels with a pak plugged in. */ s32 osPfsIsPlug(s32 queue, u8 *pattern) {
    s32 ret;
    s32 dummy;
    s32 channel;
    s32 pluggedMask = 0;
    u8 bitpattern;
    CS statuses[4];
    s32 notReady = 3;
    u8 *pifRam;
    piAccessWait();
    pifRam = (u8*)(D_800F952E + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pifRam);
        osRecvMesg(queue, &dummy, 1);
        ret = __osSiRawStartDma(0, pifRam);
        osRecvMesg(queue, &dummy, 1);
        __osContGetQueryData(&bitpattern, statuses);
        for (channel = 0; channel < __osMaxControllers; channel++) {
            if (!(statuses[channel].status & 4)) { notReady--; break; }
        }
        if (channel != __osMaxControllers) continue;
        notReady = 0;
    } while (notReady > 0);
    for (channel = 0; channel < __osMaxControllers; channel++) {
        if (statuses[channel].errno == 0 && (statuses[channel].status & 1)) pluggedMask |= 1 << channel;
    }
    postContWakeup();
    *pattern = pluggedMask;
    return ret;
}

