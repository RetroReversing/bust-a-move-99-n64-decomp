#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040090 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800383D0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D320 (matched), with its names changed by decompdecomp */
s32 __readVarLen(void *, u32);
extern f64 D_8007E570;
extern f64 D_8007E578;

/* Initialises a sequence from its data: stores the data pointer, sets up up to 16 tracks (offset plus first delta-time), and computes the tempo scale from the tempo field. */ void alCSeqNew(u8 *arg0, u8 *arg1) {
    f64 tempoValue;
    s32 tempoRaw;
    u32 trackIdx;
    s32 *p;
    s32 trackOffset;

    *(u8 **)(arg0 + 0) = arg1;
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x14) = 1;
    p = (s32 *)arg0;
    for (trackIdx = 0; trackIdx < 0x10; trackIdx++) {
        *(u8 *)(arg0 + trackIdx + 0xA8) = 0;
        *(s32 *)(arg0 + 0x58 + trackIdx * 4) = 0;
        *(u8 *)(arg0 + trackIdx + 0x98) = 0;
        trackOffset = ((s32 *)*(u8 **)arg0)[trackIdx];
        if (trackOffset != 0) {
            *(u32 *)(arg0 + 4) |= 1 << trackIdx;
            *(s32 *)(arg0 + 0x18 + trackIdx * 4) = (s32)(arg1 + trackOffset);
            *(s32 *)(arg0 + 0xB8 + trackIdx * 4) = __readVarLen(arg0, trackIdx);
        } else {
            *(s32 *)(arg0 + 0x18 + trackIdx * 4) = 0;
        }
    }
    tempoRaw = ((s32 *)*(u8 **)arg0)[0x40 / 4];
    tempoValue = (f64)tempoRaw;
    if (tempoRaw < 0) {
        tempoValue += D_8007E570;
    }
    *(f32 *)(arg0 + 8) = (f32)(D_8007E578 / (f64)(f32)tempoValue);
}

