#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits[];
extern u8 selectedSaveSlot;
extern u8 statusItemPacked;
extern u8 slotAnimFrame[];
extern u8 saveSlotState[];
extern u8 saveSlotOption[];
extern u8 statusDoneFlag;
extern u8 statusReturnItem;
extern u8 statusRedrawFlag;
extern u8 gStatusLabelOffset;
extern u8 gUseAltStatusValue;
extern u8 gStatusValueA;
extern u8 scoreLowByte;
void playSoundEffect1A(void);
void playSlotSound(void);
void selectNextFreeSlot(s32, s32);
void stepBoundedByte(u8 *, s32, s32, s32);

/* Runs one frame of the save-slot menu state machine: reads the pressed buttons, moves between slot modes and applies the chosen action. */ void updateSaveSlotMenu(void) {
    s32 buttons = padPressedBits[selectedSaveSlot];
    u32 mode = statusItemPacked >> 2;
    s32 slot = statusItemPacked & 3;
    s32 isOtherSlot;
    s32 cancelPressed;

    if (buttons & 0x300) {
        playSoundEffect1A();
    }
    switch (mode) {
    case 0:
        if (buttons & 0x100) {
            slotAnimFrame[slot]++;
        }
        if (buttons & 0x200) {
            slotAnimFrame[slot]--;
        }
        slotAnimFrame[slot] &= 7;
        if (buttons & 0x400) {
            playSoundEffect1A();
            if (saveSlotState[slot] != 1) {
                statusItemPacked = slot | 8;
            } else {
                statusItemPacked = slot | 4;
            }
        }
        break;
    case 1:
        if (saveSlotState[slot] != 1) {
            statusItemPacked = selectedSaveSlot | 8;
            break;
        }
        if (buttons & 0x8000) {
            playSlotSound();
            statusItemPacked = slot | 8;
            saveSlotState[slot] = 0;
        } else if (buttons & 0x800) {
            playSoundEffect1A();
            statusItemPacked = slot;
        } else if (buttons & 0x400) {
            playSoundEffect1A();
            statusItemPacked = slot | 0xC;
        } else {
            selectNextFreeSlot(buttons, slot);
        }
        break;
    case 2:
        isOtherSlot = slot != selectedSaveSlot;
        if (saveSlotState[slot] != 0 && isOtherSlot) {
            statusItemPacked = slot | 4;
            break;
        }
        selectNextFreeSlot(buttons, slot);
        if (buttons & 0x400) {
            playSoundEffect1A();
            statusReturnItem = statusItemPacked;
            statusItemPacked = 0x10;
        }
        if ((buttons & 0x800) && !isOtherSlot) {
            playSoundEffect1A();
            statusItemPacked = slot;
        } else if ((buttons & 0x8000) && isOtherSlot) {
            playSlotSound();
            statusItemPacked = slot | 4;
            saveSlotState[slot] = 1;
            slotAnimFrame[slot] = slot * 2;
        }
        break;
    case 3:
        if (saveSlotState[slot] != 1) {
            statusItemPacked = selectedSaveSlot | 8;
            break;
        }
        if (buttons & 0x200) {
            saveSlotOption[slot]--;
        }
        if (buttons & 0x100) {
            saveSlotOption[slot]++;
        }
        if (saveSlotOption[slot] == 0xFF) {
            saveSlotOption[slot] = 2;
        }
        if (saveSlotOption[slot] == 3) {
            saveSlotOption[slot] = 0;
        }
        if (buttons & 0x800) {
            playSoundEffect1A();
            statusItemPacked = slot | 4;
        }
        if (buttons & 0x400) {
            playSoundEffect1A();
            statusReturnItem = statusItemPacked;
            statusItemPacked = 0x10;
        }
        break;
    case 4:
        statusRedrawFlag = 2;
        cancelPressed = buttons & 0x800;
        if (cancelPressed) {
            playSoundEffect1A();
        }
        switch (slot) {
        case 0:
            stepBoundedByte(&gStatusLabelOffset, 0, 4, buttons);
            gUseAltStatusValue = gStatusLabelOffset & 2;
            if (cancelPressed) {
                statusItemPacked = statusReturnItem;
            }
            if (buttons & 0x400) {
                playSoundEffect1A();
                statusItemPacked++;
            }
            break;
        case 1:
            if (gUseAltStatusValue) {
                stepBoundedByte(&gStatusValueA, 5, 0x5F, buttons);
            } else {
                stepBoundedByte(&scoreLowByte, 1, 0x63, buttons);
            }
            if (buttons & 0x800) {
                statusItemPacked--;
            }
            if (buttons & 0x400) {
                playSoundEffect1A();
                statusItemPacked++;
            }
            break;
        case 2:
            if (cancelPressed) {
                statusItemPacked--;
            }
            if (buttons & 0x9000) {
                statusDoneFlag = 1;
            }
            break;
        }
        break;
    }
}

