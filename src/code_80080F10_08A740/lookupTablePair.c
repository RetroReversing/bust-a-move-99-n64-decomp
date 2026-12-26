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

extern char D_8007B830[];

/* Reads two words for a signed 8-bit index from the table at D_8007B830: the entry into *first and the word 0x100 bytes before it into *second. */ void lookupTablePair(s32 index, s32 *first, s32 *second) {
    char *__base_D_8007B830;
    s32 temp_a0;

    temp_a0 = (s32) (index << 0x18) >> 0x16;
    __base_D_8007B830 = D_8007B830;
    *first = *(s32 *)(((s32) (index << 0x18) >> 0x16) + __base_D_8007B830);
    *second = M2C_FIELD((D_8007B830 + ((s32) (index << 0x18) >> 0x16)), s32 *, -0x100);
}

