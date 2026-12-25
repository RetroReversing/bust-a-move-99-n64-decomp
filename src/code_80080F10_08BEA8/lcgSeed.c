#include "common_local_source_197568495878.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 lcgState;

/* Seeds the linear congruential random number generator. */ void lcgSeed(s32 seed) {
    lcgState = seed;
}
