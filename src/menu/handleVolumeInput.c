#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits[];
extern s16 volumeLevel;
s32 playSoundEffect();
s32 applyVolumeLevels();

/* Steps volumeLevel up (bit 8) or down (bit 9) for the given slot's input, playing the menu click. Returns 3 for up, 4 for down, 0 for no change. */
s32 handleVolumeInput(s16 slot) {
    s16 r;

    r = 0;
    if ((padPressedBits[slot] >> 8) & 1) {
        if (volumeLevel + 1 < 8) {
            volumeLevel++;
            playSoundEffect(0x1A);
            r = 3;
        }
    }

    if ((padPressedBits[slot] >> 9) & 1) {
        if (volumeLevel > 0) {
            volumeLevel--;
            playSoundEffect(0x1A);
            r = 4;
        }
    }
    if (r != 0) {
        applyVolumeLevels();
    }
    return r;
}
