#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osPfsFreeBlocks in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A900 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);
typedef struct {
    u32 unk0;
    u8 pad[0x5C];
    s32 unk60;
    u8 unk64;
} S0A900;

s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);

/* Counts free 256-byte pak blocks across all inode pages and returns the total in bytes. */ s32 osPfsFreeBlocks(S0A900 *arg0, s32 *arg1) {
    u16 inodeBuf[128];
    u32 i;
    s32 j;
    s32 firstBlock;
    u32 k;
    u32 freeBlocks;
    s32 err;

    freeBlocks = 0;
    if ((arg0->unk0 & 1) == 0) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    i = 0;
    if (freeBlocks < arg0->unk64) {
        do {
            k = i & 0xFF;
            err = __osPfsRWInode(arg0, inodeBuf, 0, k);
            if (err != 0) {
                return err;
            }
            firstBlock = k ? 1 : arg0->unk60;
            for (j = firstBlock; j < 0x80; j++) {
                freeBlocks += (inodeBuf[j] == 3);
            }
            i++;
        } while ((i & 0xFF) < arg0->unk64);
    }
    *arg1 = freeBlocks << 8;
    return 0;
}

