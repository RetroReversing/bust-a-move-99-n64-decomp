#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in moveSaveSlotCursor in Bust A Move '99 (matched), with its names changed by decompdecomp */
extern u32 padPressedBits[];
extern s16 menuCursor;

extern void playSoundEffect(s32, s32);

/* Moves menuCursor up (bit 8, up to 3) or down (bit 9, from 1 or more) from a slot's input bits, playing the cursor sound; returns 1 for up, 2 for down, 0 for no move. */ s32 moveMenuCursorFromSlot(s16 slot) {
    s32 result = 0;

    if (((padPressedBits[slot] >> 8) & 1) && menuCursor < 3) {
        menuCursor = menuCursor + 1;
        playSoundEffect(0x1A, 0);
        result = 1;
    }
    if (((padPressedBits[slot] >> 9) & 1) && menuCursor > 0) {
        menuCursor = menuCursor - 1;
        playSoundEffect(0x1A, result);
        result = 2;
    }
    return result;
}

