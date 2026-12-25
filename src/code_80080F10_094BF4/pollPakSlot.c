#include "common.h"

s32 pfsInitChannel();
s32 pfsMountChannel();
extern s32 pakPollTimer;
extern u8 pakMounted[];
extern u8 pakInitialized[];
extern u8 pakConnected[];
extern s16 pakSlot;

/* Every 61 frames, checks the controller pak in the current slot. A newly inserted pak is mounted and marked as mounted. */
void pollPakSlot(void) {
    if (pakPollTimer >= 0x3D) {
        if (pakConnected[pakSlot] != 0) {
            if (pfsInitChannel(pakSlot) == 2) {
                pakInitialized[pakSlot] = 0;
                pfsMountChannel(pakSlot);
                pakMounted[pakSlot] = 1;
                pakPollTimer = 0;
            } else {
                pakPollTimer = 0;
            }
        }
    } else {
        pakPollTimer += 1;
    }
}
