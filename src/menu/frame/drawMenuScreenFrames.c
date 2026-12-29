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

M2C_UNK beginFillDisplayList(M2C_UNK);                     /* extern */
M2C_UNK drawMenuFrame(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/**
 * comment only
 */
void drawMenuScreenFrames(void) {
    beginFillDisplayList(-1);
    drawMenuFrame(0x98, 5, 1);
    drawMenuFrame(0x28, 6, 0);
    drawMenuFrame(0xF8, 8, 1);
    drawMenuFrame(0x19A, 1, 0);
}

