#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 noopDeviceIdleCheck(s32, u8 *, s32);
s32 dispatchSeqCommand(s32, s32 *, s32);
s32 getAssetInfo(s32 *, s32);
s32 pollFileTransferStatus(s32, s32);
void resetAndLoadAsset(u32, s32, s32);
void updateElapsedTicks(s32);
extern s16 fileSystemState;
extern s16 fileLoadState;

/* Loads a file by id into dest: waits out any pending reset, looks up the file's size, and DMA-reads it in 2 KB blocks, waiting for each to finish. */ void loadFileToBuffer(s32 fileId, s32 dest) {
    struct {
        s32 a;
        s32 b;
        s32 pad[4];
    } buf;
    u8 resetFlag;
    s32 status;
    u32 blockCount;

    if (fileSystemState != 0) {
        resetFlag = 0x80;
        do {
        } while (noopDeviceIdleCheck(0xE, &resetFlag, 0) == 0);
        updateElapsedTicks(3);
        fileSystemState = 0;
    }
    fileLoadState = 0;
    do {
    } while (getAssetInfo(&buf.a, fileId) == 0);
    blockCount = (u32)(buf.b + 0x7FF) >> 11;
    do {
    } while (dispatchSeqCommand(2, &buf.a, 0) == 0);
    do {
        resetAndLoadAsset(blockCount, dest, 0x80);
        do {
            status = pollFileTransferStatus(1, 0);
        } while (status > 0);
    } while (status < 0);
}
