#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to seqNextDelta in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Finds the shortest time until the next active sequence track event, subtracts the elapsed delta from every track, and writes it to nextDelta. */ s32 seqNextDelta(void *seq, u32 *nextDelta) {
    u32 trackDelta;
    u32 track;
    u32 minDelta;
    void *trackDeltaPtr;

    s32 prevDelta = M2C_FIELD(seq, s32 *, 0x10);
    minDelta = -1U;
    if (M2C_FIELD(seq, u32 *, 4) == 0) {
        return 0;
    }
    track = 0;
    trackDeltaPtr = seq;
    __repair_rows: {
        if (((u32) M2C_FIELD(seq, u32 *, 4) >> track) & 1) {
            if (M2C_FIELD(seq, s32 *, 0x14) != 0) {
                M2C_FIELD(trackDeltaPtr, u32 *, 0xB8) = (u32) (M2C_FIELD(trackDeltaPtr, u32 *, 0xB8) - prevDelta);
            }
            trackDelta = M2C_FIELD(trackDeltaPtr, u32 *, 0xB8);
            if (trackDelta < minDelta) {
                minDelta = trackDelta;
            }
        }
        track += 1;
        trackDeltaPtr += 4;
    }
if (track < 0x10U) goto __repair_rows;
    M2C_FIELD(seq, s32 *, 0x14) = 0;
    *nextDelta = minDelta;
    return 1;
}

