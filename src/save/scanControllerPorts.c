#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void waitForVsync(void);
void drainContMsgQueue(void);
void pfsMountChannel(s32);
void scanPakSlots(void);
s32 pakSlotIsUsable(s32);
extern s16 pakSavedSlot;
extern s32 pakInitialized;
extern u8 pakConnected[];
extern u8 pakSlotActive[];
extern s16 pakStatusCodes[];
extern u8 pakInitPending[];
extern s16 pakSelectedPort;

/* Scans the four controller ports, records the first usable port, and reports whether any port is active and whether one needs attention. */ void scanControllerPorts(s32 *anyPortActive, s32 *needsAttention) {
    s32 port;

    pakSavedSlot = -1;
    pakInitialized = 0;
    port = 0;
    do {
        port++;
        waitForVsync();
    } while (port < 0x10);
    drainContMsgQueue();
    port = 0;
    *needsAttention = 0;
    *anyPortActive = 0;
    for (; port < 4; port++) {
        pfsMountChannel(port);
        if (pakStatusCodes[port * 2 / 2] == 0xA || pakInitPending[port] != 0) {
            *anyPortActive = 1;
            *needsAttention = 0;
            pakSelectedPort = port;
        }
        if (pakConnected[port] == 0) continue;
        if (pakSlotActive[port] == 0) continue;
        if (pakSavedSlot != -1) continue;
        *anyPortActive = 1;
        pakSavedSlot = port;
        pakSelectedPort = port;
        scanPakSlots();
        if (pakSlotIsUsable(port) != 0) {
            *needsAttention = 1;
        }
    }
}

