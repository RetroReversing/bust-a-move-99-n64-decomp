#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } OSPfsX;
void refreshPfsFileStates(s32);
void osPfsFreeBlocks(OSPfsX *, s32 *);
void readContBlock(OSPfsX *);
s32 osMotorInit(void *, OSPfsX *, s32);
s32 osPfsInitPak(void *, OSPfsX *, s32);
void osWritebackDCacheAll(void);
extern u8 gContMsgQueue[];
extern u8 D_800FA100;
extern u8 pakMounted[];
extern u8 pakInitialized[];
extern s32 pakFreeSpace[];
extern OSPfsX pfsHandles[];
extern u8 pakSlotActive[];
extern u16 pakStatusCodes[];
extern OSPfsX pfsStates[];
extern u8 pakInitPending[];
extern u8 pakScanCount;

/* Mounts the controller pak on one channel: initialises it (retrying while busy), records its free space and status, then probes the rumble motor and reads the controller block. */ void pfsMountChannel(s32 chan) {
    s32 ret;

    osWritebackDCacheAll();
    pakInitPending[chan] = 0;
    pakSlotActive[chan] = 0;
    pakMounted[chan] = 0;
    pakScanCount = 0;
    ret = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
    while (ret == 4) {
        ret = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
    }
    if (ret == 2) {
        ret = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
        pakMounted[chan] = 1;
        pakInitialized[chan] = 0;
    }
    if (ret == 0) {
        if (pakInitialized[chan] == 0) {
            refreshPfsFileStates(chan);
        }
        *(s32 *)pakInitialized = 0;
        pakSlotActive[chan] = 1;
        pakInitialized[chan] = 1;
        D_800FA100 = 0;
        osPfsFreeBlocks(&pfsHandles[chan], &pakFreeSpace[chan]);
    }
    if (osMotorInit(gContMsgQueue, &pfsStates[chan], chan) == 0) {
        pakInitPending[chan] = 1;
        ret = 0;
        readContBlock(&pfsStates[chan]);
        readContBlock(&pfsStates[chan]);
        readContBlock(&pfsStates[chan]);
    }
    pakStatusCodes[chan] = ret;
}

