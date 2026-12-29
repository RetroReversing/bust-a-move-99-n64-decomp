#include "common_local_source_197568495908.h"

extern s32 heapBlockSize, heapSize;
extern s8 *heapBase;
extern s8 heapArenaMem;

/* Zeroes the 0x37000-byte heap arena, writes its size into the first word as the initial block header, and publishes the arena's base and size. */
void clearAndInitHeapArena(void) {
    s32 i;

    heapBlockSize = 0x37000;
    for (i = 0; i < heapBlockSize; i++) {
        (&heapArenaMem)[i] = 0;
    }
    *(s32 *)&heapArenaMem = heapBlockSize;
    heapBase = &heapArenaMem;
    heapSize = heapBlockSize;
}
