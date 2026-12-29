#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void fillWords(s32 *, s32, s32);
extern s32 heapBlockSize;
extern s32 heapSize;
extern s32 *heapBase;

/* Clears the heap at 0x80150000 to zero, sets heapBlockSize to 0x130000 and publishes heapBase and heapSize. */ void initHeap(void) {
    {
      __typeof__(((s32 *)0x80150000) + 0) callArg = (s32 *)0x80150000;
      heapBlockSize = 0x130000;
      fillWords(callArg, 0, 0x130000);
    }
    heapBase = (s32 *)0x80150000;
    *(s32 *)0x80150000 = heapBlockSize;
    heapSize = heapBlockSize;
}

