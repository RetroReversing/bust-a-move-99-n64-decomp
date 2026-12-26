#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alLoadNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045894 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 initAudioObject(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

/* Sets up an audio loader: links it to the adpcm and load-parameter tables, allocates its two heap buffers of bufferSize bytes, and calls initFn on the sub-struct at +0x34. */
void alLoadNew(void *loader, s32 (*initFn)(void *), s32 bufferSize) {
    initAudioObject(loader, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)loader + 0x14) = alHeapDBAlloc(0, 0, bufferSize, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x18) = alHeapDBAlloc(0, 0, bufferSize, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x30) = initFn((s8 *)loader + 0x34);
    *(s32 *)((s8 *)loader + 0x3C) = 0;
    *(s32 *)((s8 *)loader + 0x40) = 1;
    *(s32 *)((s8 *)loader + 0x44) = 0;
}
