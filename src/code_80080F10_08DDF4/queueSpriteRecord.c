#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueDrawCommand();

/* Queues a kind 8 draw command for a sprite: copies its words and passes the 16-bit value. */ void queueSpriteRecord(s32 spriteWords, s32 unused, s32 value) {
    queueDrawCommand(8, value & 0xFFFF, spriteWords);
}

