#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueDrawCommand();

/* Queues a type-1 sprite draw command; the low 16 bits of flags are passed as its parameter. */ void queueSpriteCommandType1(s32 spriteId, s32 unused, s32 flags) {
    queueDrawCommand(1, flags & 0xFFFF, spriteId);
}

