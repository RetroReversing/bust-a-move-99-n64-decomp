#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u8 b[4];
} Quad8008382C;

s32 noopDeviceIdleCheck(s32, s8 *, s32);
s32 dispatchSeqCommand(s32, void *, s32);
s32 updateElapsedTicks(s32);
extern Quad8008382C curFileEntry;
extern s16 fileSystemState;
extern Quad8008382C fileEntryTable[];
extern s16 curFileIndex;
extern s16 fileLoadState;

/* Makes fileIndex the current file: sets the file system mode if needed, stores its entry, and starts the DMA read of that entry's table block. */ void loadFileEntry(s16 fileIndex) {
    s8 mode;

    if (fileSystemState != 1) {
        mode = 5;
        do {
        } while (noopDeviceIdleCheck(0xE, &mode, 0) == 0);
        updateElapsedTicks(3);
        fileSystemState = 1;
    }
    fileLoadState = 0;
    curFileIndex = fileIndex;
    curFileEntry = fileEntryTable[fileIndex];
    do {
    } while (dispatchSeqCommand(0x16, &fileEntryTable[curFileIndex], 0) == 0);
}
