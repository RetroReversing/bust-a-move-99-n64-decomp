#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits[];
extern s16 sfxVolumeLevel;
s32 playSoundEffect();
s32 applyVolumeLevels();

/* Left/right on a save slot steps the SFX volume (0-7), plays a test sound and reapplies volumes; returns 3 for up, 4 for down, 0 if unchanged. */ s32 adjustSfxVolume(s16 slot) {
    s16 result;

    result = 0;
    if ((padPressedBits[slot] >> 8) & 1) {
        if (sfxVolumeLevel + 1 < 8) {
            sfxVolumeLevel++;
            playSoundEffect(0x1A);
            result = 3;
        }
    }
    
    if ((padPressedBits[slot] >> 9) & 1) {
        if (sfxVolumeLevel > 0) {
            sfxVolumeLevel--;
            playSoundEffect(0x1A);
            result = 4;
        }
    }
    if (result != 0) {
        applyVolumeLevels();
    }
    return result;
}

