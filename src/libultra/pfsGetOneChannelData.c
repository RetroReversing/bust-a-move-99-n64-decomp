#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to pfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800F952E[];

/* Reads the 6-byte status entry for one channel from the controller-pak buffer at D_800F952E+0x7E82. It stores the channel's flag in out[3]; when the flag is 0 it also copies the 16-bit value and the trailing byte into out. */
/* Reads the 6-byte status entry for one controller-pak channel into info: stores the channel flag in info[3], and when the flag is 0 also copies the 16-bit value and trailing byte. */ void pfsGetOneChannelData(s32 channel, u8 *info) {
    struct { u8 b[6]; } entry;
    u8 *src;
    s32 i;
    u8 channelFlag;

    src = D_800F952E + 0x7E82;
    for (i = 0; i < channel; i++) {
        src++;
    }
    entry = *(typeof(entry) *)src;
    channelFlag = (entry.b[1] & 0xC0) >> 4;
    info[3] = channelFlag;
    if (channelFlag == 0) {
        *(s16 *)info = (s16)(entry.b[3] | (entry.b[4] << 8));
        info[2] = entry.b[5];
    }
}

