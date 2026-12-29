#include "common_local_source_197568496374.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 sndpQueueLength;
extern char sndpRequestQueue[];

/* Appends one byte to the sound driver's request queue, dropping it if the queue already holds 0x40 entries. */ void sndpEnqueueRequest(s8 request) {
    if (sndpQueueLength != 0x40) {
        *(sndpQueueLength + sndpRequestQueue) = request;
        sndpQueueLength = (u16) sndpQueueLength + 1;
    }
}
