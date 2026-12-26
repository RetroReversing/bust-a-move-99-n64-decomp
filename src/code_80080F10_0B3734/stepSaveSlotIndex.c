#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 playSoundEffect(s32);
extern u32 padPressedBits[];

/* Steps a save slot's highlighted index up or down from its input bits (8 = up, 9 = down), wrapping at either end; plays a sound when the index changes. */ s16 stepSaveSlotIndex(s16 slot, s16 index, s16 lastIndex) {
    s16 newIndex;

    s32 oldIndex;

    oldIndex = index;
    newIndex = index;
    if ((padPressedBits[slot] >> 8) & 1) {
        newIndex = newIndex + 1;
        if (newIndex > lastIndex) {
            newIndex = 0;
        }
    }
    if ((padPressedBits[slot] >> 9) & 1) {
        newIndex = newIndex - 1;
        if (newIndex < 0) {
            newIndex = lastIndex;
        }
    }
    if (oldIndex != newIndex) {
        playSoundEffect(0x1A);
    }
    return newIndex;
}

