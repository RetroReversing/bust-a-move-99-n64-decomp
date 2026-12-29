#include "common_local_source_197568496389.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 seqState;

/* Marks the current sound sequence as finished (state 4). */ void seqSetStateDone(void) {
    seqState = 4;
}
