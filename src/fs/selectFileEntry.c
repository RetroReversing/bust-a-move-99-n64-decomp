#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } Pk4;
s32 noopDeviceIdleCheck(s32, s8 *, s32);
s32 noopFileCallbackHook(void *);
s32 dispatchSeqCommand(s32, void *, s32);
s32 updateElapsedTicks(s32);
extern s16 fileSystemState;
extern s16 curFileIndex;
extern s16 fileLoadState;
extern s16 selectedFileOption;
extern Pk4 curFileEntry;
extern Pk4 D_800BF034;
extern Pk4 fileEntryTable[];
extern void emptyFileCallback(void);

/* Selects the file at fileIndex (-1 clears the selection) and loads its entry. The file system is first put into mode 1, and the selection is redone only if the index changed or no load has happened yet. */
void selectFileEntry(s16 fileIndex, s16 option) {
    s8 idleArg;

    if (fileSystemState != 1) {
        idleArg = 5;
        do {
        } while (noopDeviceIdleCheck(0xE, &idleArg, 0) == 0);
        updateElapsedTicks(3);
        fileSystemState = 1;
    }
    if (fileIndex != curFileIndex || fileLoadState == 0) {
        fileLoadState = 1;
        if (fileIndex != -1) {
            selectedFileOption = option;
            D_800BF034 = fileEntryTable[fileIndex];
            curFileIndex = fileIndex;
            curFileEntry = D_800BF034;
            do {
            } while (dispatchSeqCommand(3, &D_800BF034, 0) == 0);
        } else {
            do {
            } while (dispatchSeqCommand(3, NULL, 0) == 0);
        }
        noopFileCallbackHook(emptyFileCallback);
    }
}
