#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sndpDefaultVolumes;

/* Converts a nonzero level to 20.12 fixed point (rounded up), clamps it to 0x7FFF and stores it in sndpDefaultVolumes. */ void setScaledLevel(s32 unused, s32 level) {
    s32 scaled;

    scaled = level;
    if (scaled != 0) {
        scaled = (scaled << 0xC) + 0xFFF;
    }
    if (scaled > 0x7FFF) {
        scaled = 0x7FFF;
    }
    sndpDefaultVolumes = scaled;
}

