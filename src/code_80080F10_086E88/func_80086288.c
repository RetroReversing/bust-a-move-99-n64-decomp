#include "common.h"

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

void blitRectToFramebuffer(void *, u16 *); /* matched callee */
M2C_UNK func_8008AC94(s16 *);                       /* extern */
M2C_UNK emptyFlushHook(M2C_UNK);                     /* extern */
extern u16 iconPixels;

void func_80086288(s32 arg0, s16 arg1, s16 arg2) {
    s16 sp10[4];
    s16 temp_v1;
    s16 var_a1;
    s32 temp_a0;
    s32 temp_a0_2;

    var_a1 = 0;
    do {
        temp_a0 = var_a1 << 0x10;
        temp_v1 = var_a1 + 1;
        var_a1 = temp_v1;
        do {
        temp_a0_2 = temp_a0 >> 0xF;
    } while (0);
        *((s16 *) &iconPixels + (temp_a0 >> 16)) = *((s16 *) arg0 + (temp_a0 >> 16));
    } while (temp_v1 < 0x10);
    iconPixels = 0;
    sp10[2] = 0x10;
    sp10[0] = arg1;
    sp10[1] = arg2;
    sp10[3] = 1;
    blitRectToFramebuffer(sp10, &iconPixels);
    func_8008AC94(sp10);
    emptyFlushHook(0);
}
