#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 seqState;
extern s8 seqCommand;
extern s8 seqStartPending;
extern s8 seqLoop;

/* Resets the sequence player to its idle state: clears loop and start-pending flags and the pending command. */ void seqResetState(void) {
    seqState = 3;
    seqLoop = 0;
    seqCommand = 0;
    seqStartPending = 0;
}

