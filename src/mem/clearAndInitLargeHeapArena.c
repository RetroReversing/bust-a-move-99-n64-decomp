#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in clearAndInitHeapArena (matched), with its names changed by decompdecomp */
extern s32 heapBlockSize, heapSize; extern s8 *heapBase; extern s8 heapArena;
/* Zeroes the 0xE8000-byte heap arena, writes its size into the first word as the initial block header, and publishes the arena's base and size. */ void clearAndInitLargeHeapArena(void) { s32 index; heapBlockSize=0xE8000; for(index=0;index<heapBlockSize;index++) (&heapArena)[index]=0; *(s32 *)&heapArena=heapBlockSize; heapBase=&heapArena; heapSize=heapBlockSize; }
