#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80044834 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Removes every queued event of eventType from evtq and relinks it into evtq, folding each removed event's delta time into the event after it. Runs with interrupts masked. */ void _removeEvents(void *evtq, s32 eventType) {
    s32 savedIntMask;
    void *nextEvt;
    void *evt;

    savedIntMask = osSetIntMask(1);
    evt = M2C_FIELD(evtq, void **, 8);
    if (evt != NULL) {
        do {
            nextEvt = M2C_FIELD(evt, void **, 0);
            if (M2C_FIELD(evt, s32 *, 0x10) == eventType) {
                if (nextEvt != NULL) {
                    M2C_FIELD(nextEvt, s32 *, 8) = (s32) (M2C_FIELD(nextEvt, s32 *, 8) + M2C_FIELD(evt, s32 *, 8));
                }
                alUnlink(evt);
                alLink(evt, evtq);
            }
            evt = nextEvt;
        } while (evt != NULL);
    }
    osSetIntMask(savedIntMask);
}

