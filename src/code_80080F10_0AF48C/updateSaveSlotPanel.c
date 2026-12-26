#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 callResetSeqPlayback();
s32 playSoundEffect();
extern char padPressedBits[];
extern s16 saveMenuScreen;
extern u8 saveMenuOpen;

/* Handles a save slot pick by index: a slot that is present starts its action and flips
 * saveMenuOpen; then the menu scroll (saveMenuScreen) moves 8 units toward the open (0x140)
 * or closed (0) position. */
void updateSaveSlotPanel(s32 slot) {
    char *slotBase;
    s16 panelOpenPos;
    u32 *slotInfo;

    slotBase = padPressedBits;
    slotInfo = ((s32) (slot << 0x10) >> 0xE) + slotBase;
    if (((u32) *slotInfo >> 0xF) & 1) {
        panelOpenPos = 0x140;
        if ((saveMenuScreen == 0) || (saveMenuScreen == panelOpenPos)) {
            callResetSeqPlayback(slotInfo);
            playSoundEffect(0x16);
            saveMenuOpen ^= 1;
        }
    }
    if (saveMenuOpen != 0) {
        if (saveMenuScreen < 0x140) {
            saveMenuScreen = (saveMenuScreen + 8 < 0x141) ? saveMenuScreen + 8 : 0x140;
        }
    } else if (saveMenuScreen > 0) {
        saveMenuScreen = (saveMenuScreen < 9) ? 0 : (u16) saveMenuScreen - 8;
    }
}

