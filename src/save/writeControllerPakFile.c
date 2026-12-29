#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } OSPfsX;
s32 osPfsFindFile();
s32 osPfsInitPak();
s32 osPfsReadWriteFile();
s32 osPfsAllocateFile();
extern char savePakFileName[];
extern char gContMsgQueue[];
extern OSPfsX pfsHandles[];
extern s8 pakErrorFlags;
extern s8 pakRetryFlags;

/* Writes size bytes from buf to the save file at offset on controller pak chan, creating the file if needed. Returns 0 on success. */
s32 writeControllerPakFile(s32 buf, s32 size, s32 offset, s32 chan) {
    s32 fileNo = 0;
    s32 noFile;
    s32 ret;

    pakErrorFlags = pakRetryFlags = 0;
    ret = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
    if (ret == 2) {
        ret = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
        pakErrorFlags = pakRetryFlags = 2;
    }
    if (ret == 1) {
        return ret;
    }
    ret = osPfsAllocateFile(&pfsHandles[chan], 0x3531, 0x4E423345, savePakFileName, &fileNo, 0x4000, &noFile);
    if (ret != 0) {
        if (ret == 9) {
            if (osPfsFindFile(&pfsHandles[chan], 0x3531, 0x4E423345, savePakFileName, &fileNo, &noFile) != 0) {
                return 1;
            }
        } else {
            pakRetryFlags = 0;
            return 1;
        }
    }
    ret = osPfsReadWriteFile(&pfsHandles[chan], noFile, 1, offset, size, buf);
    if (ret != 0) {
        pakRetryFlags = 0;
    }
    return ret;
}
