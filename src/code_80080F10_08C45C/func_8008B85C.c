#include "common_local_source_197568495890.h"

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

s32 osPfsFileState(void *, s32, M2C_UNK *);         /* extern */
extern s32 slotSkipFlags;
extern M2C_UNK pfsHandles;
extern M2C_UNK pfsFileTable;

void func_8008B85C(s32 arg0) {
    s32 var_s1;
    s32 temp;

    { var_s1 = 0;
    { do {
        temp = arg0 * 0x68;
        *(&slotSkipFlags + var_s1) = osPfsFileState(temp + (u8 *)&pfsHandles, var_s1, ((M2C_UNK *)((u8 *)&pfsFileTable + var_s1 * 32)));
        var_s1 += 1;
    } while (var_s1 < 0x10); } }
}
