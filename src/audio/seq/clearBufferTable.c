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

M2C_UNK _memset(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 bufferTable[3];

/* Zeroes the three 0xC00-byte buffers whose pointers are stored in bufferTable. */
void clearBufferTable(void) {
    _memset(bufferTable[0], 0, 0xC00);
    _memset(bufferTable[1], 0, 0xC00);
    _memset(bufferTable[2], 0, 0xC00);
}
