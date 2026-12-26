#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 __osContPifRam[16];
extern u8 __osMaxControllers;

/* Reads each channel's init response from PIF RAM, filling channelStatus with type and errno, and returns a bitmask of connected channels. */ void __osContGetInitData(u8 *connectedMask, OSContStatus *channelStatus) {
    u8 *entry;
    __OSContRequesFormat response;
    int i;
    u8 mask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    entry = (u8*)&__osContPifRam;

    for (i = 0; i < __osMaxControllers; i++, entry += sizeof(response), channelStatus++) {
        response = *((__OSContRequesFormat*)entry);
        channelStatus->errno = (response.rxsize & 0xC0) >> 4;

        if (channelStatus->errno != 0) {
            continue;
        }

        channelStatus->type = ((response.typel << 8) | response.typeh);
        channelStatus->status = response.status;
        mask |= (1 << i);
    }
    *connectedMask = mask;
}

