#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osYieldThread(void); /* matched callee */
extern u16 frameBusy;

/* Yields the thread until the frame-busy flag clears, so the caller can safely start a new frame. */ void waitForFrameIdle(void) {
    if (frameBusy != 0) {
        do {
            osYieldThread();
        } while (frameBusy != 0);
    }
}

