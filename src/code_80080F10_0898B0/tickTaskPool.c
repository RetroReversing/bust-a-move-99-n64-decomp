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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void resetTaskSlot();
extern char taskPool[];

void tickTaskPool(void) {
    u16 var_s1;
    u16 temp_v0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_v1_2;

    var_s1 = 0;
    do {
        temp_v1 = *(u16 *)(((var_s1 & 0xFFFF) * 0x30) + taskPool);
        switch (temp_v1) {
        case 1:
            temp_s0 = ((var_s1 & 0xFFFF) * 0x30) + taskPool;
            M2C_FIELD(temp_s0, s32 (**)(void *), 0x24)(temp_s0);
            if (M2C_FIELD(temp_s0, u16 *, 2) == 0x270F) {
                resetTaskSlot(temp_s0, 0, 0);
                var_s1 += 1;
            } else {
            default:
            case 0:
            case 3:
            case 4:
            case 5:
            case 6:
                goto block_7;
            }
            break;
        case 2:
            temp_v1_2 = ((var_s1 & 0xFFFF) * 0x30) + taskPool;
            temp_v0 = M2C_FIELD(temp_v1_2, u16 *, 4) - 1;
            M2C_FIELD(temp_v1_2, u16 *, 4) = temp_v0;
            if (!(temp_v0 & 0xFFFF)) {
                M2C_FIELD(temp_v1_2, s16 *, 0) = 1;
            }
            goto block_7;
        block_7:
            var_s1 += 1;
            break;
}
    } while ((u32) (var_s1 & 0xFFFF) < 0x14U);
}

