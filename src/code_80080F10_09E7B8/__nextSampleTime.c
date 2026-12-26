#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __nextSampleTime in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK noopAssertHook(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */

/* Finds the queued event that falls due soonest relative to the queue's current time, stores it in *nextEvt, and returns its time. */ s32 __nextSampleTime(void *queue, void **nextEvt) {
    s32 minDelta;
    void *evt;

    minDelta = 0x7FFFFFFF;
    if (M2C_FIELD(queue, void **, 0) == NULL) {
        noopAssertHook("EX", "synthesizer.c", 0x133);
    }
    *nextEvt = NULL;
    evt = M2C_FIELD(queue, void **, 0);
    if (evt != NULL) {
        do {
            if ((M2C_FIELD(evt, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20)) < minDelta) {
                *nextEvt = evt;
                minDelta = M2C_FIELD(evt, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20);
            }
            evt = M2C_FIELD(evt, void **, 0);
        } while (evt != NULL);
    }
    return M2C_FIELD(*nextEvt, s32 *, 0x10);
}

