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

s32 writeStageDigits();
s32 copyString();
extern char stageLabelPrefix[];
extern char finalStageLabel[];

/* Writes "Stage NN" into buf for stage (0-based) index 0..17; index 18 writes finalStageLabel instead. */
/* Copies the stage label prefix into buf and writes the two-digit stage number (stage is 0-based); stage 18 uses finalStageLabel instead. */ void formatStageLabel(s32 *buf, s32 stage) {
    s32 temp;
    copyString(buf, stageLabelPrefix);
    if ((stage + 1) == 0x13) {
        copyString(buf, finalStageLabel);
        writeStageDigits(buf, 8);
        return;
    }
    temp = (stage + 1) % 10;
    M2C_FIELD(buf, s8 *, 8) = (s8) (((stage + 1) / 10) + 0x30);
    temp += 0x30;
    M2C_FIELD(buf, s8 *, 9) = (s8) (temp);
}

