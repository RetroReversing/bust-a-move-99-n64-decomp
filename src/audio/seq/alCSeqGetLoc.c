#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800409B0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqGetLoc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a sequence's playback position into loc: the header fields, then 16 per-channel rows. */ /* Copies a sequence's playback position into loc: the header fields, then the per-track rows (16 tracks). */ void alCSeqGetLoc(void *seq, void *loc) {
    s32 value;
    s32 i;
    void *srcChan;
    void *dstChan;
    void *dstRow;
    void *srcRow;

    M2C_FIELD(loc, s32 *, 0) = (s32) M2C_FIELD(seq, s32 *, 4);
    i = 0;
    M2C_FIELD(loc, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 0xC);
    M2C_FIELD(loc, s32 *, 8) = (s32) M2C_FIELD(seq, s32 *, 0x10);
    srcRow = seq;
    dstRow = loc;
    __repair_rows: {
        M2C_FIELD(dstRow, s32 *, 0xC) = (s32) M2C_FIELD(srcRow, s32 *, 0x18);
        srcChan = seq + i;
        M2C_FIELD(dstRow, s32 *, 0x4C) = (s32) M2C_FIELD(srcRow, s32 *, 0x58);
        dstChan = loc + i;
        M2C_FIELD(dstChan, u8 *, 0x8C) = (u8) M2C_FIELD(srcChan, u8 *, 0x98);
        M2C_FIELD(dstChan, u8 *, 0x9C) = (u8) M2C_FIELD(srcChan, u8 *, 0xA8);
        value = M2C_FIELD(srcRow, s32 *, 0xB8);
        i += 1;
        srcRow += 4;
        M2C_FIELD(dstRow, s32 *, 0xAC) = value;
        dstRow += 4;
    }
if (i < 0x10) goto __repair_rows;
}

