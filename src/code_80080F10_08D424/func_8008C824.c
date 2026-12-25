#include "common.h"

/* adapted from similar verified C in func_8008C7C4 (matched), with its names changed by decompdecomp */
extern s32 heapBlockSize, heapSize; extern s8 *heapBase; extern s8 heapArena;
void func_8008C824(void) { s32 i; heapBlockSize=0xE8000; for(i=0;i<heapBlockSize;i++) (&heapArena)[i]=0; *(s32 *)&heapArena=heapBlockSize; heapBase=&heapArena; heapSize=heapBlockSize; }
