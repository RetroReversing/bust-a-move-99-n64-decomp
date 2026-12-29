#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueDrawCommand();

/* Queues a kind 3 draw command for the status screen: copies its words and passes the 16-bit value. */ void queueStatusRecord(s32 words, s32 unused, s32 value) {
    queueDrawCommand(3, value & 0xFFFF, words);
}

