#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern const s32 heapSize;
extern const s32 heapBlockSize;
extern char *heapBase;
extern s32 heapFreeBytes;

/* Merges each run of adjacent free heap blocks into one block, then recounts heapFreeBytes. Block headers hold the size in the low bits and an in-use flag at bit 27. Spins forever if the block chain is corrupt. */ void heapCoalesceFree(void) {
    char *block;
    s32 walked;
    s32 header;
    s32 next;

    block = heapBase;
    walked = 0;
    if (heapSize > 0) {
        do {
            header = *(s32 *) block;
            if (!(header & 0x08000000) && (walked + header) < heapBlockSize) {
                next = *(s32 *) (block + (header & 0xF7FFFFFF));
                if (!(next & 0x08000000)) {
                    *(s32 *) block = header + next;
                }
            }
            walked += *(s32 *) block & 0xF7FFFFFF;
            if (walked > heapBlockSize) {
                for (;;) {}
            }
            block += *(s32 *) block & 0xF7FFFFFF;
        } while (walked < heapSize);
    }
    walked = 0;
    block = heapBase;
    heapFreeBytes = 0;
    if (heapSize > 0) {
        do {
            next = *(s32 *) block;
            if (!(next & 0x08000000)) {
                heapFreeBytes += next & 0xF7FFFFFF;
            }
            walked += *(s32 *) block & 0xF7FFFFFF;
            block += *(s32 *) block & 0xF7FFFFFF;
        } while (walked < heapSize);
    }
}

