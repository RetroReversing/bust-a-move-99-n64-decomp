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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getCurrentRenderSlot(void);                   /* extern */
M2C_UNK queueSpriteDraw(void *, s32, s32, s32);       /* extern */

void queueAtlasSprite(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s16 temp_a1;
    s16 temp_a2;
    s32 var_v0;
    s32 temp_v1;

    arg3 = (s16) arg3;
    var_v0 = arg3;
    temp_a1 = arg1 - 0xA0;
    temp_a2 = arg2 - 0x78;
    M2C_FIELD(arg0, s16 *, 4) = temp_a1;
    M2C_FIELD(arg0, s16 *, 6) = temp_a2;
    if (arg3 < 0) {
        int temp;
        temp = arg3 + 3;
        var_v0 = temp;
    }
    arg1 = var_v0 >> 2;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (((s32) ((arg3 - (arg1 * 4)) << 0x10) >> 0xC) + 0x3C0);
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) (arg1 + 0x80);
    queueSpriteDraw(arg0, getCurrentRenderSlot(), arg4, (s16)arg5);
}
