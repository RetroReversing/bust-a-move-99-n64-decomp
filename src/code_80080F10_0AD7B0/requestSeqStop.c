#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to setSndpStopRequested (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 seqStopRequested;

/* Sets the sequence stop flag so playback winds down on the next update. */ void requestSeqStop(void) {
    seqStopRequested = 1;
}

