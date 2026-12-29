#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 noopDeviceIdleCheck(s32, s8 *, s32);
s32 getAssetInfo(void *, s32);
void updateElapsedTicks(s32);
extern s16 fileSystemState;
extern s16 fileLoadState;

/* Returns the size of file fileIndex rounded up to a 2 KB block. If a file-system mode is
 * active it is cancelled first (sending command 0xE and then resetting it), and the size is
 * queried through the file loader. */
s32 getFileSizeAligned(s32 fileIndex) {
    union {
        unsigned char bytes[32];
        struct { s32 value; } cmdFrame;
        struct { unsigned char pad[4]; s32 value; } sizeFrame;
        struct { unsigned char pad[24]; u8 value; } modeFrame;
    } frame;

    if (fileSystemState != 0) {
        frame.modeFrame.value = 0x80;
        do {

        } while (noopDeviceIdleCheck(0xE, &frame.modeFrame.value, 0) == 0);
        updateElapsedTicks(3);
        fileSystemState = 0;
    }
    fileLoadState = 0;
    do {

    } while (getAssetInfo(&frame.cmdFrame.value, fileIndex) == 0);
    return ((u32) (frame.sizeFrame.value + 0x7FF) >> 0xB) << 0xB;
}
