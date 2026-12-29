#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to patchInstSounds in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchInstSounds in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK patchBankSound(s32, s32, M2C_UNK);           /* extern */

/* Adds a base offset to each sound pointer in an instrument once, marking it patched; the count is the s16 at 0x0E. */ void patchInstSounds(void *inst, s32 base, M2C_UNK arg2) {
int __repair_literal;

    s32 newOffset;
    s32 i;
    void *var_s0;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        i = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            var_s0 = inst;
            __repair_rows: {
                newOffset = M2C_FIELD(var_s0, s32 *, 0x10) + base;
                M2C_FIELD(var_s0, s32 *, 0x10) = newOffset;
                patchBankSound(newOffset, base, arg2);
                i += 1;
                var_s0 += 4;
            }
if (i < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}

