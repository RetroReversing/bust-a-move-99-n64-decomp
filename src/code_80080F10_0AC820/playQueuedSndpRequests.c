#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playSndpRequest(u8);                          /* extern */
extern s16 sndpQueueLength;
extern u8 seqStopRequested;
extern u8 sndpRequestQueue[];
extern struct { s32 v; } sndpQueueIndex;

/* Plays the queued sound requests in order unless a stop is pending, then empties the queue. */ void playQueuedSndpRequests(void) {
    u8 *__base_D_80136090;
    s32 temp_v0;
    u8 __cmp_global_0;

    if ((__cmp_global_0 = seqStopRequested) == 0) {
        sndpQueueIndex.v = 0;
        if ((s32) (__cmp_global_0 = seqStopRequested) < (*(&sndpQueueLength))) {
            do {
                __base_D_80136090 = sndpRequestQueue;
                playSndpRequest(*(sndpQueueIndex.v + __base_D_80136090));
                temp_v0 = sndpQueueIndex.v + 1;
                sndpQueueIndex.v = temp_v0;
            } while (temp_v0 < (*(&sndpQueueLength)));
        }
    }
    (*(&sndpQueueLength)) = 0;
}

