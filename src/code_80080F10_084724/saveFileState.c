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

extern M2C_UNK curFileEntry;
extern u16 fileSystemState;
extern u16 curFileIndex;
extern u16 D_800BF0C8;
extern u8 D_800BF0CC[];
extern u16 D_800BF0D0;
extern u16 D_800BF0D2;
extern u16 D_800BF0D4;
extern u16 fileLoadState;
extern u16 selectedFileOption;

/* Copies the current file entry, file system mode, load state, and file index into the saved-state block at D_800BF0CC, and the saved selectedFileOption field into D_800BF0D4. */ void saveFileState(void) {
    __builtin_memcpy((char *) D_800BF0CC, (char *) &curFileEntry, 4);
    D_800BF0D0 = fileSystemState;
    D_800BF0C8 = fileLoadState;
    D_800BF0D2 = curFileIndex;
    D_800BF0D4 = selectedFileOption;
}

