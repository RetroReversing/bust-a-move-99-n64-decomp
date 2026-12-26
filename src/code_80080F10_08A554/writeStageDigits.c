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

/* Writes the 1-based stage number as two ASCII digits into labelText at offsets 9 and 10 (capped at 9). */ void writeStageDigits(void *labelText, s32 stageIndex) {
    s32 stageNumber;
    s32 onesDigit;

    stageNumber = stageIndex + 1;
    if (stageNumber == 0xA) {
        stageNumber = 9;
    }
    onesDigit = stageNumber % 10;
    M2C_FIELD(labelText, s8 *, 9) = (s8) ((stageNumber / 10) + 0x30);
    onesDigit += 0x30;
    M2C_FIELD(labelText, s8 *, 0xA) = (s8) (onesDigit);
}

