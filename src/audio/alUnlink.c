#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alUnlink in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D2C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Removes node from its doubly linked list by joining its neighbours. */ void alUnlink(void *node) {
    void **prev;
    void *next;

    next = M2C_FIELD(node, void **, 0);
    if (next != NULL) {
        M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    }
    prev = M2C_FIELD(node, void ***, 4);
    if (prev != NULL) {
        *prev = M2C_FIELD(node, void **, 0);
    }
}

