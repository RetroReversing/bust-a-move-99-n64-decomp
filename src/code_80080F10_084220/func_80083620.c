#include "common.h"

void emptyFileInitHook(void);
void noopFileCallbackHook(void *);
s16 initFileEntryTable(s32 *);
extern s16 fileSystemMode;
extern s32 fileEntryTable;
extern s16 D_800BF0A0;
extern s16 curFileIndex;
extern s16 D_800BF0A4;
extern s16 D_800BF0A6;
extern s16 fileLoadState;
extern s16 selectedFileOption;
extern void emptyFileCallback(void);

void func_80083620(void) {
    s16 temp_v0;

    fileSystemMode = -1;
    fileLoadState = 0;
    D_800BF0A6 = 0;
    selectedFileOption = 0;
    D_800BF0A4 = 0;
    curFileIndex = 0;
    emptyFileInitHook();
    
    
    do {
        s16 *result = &D_800BF0A0;
        s32 *table = &fileEntryTable;
        temp_v0 = initFileEntryTable(table);
        *result = temp_v0;
    } while (temp_v0 < 0);
    noopFileCallbackHook(emptyFileCallback);
}
