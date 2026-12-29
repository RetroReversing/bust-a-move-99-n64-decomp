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

/* Drains the controller message queue, then for each of the four channels tries to start its Controller Pak and clears that slot's state. */
void initPadSlots(void) {
    OSPfsX pfs;
    s32 i;

    drainContMsgQueue();
    for (i = 0; i < 4; i++) {
        if (osMotorInit(gContMsgQueue, &pfsStates[i], i) == 0) {
            pakInitPending[i] = 1;
            readContBlock(&pfsStates[i]);
        }
        padSlotState[i] = 0;
        counterTable[i] = 0;
        padSlotCounter[i] = 0;
    }
}
