#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to guMtxL2F in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a 4x4 16.16 fixed-point matrix (inMtx) into floats (outMtx), as libultra's guMtxL2F does. */ /* Converts a 4x4 s15.16 fixed-point matrix (inMtx) into floats (outMtx), as libultra's guMtxL2F does. */ void guMtxL2F(f32 *outMtx, s32 *inMtx)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 valueA;
    s32 valueB;
    s32 *inWord;
    u16 *fracPtr;
    f32 *outPtr;

    fracPtr = (u16 *) ((char *) inMtx + 0x20);
    row = 0;
    inWord = inMtx;
    do {
        col = 0;
        outPtr = outMtx;
        do {
            valueA = (*inWord & 0xFFFF0000) | fracPtr[0];
            sp0 = valueA;
            valueB = ((*inWord << 0x10) & 0xFFFF0000) | fracPtr[1];
            sp4 = valueB;
            outPtr[0] = (f32) valueA * 0.000015258789f;
            outPtr[1] = (f32) valueB * 0.000015258789f;
            col += 1;
            fracPtr += 2;
            inWord += 1;
            outPtr += 2;
        } while (col < 2);
        row += 1;
        outMtx += 4;
    } while (row < 4);
}

