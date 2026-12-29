#include "common_local_source_197568496375.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sndpStopPending;
extern s8 stopRequestId;

/* Queues a stop for the sound with this ID; the sound voice loop handles it later. */ void requestSndpStop(s8 soundId) {
    sndpStopPending = 1;
    stopRequestId = soundId;
}
