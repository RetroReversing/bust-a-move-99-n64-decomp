#include "common_local_source_197568496554.h"

extern u8 D_800ECFEC;
extern u32 D_800D1228;
extern u32 D_800D122C;
extern u8 savePromptCursorSlot0;
extern u8 savePromptCursorSlot1;
extern u8 D_800DE1A8;
extern u8 D_800DFB03;
extern u8 D_800E2080;
extern u8 D_800E2060;
extern u8 D_800DFB04;
/* Moves the save-slot prompt cursor for the active player on a d-pad press, skipping slot entries that are not available. */ void stepSaveSlotPromptCursor(void) {
    switch (D_800ECFEC) {
    case 0:
        if ((D_800D1228 >> 10) & 1) {
            while (1) {
                switch ((*(s8 *)&savePromptCursorSlot0)++) {
                case 7:
                    if (D_800DE1A8 == 0) {
                        break;
                    }
                    return;
                case 8:
                    if (D_800DFB03 == 0) {
                        break;
                    }
                    return;
                case 9:
                    if (D_800E2080 == 0) {
                        break;
                    }
                    return;
                case 10:
                    if (D_800E2060 == 0) {
                        break;
                    }
                    return;
                case 11:
                    if (D_800DFB04 == 0) {
                        break;
                    }
                    return;
                case 12:
                    savePromptCursorSlot0 = 0xFF;
                    break;
                default:
                    return;
                }
            }
        } else if ((D_800D1228 >> 11) & 1) {
            while (1) {
                switch ((*(s8 *)&savePromptCursorSlot0)--) {
                case 0:
                    savePromptCursorSlot0 = 0xD;
                    break;
                case 9:
                    if (D_800DE1A8 == 0) {
                        break;
                    }
                    return;
                case 10:
                    if (D_800DFB03 == 0) {
                        break;
                    }
                    return;
                case 11:
                    if (D_800E2080 == 0) {
                        break;
                    }
                    return;
                case 12:
                    if (D_800E2060 == 0) {
                        break;
                    }
                    return;
                case 13:
                    if (D_800DFB04 == 0) {
                        break;
                    }
                    return;
                default:
                    return;
                }
            }
        }
        break;
    case 1:
        if ((D_800D122C >> 10) & 1) {
            while (1) {
                switch ((*(s8 *)&savePromptCursorSlot1)++) {
                case 7:
                    if (D_800DE1A8 == 0) {
                        break;
                    }
                    return;
                case 8:
                    if (D_800DFB03 == 0) {
                        break;
                    }
                    return;
                case 9:
                    if (D_800E2080 == 0) {
                        break;
                    }
                    return;
                case 10:
                    if (D_800E2060 == 0) {
                        break;
                    }
                    return;
                case 11:
                    if (D_800DFB04 == 0) {
                        break;
                    }
                    return;
                case 12:
                    savePromptCursorSlot1 = 0xFF;
                    break;
                default:
                    return;
                }
            }
        } else if ((D_800D122C >> 11) & 1) {
            while (1) {
                switch ((*(s8 *)&savePromptCursorSlot1)--) {
                case 0:
                    savePromptCursorSlot1 = 0xD;
                    break;
                case 9:
                    if (D_800DE1A8 == 0) {
                        break;
                    }
                    return;
                case 10:
                    if (D_800DFB03 == 0) {
                        break;
                    }
                    return;
                case 11:
                    if (D_800E2080 == 0) {
                        break;
                    }
                    return;
                case 12:
                    if (D_800E2060 == 0) {
                        break;
                    }
                    return;
                case 13:
                    if (D_800DFB04 == 0) {
                        break;
                    }
                    return;
                default:
                    return;
                }
            }
        }
        break;
    }
}
