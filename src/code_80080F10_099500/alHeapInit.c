#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Initialises an allocation heap over len bytes starting at base, rounding the start up to 16 bytes.
 * heap[0] = aligned start, heap[1] = next free address, heap[2] = length, heap[3] = allocation count (reset). */
void alHeapInit(s32 *heap, s32 base, s32 len) {
    s32 pad;

    pad = 0x10 - (base & 0xF);
    if (pad != 0x10) {
        heap[0] = (s32) (base + pad);
    } else {
        heap[0] = base;
    }
    heap[2] = len;
    heap[3] = 0;
    heap[1] = (s32) heap[0];
}
