#include "common_local_source_197568496577.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void setScaledLevel(s32, s32, s32); /* matched callee */
void setSeqVolumeTarget(s32, s32, s32); /* matched callee */
extern s16 volumeLevel;
extern s16 sfxVolumeLevel;

void applyVolumeLevels(void) {
    setSeqVolumeTarget(0, (s32) volumeLevel, 0);
    setScaledLevel(0, (s32) sfxVolumeLevel, 0);
}
