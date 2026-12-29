#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void setScaledLevel(s32, s32, s32);
void setSeqVolumeTarget(s32, s32, s32);
extern s16 volumeLevel;
extern s16 sfxVolumeLevel;

/* Pushes the current music and sound effect volume levels to the sound driver. */
void applyVolumeLevels(void) {
    setSeqVolumeTarget(0, (s32) volumeLevel, 0);
    setScaledLevel(0, (s32) sfxVolumeLevel, 0);
}

