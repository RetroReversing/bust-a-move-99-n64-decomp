#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osLeoResume in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800F89D6[];
extern char __osRunQueue[];

typedef struct Ring {
    s32 *wakeFlag;
    s32 pad4;
    s32 count;
    s32 head;
    s32 capacity;
    s32 *items;
} Ring;

s32 __osPopThread(void *, void *);
void __osEnqueueThread(void *, s32);

/* Pushes the word at D_800F89D6+0x763E onto the ring at D_800F89D6+0x763A
 * when it has room, then wakes the waiter (__osEnqueueThread on D_800A2518) if
 * the ring's wake flag is set. */
/* Pushes the pending LEO command word onto the active request ring if it has room, then wakes the waiting thread when the ring's wake flag is set. */ void __osLeoResume(void) {
    Ring *ring;
    s32 slot;

    ring = *(Ring **)(D_800F89D6 + 0x763A);
    if (ring != NULL) {
        if (ring->count < ring->capacity) {
            slot = (ring->head + ring->count) % ring->capacity;
            ring->items[slot] = *(s32 *)(D_800F89D6 + 0x763E);
            ring->count++;
            if (*ring->wakeFlag != 0) {
                __osEnqueueThread(__osRunQueue, __osPopThread(ring, ring));
            }
        }
    }
}

