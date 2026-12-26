#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 gStatusValueA;
extern u8 D_800BB46C[];
extern u8 savePromptCursor0;
extern u8 savePromptCursor1;
extern u8 D_800E322A;
extern u8 D_800E322B;
extern u8 savePromptMode;
extern u8 gStatusLabelOffset;
extern u8 gUseAltStatusValue;
extern u8 slotActive[];
extern u8 scoreLowByte;
extern u8 slotAnimFrame[];
extern u8 saveSlotState[];
extern u8 saveSlotOption[];
s32 nextRandom(void);
/* Fills in the four player-slot values from the table D_800BB46C. Slots
 * with a nonzero state are marked taken; a slot in state 2 sets its bit in
 * savePromptMode. If only one slot is still free, it is given a random table
 * pick and marked as taken. */
void assignPlayerSlotValues(void) {
    s32 i;
    s32 count;
    s32 freeSlot;
    u16 pick;

    savePromptCursor0 = D_800BB46C[slotAnimFrame[0]];
    savePromptCursor1 = D_800BB46C[slotAnimFrame[1]];
    D_800E322A = D_800BB46C[slotAnimFrame[2]];
    D_800E322B = D_800BB46C[slotAnimFrame[3]];
    savePromptMode = 0;
    i = 0;
    count = i;
    for (; i < 4; i++) {
        slotActive[i] = 0;
        if (saveSlotState[i] == 2) {
            savePromptMode |= 1 << i;
        }
        if (saveSlotState[i] != 0) {
            slotActive[i] = 1;
            count++;
        }
    }
    if (count == 1) {
        freeSlot = 0;
        for (i = 0; i < 4; i++) {
            if (slotActive[i] == 0) {
                freeSlot = i;
                break;
            }
        }
        slotActive[freeSlot] = 1;
        saveSlotOption[freeSlot] = 2;
        pick = nextRandom() & 7;
        slotAnimFrame[freeSlot] = pick;
        switch (freeSlot) {
        case 0:
            savePromptCursor0 = D_800BB46C[pick];
            break;
        case 1:
            savePromptCursor1 = D_800BB46C[pick];
            break;
        case 2:
            D_800E322A = D_800BB46C[pick];
            break;
        case 3:
            D_800E322B = D_800BB46C[pick];
            break;
        }
    }
    gStatusLabelOffset &= 1;
    if (gUseAltStatusValue != 0) {
        scoreLowByte = gStatusValueA;
    }
}
