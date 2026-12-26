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

/* Reads a little-endian 32-bit value from the four bytes at src. */
s32 readU32LE(void *src) {
    return M2C_FIELD(src, u8 *, 0) | (M2C_FIELD(src, u8 *, 1) << 8) | (M2C_FIELD(src, u8 *, 2) << 0x10) | (M2C_FIELD(src, u8 *, 3) << 0x18);
}

