#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 playSoundEffect(s32);
extern u32 padPressedBits[];
extern u16 D_800E5BCA;

/* If the slot's arrow bits (0x100 or 0x200) are set, flips the global toggle, plays sound 0x1A and returns 1; otherwise returns 0. */ s32 slotArrowToggle(s16 slot) {
    s32 pressed;
    u32 slotInfo;

    slotInfo = padPressedBits[slot];
    pressed = 0;
    if (((slotInfo >> 8) & 1) || ((slotInfo >> 9) & 1)) {
        D_800E5BCA ^= 1;
        playSoundEffect(0x1A);
        pressed = 1;
    }
    return pressed;
}
