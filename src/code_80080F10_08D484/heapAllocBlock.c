#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 D_80079960;
extern const s32 heapSize;
extern const s32 heapBlockSize;
extern u32 *heapBase;

void heapCoalesceFree(void);

/* Best-fit allocator over heapBase: block headers hold the size with 0x08000000 set while in use. Coalesces free blocks and retries once; halts if the heap is corrupt or still full. */ void *heapAllocBlock(s32 size) {
    u32 *curBlock;
    u32 *bestBlock;
    s32 bytesWalked;
    u32 allocSize;
    u32 freeBlockSize;
    u32 *splitBlock;

retry:
    size += 3;
    size &= ~3;
    bestBlock = NULL;
    if (size == 0) {
        return bestBlock;
    }
    curBlock = heapBase;
    for (bytesWalked = 0; bytesWalked < heapSize; ) {
        if (!(*curBlock & 0x08000000)) {
            s32 freeSize = *curBlock & 0xF7FFFFFF;
            if (freeSize >= (u32) (size + 4)) {
                if (bestBlock == NULL) {
                    bestBlock = curBlock;
                } else if (freeSize < (s32) (*bestBlock & 0xF7FFFFFF)) {
                    bestBlock = curBlock;
                }
            }
        }
        bytesWalked += *curBlock & 0xF7FFFFFF;
        if (bytesWalked > heapBlockSize) {
            for (;;) {
            }
        }
        curBlock = (u32 *)((u8 *)curBlock + (*curBlock & 0xF7FFFFFF));
    }
    if (bestBlock != NULL) {
        allocSize = size + 4;
        splitBlock = (u32 *)((u8 *)bestBlock + allocSize);
        freeBlockSize = *bestBlock & 0xF7FFFFFF;
        if (freeBlockSize != allocSize) {
            *splitBlock = freeBlockSize - allocSize;
        }
        *bestBlock = allocSize | 0x08000000;
        return bestBlock + 1;
    }
    if (D_80079960 == 0) {
        D_80079960 = 1;
        heapCoalesceFree();
        goto retry;
    }
    for (;;) {
    }
}

