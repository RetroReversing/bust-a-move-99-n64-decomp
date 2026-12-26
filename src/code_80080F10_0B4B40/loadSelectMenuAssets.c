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
M2C_UNK loadImageFile(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 heapAlloc(s32);                             /* extern */
extern M2C_UNK selectMenuPath;
extern M2C_UNK back4pPath;
extern s32 selectMenuData;
extern s32 selectMenuState;

/* Allocates a buffer sized for the select menu file, loads the BACK4P background into it, uploads it via loadImageFile, then loads the select menu file over it. */ void loadSelectMenuAssets(void) {
    s32 buffer;

    buffer = heapAlloc(getFileSizeAligned(&selectMenuPath));
    selectMenuData = buffer;
    loadFileToBuffer(&back4pPath, buffer);
    loadImageFile(selectMenuData + 0xC, 0xA0, 0x100, 0xB0, 0x100);
    loadFileToBuffer(&selectMenuPath, selectMenuData);
    selectMenuState = 0;
}

