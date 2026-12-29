#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alSeqFileNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqFileNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Relocates a SEQ file in memory by adding base to the 32-bit offset at +4 of each 8-byte entry, for the count stored at +2. */ void alSeqFileNew(void *file, s32 base) {
int __repair_literal;

    s32 i;
    void *entry;

    i = 0;
__repair_literal = 0;

    if (M2C_FIELD(file, s16 *, 2) > __repair_literal) {
        entry = file;
        __repair_rows: {
            M2C_FIELD(entry, s32 *, 4) = (s32) (M2C_FIELD(entry, s32 *, 4) + base);
            i += 1;
            entry += 8;
        }
if (i < M2C_FIELD(file, s16 *, 2)) goto __repair_rows;
    }
}

