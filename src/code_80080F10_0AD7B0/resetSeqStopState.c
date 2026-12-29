#include "common_local_source_197568496398.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 seqResetPhase;
extern s8 seqStopRequested;

/* Clears the sequence stop request and resets the sequence phase to zero. */ void resetSeqStopState(void) {
    seqStopRequested = 0;
    seqResetPhase = 0;
}
