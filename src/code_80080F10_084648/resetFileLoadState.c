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

s32 dispatchSeqCommand(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s16 curFileIndex;
extern s16 fileLoadState;

/* Clears the current file index and load state, then blocks until the pending request (command 9) completes. */ void resetFileLoadState(void) {
    curFileIndex = 0;
    fileLoadState = 0;
    do {

    } while (dispatchSeqCommand(9, 0, 0) == 0);
}

