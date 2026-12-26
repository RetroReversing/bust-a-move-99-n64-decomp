#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 selectedSaveSlot;
extern u8 statusItemPacked;
extern u8 saveSlotState[];

/* Moves the slot cursor one step left or right (wrapping over 4 slots) to the next empty or cancelled slot, and sets the menu item to match what it finds; does nothing if no direction button is pressed. */ void selectNextFreeSlot(s32 buttons, s32 slot) {
    s32 step;
    s32 tries;

    if (buttons & 0x300) {
        step = 1;
        if (buttons & 0x200) {
            step = -1;
        }
        for (tries = 0; tries < 4; tries++) {
            slot += step;
            slot &= 3;
            switch (saveSlotState[slot]) {
            case 0:
            free:
                statusItemPacked = slot | 8;
                return;
            case 1:
                statusItemPacked = slot | 4;
                return;
            case 2:
                if (slot == selectedSaveSlot) {
                    goto free;
                }
                break;
            }
        }
    }
}

