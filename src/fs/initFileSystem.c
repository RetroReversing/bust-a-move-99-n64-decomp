#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void emptyFileInitHook(void);
void noopFileCallbackHook(void *);
s16 initFileEntryTable(s32 *);
extern s16 fileSystemState;
extern s32 fileEntryTable;
extern s16 fileEntryCount;
extern s16 curFileIndex;
extern s16 D_800BF0A4;
extern s16 D_800BF0A6;
extern s16 fileLoadState;
extern s16 selectedFileOption;
extern void emptyFileCallback(void);

/* Resets the file system state and fills the file entry table, retrying until the entry count is non-negative, then registers the empty completion callback. */ void initFileSystem(void) {
    s16 entryCount;

    fileSystemState = -1;
    fileLoadState = 0;
    D_800BF0A6 = 0;
    selectedFileOption = 0;
    D_800BF0A4 = 0;
    curFileIndex = 0;
    emptyFileInitHook();
    
    
    do {
        s16 *countPtr = &fileEntryCount;
        s32 *entryTable = &fileEntryTable;
        entryCount = initFileEntryTable(entryTable);
        *countPtr = entryCount;
    } while (entryCount < 0);
    noopFileCallbackHook(emptyFileCallback);
}

