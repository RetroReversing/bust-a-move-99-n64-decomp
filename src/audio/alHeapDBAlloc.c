#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Bump-allocates count * elemSize bytes (rounded up to 16) from heap; returns 0 if the heap is full. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *heap, s32 count, s32 elemSize)
{
    u32 blockStart;
    u32 blockEnd;
    u32 result;
    u32 allocSize;

    allocSize = ((count * elemSize) + 0xF) & -0x10;
    blockStart = heap[1];
    blockEnd = blockStart + allocSize;
    result = 0;
    if (heap[0] + heap[2] >= blockEnd) {
        result = blockStart;
        heap[1] = blockEnd;
    }
    return result;
}

