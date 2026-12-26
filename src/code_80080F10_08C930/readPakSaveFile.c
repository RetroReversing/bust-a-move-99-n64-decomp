#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } OSPfsX;
s32 osPfsFindFile();
s32 osPfsInitPak();
s32 osPfsReadWriteFile();
extern char savePakFileName[];
extern char gContMsgQueue[];
extern OSPfsX pfsHandles[];
extern s8 pakErrorFlags;
extern s8 pakRetryFlags;

/* Reads a save file from controller pak channel chan into buffer; returns 0 on success, sets pakErrorFlags on failure. */ /* Reads a save file from controller pak channel chan into buffer; returns 0 on success, sets pakErrorFlags on failure. */ s32 readPakSaveFile(s32 buffer, s32 size, s32 offset, s32 chan) {
    s32 dirIndex = 0;
    s32 fileNum;
    s32 result;

    pakErrorFlags = pakRetryFlags = 0;
    result = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
    if (result == 2) {
        result = osPfsInitPak(gContMsgQueue, &pfsHandles[chan], chan);
        pakErrorFlags = pakRetryFlags = 2;
        if (result != 0) {
            return result;
        }
    }
    if (result == 1) {
        return result;
    }
    osPfsFindFile(&pfsHandles[chan], 0x3531, 0x4E423345, savePakFileName, &dirIndex, &fileNum);
    result = osPfsReadWriteFile(&pfsHandles[chan], fileNum, 0, offset, size, buffer);
    if (result != 0) {
        pakRetryFlags = 0;
    }
    return result;
}

