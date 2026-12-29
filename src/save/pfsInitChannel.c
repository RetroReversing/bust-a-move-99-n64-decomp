#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsInitPak();
extern char gContMsgQueue[];
extern char pfsHandles[];

/* Initializes the controller pak state for one channel: sets up its OSPfs handle (0x68 bytes each) and the shared message queue. */ void pfsInitChannel(s32 channel) {
    osPfsInitPak(gContMsgQueue, (channel * 0x68) + pfsHandles, channel);
}

