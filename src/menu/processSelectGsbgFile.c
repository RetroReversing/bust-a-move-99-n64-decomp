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
M2C_UNK heapFree(s32);                         /* extern */
extern M2C_UNK selectNgsPath;
extern M2C_UNK selectGsbgPath;

/* Sizes a heap buffer from NGS.BIN, loads GSBG.BIN into it, then passes the data at offset 0xC to loadImageFile and frees it. */ void processSelectGsbgFile(void) {
    s32 fileBuf;

    fileBuf = heapAlloc(getFileSizeAligned(&selectNgsPath));
    loadFileToBuffer(&selectGsbgPath, fileBuf);
    loadImageFile(fileBuf + 0xC, 0, 0x100, 0, 0);
    heapFree(fileBuf);
}

