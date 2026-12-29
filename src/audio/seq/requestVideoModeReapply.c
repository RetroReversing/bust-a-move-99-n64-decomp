#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to markVideoModeDirty (matched), with its names changed by decompdecomp */
/* identical to setSndpStopRequested (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 seqLoop;

/* Flags the video mode as changed so it is reapplied on the next frame. */ /* Flags the video mode as changed so it is reapplied on the next frame. */ void requestVideoModeReapply(void) {
    seqLoop = 1;
}

