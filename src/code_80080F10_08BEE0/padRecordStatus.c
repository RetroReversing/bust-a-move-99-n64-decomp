#include "decompdecomp_sync_caacacc263d16a99e8c0.h"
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

extern u16 padConnectedFlags;

/* Sets the connection bits for one controller channel: bit `channel` if it
 * reports a standard pad, bit `channel + 8` if a controller pak is inserted. */
void padRecordStatus(s32 channel, OSContStatus *status) {
    if ((status->type & 0x1F07) == 5) {
        padConnectedFlags |= 1 << channel;
    }
    if (status->status & 1) {
        padConnectedFlags |= 0x100 << channel;
    }
}

