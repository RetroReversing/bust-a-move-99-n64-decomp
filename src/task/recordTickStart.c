#include "common_local_source_197568495965.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osGetCount();                                /* extern */
extern s32 tickStartCount;

/* Saves the current CPU count register value as the tick-start timestamp; always returns 0. */ s32 recordTickStart(void) {
    tickStartCount = osGetCount();
    return 0;
}
