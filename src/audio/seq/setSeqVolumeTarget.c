#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 seqVolumeTarget;
extern s8 gSeqVolumePending;

/* Stores a sequence volume target from level (12-bit fixed point, clamped to 0x7FFF) and flags it as pending. arg0 is unused. */ void setSeqVolumeTarget(s32 arg0, s32 level) {
    s32 volume;

    volume = level;
    if (volume != 0) {
        volume = (volume << 0xC) + 0xFFF;
    }
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    seqVolumeTarget = volume;
    gSeqVolumePending = 1;
}

