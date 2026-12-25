#include "common_local_source_197568495908.h"

extern s32 heapBlockSize, heapSize; extern s8 *heapBase; extern s8 D_80159000;
void func_8008C7C4(void) { s32 i; heapBlockSize=0x37000; for(i=0;i<heapBlockSize;i++) (&D_80159000)[i]=0; *(s32 *)&D_80159000=heapBlockSize; heapBase=&D_80159000; heapSize=heapBlockSize; }
