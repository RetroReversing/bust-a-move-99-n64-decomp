#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 pfsInitChannel();
s32 pfsMountChannel();
extern s32 pakPollTimer;
extern u8 pakMounted[];
extern u8 pakInitialized[];
extern u8 pakConnected[];
extern s16 pakSelectedPort;

/* Every 61 frames, checks the controller pak in the current slot. A newly inserted pak is mounted and marked as mounted. */
void pollPakSlot(void) {
    if (pakPollTimer >= 0x3D) {
        if (pakConnected[pakSelectedPort] != 0) {
            if (pfsInitChannel(pakSelectedPort) == 2) {
                pakInitialized[pakSelectedPort] = 0;
                pfsMountChannel(pakSelectedPort);
                pakMounted[pakSelectedPort] = 1;
                pakPollTimer = 0;
            } else {
                pakPollTimer = 0;
            }
        }
    } else {
        pakPollTimer += 1;
    }
}

