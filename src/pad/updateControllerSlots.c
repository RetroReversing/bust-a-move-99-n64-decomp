#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } OSPfsX;
void readContBlock(OSPfsX *);
void readControllerPakBlock(OSPfsX *);
void updateSlotTimers(s32, s32, s32);
s32 findSavePromptSource(s32);
extern s16 gMenuMode;
extern u8 D_800F9FCC;
extern u8 *D_800037F0[];
extern u8 padSlotState[];
extern OSPfsX pfsStates[];
extern u8 pakInitPending[];
extern u8 slotTimers[];
extern s16 padSlotCounter[];
extern s16 counterTable[];
extern u8 savePromptMode;

/* Advances the per-port controller/Pak state machine once per frame: reads each port's block when its slot is active and sets up the blink timers that hand off between the port and its Pak. */ void updateControllerSlots(void) {
    s32 i;
    s32 j;
    s32 count;
    s32 total;
    s32 blinkLevel;
    s32 nextSlotState;
    s32 slotTime;
    s32 flag;
    s32 ownerSlot;

    for (i = 0; i < 4; i++) {
        if (gMenuMode != 0) {
            if (pakInitPending[i] != 0) {
                readContBlock(&pfsStates[i]);
            }
            continue;
        }
        if (i >= 3 && D_800F9FCC != 12) {
            continue;
        }
        if (*D_800037F0[i] & 1) {
            padSlotCounter[i] = 0;
            counterTable[i] = 0;
            padSlotState[i] = 5;
        }
        switch (padSlotState[i]) {
        case 0:
            if (counterTable[i] == 0 && padSlotCounter[i] == 0) {
                break;
            }
            count = counterTable[i];
            total = count + padSlotCounter[i];
            flag = count == 0;
            if (total == 3) {
                flag++;
            }
            total -= 3;
            if (total >= 8) {
                total = 7;
            }
            blinkLevel = total >> 1;
            nextSlotState = 3 - blinkLevel;
            nextSlotState++;
            slotTime = (blinkLevel << 4) + 0xF;
            if (pakInitPending[i] != 0 && ((savePromptMode >> i) & 1)) {
                slotTimers[i] = slotTime;
                padSlotState[i] = nextSlotState;
            }
            ownerSlot = findSavePromptSource(i);
            if (ownerSlot == -1) {
                flag = 1;
            }
            if (flag == 0) {
                if (ownerSlot != 4) {
                    updateSlotTimers(ownerSlot, slotTime, count);
                } else {
                    for (j = 0; j < 4; j++) {
                        if (j != i && ((savePromptMode >> j) & 1)) {
                            updateSlotTimers(j, slotTime, count);
                        }
                    }
                }
            }
            counterTable[i] = 0;
            padSlotCounter[i] = 0;
            break;
        case 1:
            if (--slotTimers[i] == 0) {
                padSlotState[i] = 5;
            }
            readControllerPakBlock(&pfsStates[i]);
            break;
        case 2:
            if (--slotTimers[i] == 0) {
                padSlotState[i] = 5;
            }
            if (slotTimers[i] & 1) {
                readControllerPakBlock(&pfsStates[i]);
            } else {
                readContBlock(&pfsStates[i]);
            }
            break;
        case 3:
            if (--slotTimers[i] == 0) {
                padSlotState[i] = 5;
            }
            if (slotTimers[i] & 2) {
                readControllerPakBlock(&pfsStates[i]);
            } else {
                readContBlock(&pfsStates[i]);
            }
            break;
        case 4:
            if (--slotTimers[i] == 0) {
                padSlotState[i] = 5;
            }
            if (slotTimers[i] & 4) {
                readControllerPakBlock(&pfsStates[i]);
            } else {
                readContBlock(&pfsStates[i]);
            }
            break;
        case 5:
            if (pakInitPending[i] != 0) {
                readContBlock(&pfsStates[i]);
            }
            padSlotState[i] = 0;
            break;
        }
    }
}

