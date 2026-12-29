#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
extern u16 curFileIndex;
extern u16 savedFileIndex;
extern u16 savedFileLoadState;
extern u16 fileLoadState;

/* Saves the current file index and load state, clears both, then requests the file-load step (9). */ void saveAndResetFileState(void) {
    u16 fileIndex;
    u16 loadState;

    fileIndex = curFileIndex;
    loadState = fileLoadState;
    curFileIndex = 0;
    fileLoadState = 0;
    savedFileIndex = fileIndex;
    savedFileLoadState = loadState;
    dispatchSeqCommand(9, 0, 0);
}

