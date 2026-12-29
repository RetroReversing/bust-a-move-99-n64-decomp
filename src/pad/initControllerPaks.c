#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 waitForVsync();
s32 drainContMsgQueue();
s32 resetSlotState();
void readContBlock();
s32 resetSeqPlayback();
s32 osMotorInit();
typedef struct { u8 pad[0x68]; } OSPfsX;
extern char gContMsgQueue[];
extern OSPfsX pfsStates[];
extern u8 pakInitPending[];
extern u8 padSlotState[];
extern s16 padSlotCounter[];
extern s16 counterTable[];
/* Resets controller message and sequence state, then initialises the four controller paks in two passes, marking each pak whose init succeeds as pending, and resets the slot state. */ void initControllerPaks(void) {
    s32 slot;
    s32 pass;

    drainContMsgQueue();
    resetSeqPlayback();
    waitForVsync();
    waitForVsync();
    waitForVsync();
    for (pass = 0; pass < 2; pass++) {
        for (slot = 0; slot < 4; slot++) {
            if (osMotorInit(gContMsgQueue, &pfsStates[slot], slot) == 0) {
                pakInitPending[slot] = 1;
                readContBlock(&pfsStates[slot]);
            }
        }
    }
    resetSlotState();
}

