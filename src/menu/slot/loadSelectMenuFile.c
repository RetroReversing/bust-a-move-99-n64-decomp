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

s32 getFileSizeAligned(M2C_UNK *);                       /* extern */
M2C_UNK loadFileToBuffer(M2C_UNK *, s32);              /* extern */
s32 heapAlloc(s32);                             /* extern */
M2C_UNK loadSelectMenuAssets();                            /* extern */
extern M2C_UNK selectZselPath;
extern s32 selectMenuState;

/* Loads the select-menu assets, then reads Z_SEL.BIN into a heap buffer stored in selectMenuState. */ void loadSelectMenuFile(void) {
    s32 fileBuffer;

    loadSelectMenuAssets();
    fileBuffer = heapAlloc(getFileSizeAligned(&selectZselPath));
    selectMenuState = fileBuffer;
    loadFileToBuffer(&selectZselPath, fileBuffer);
}

