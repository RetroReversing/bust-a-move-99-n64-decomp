#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK dispatchSeqCommand(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestVideoModeReapply();                            /* extern */
extern u16 curFileIndex;
extern u16 savedFileIndex;
extern u16 savedFileLoadState;
extern u16 fileLoadState;

/* Restores the saved file load state and file index, then calls the two file-system helpers that follow the restore. */
void restoreSavedFileState(void) {
    fileLoadState = savedFileLoadState;
    curFileIndex = savedFileIndex;
    dispatchSeqCommand(3, 0, 0);
    requestVideoModeReapply();
}
