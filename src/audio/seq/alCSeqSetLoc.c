#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8004093C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqSetLoc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a sequence's saved location (start fields plus 16 per-track states) from loc into seq. */ void alCSeqSetLoc(void *seq, void *loc) {
    s32 value;
    s32 trackIdx;
    void *srcTrackBase;
    void *dstTrackBase;
    void *dstTrack;
    void *srcTrack;

    M2C_FIELD(seq, s32 *, 4) = (s32) M2C_FIELD(loc, s32 *, 0);
    trackIdx = 0;
    M2C_FIELD(seq, s32 *, 0xC) = (s32) M2C_FIELD(loc, s32 *, 4);
    M2C_FIELD(seq, s32 *, 0x10) = (s32) M2C_FIELD(loc, s32 *, 8);
    srcTrack = loc;
    dstTrack = seq;
    __repair_rows: {
        M2C_FIELD(dstTrack, s32 *, 0x18) = (s32) M2C_FIELD(srcTrack, s32 *, 0xC);
        srcTrackBase = loc + trackIdx;
        M2C_FIELD(dstTrack, s32 *, 0x58) = (s32) M2C_FIELD(srcTrack, s32 *, 0x4C);
        dstTrackBase = seq + trackIdx;
        M2C_FIELD(dstTrackBase, u8 *, 0x98) = (u8) M2C_FIELD(srcTrackBase, u8 *, 0x8C);
        M2C_FIELD(dstTrackBase, u8 *, 0xA8) = (u8) M2C_FIELD(srcTrackBase, u8 *, 0x9C);
        value = M2C_FIELD(srcTrack, s32 *, 0xAC);
        trackIdx += 1;
        srcTrack += 4;
        M2C_FIELD(dstTrack, s32 *, 0xB8) = value;
        dstTrack += 4;
    }
if (trackIdx < 0x10) goto __repair_rows;
}

