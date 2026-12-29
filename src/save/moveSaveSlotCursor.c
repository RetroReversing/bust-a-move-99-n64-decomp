#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits[];
extern s16 saveSlotCursor;

extern void playSoundEffect(s32, s32);

/* Moves the save slot cursor when the slot's flags allow it: bit 8 steps forward (up to 3),
 * bit 9 steps back (from 2 or more). Plays the cursor sound on a move. Returns 1 for a
 * forward step, 2 for a back step, 0 for no move. */
s32 moveSaveSlotCursor(s16 slot) {
    s32 ret = 0;

    if (((padPressedBits[slot] >> 8) & 1) && saveSlotCursor < 3) {
        saveSlotCursor = saveSlotCursor + 1;
        playSoundEffect(0x1A, 0);
        ret = 1;
    }
    if (((padPressedBits[slot] >> 9) & 1) && saveSlotCursor >= 2) {
        saveSlotCursor = saveSlotCursor - 1;
        playSoundEffect(0x1A, ret);
        ret = 2;
    }
    return ret;
}

