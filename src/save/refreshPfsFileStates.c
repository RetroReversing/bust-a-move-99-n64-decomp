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

/* Refreshes the file state of all 16 files on one controller channel. Each channel has a
 * 0x68-byte handle block and each file has a 32-byte table entry; the result of each query
 * is stored in slotSkipFlags. */
void refreshPfsFileStates(s32 channel) {
    s32 fileIndex;
    s32 offset;

    fileIndex = 0;
    do {
        offset = channel * 0x68;
        *(&slotSkipFlags + fileIndex) = osPfsFileState(offset + (u8 *)&pfsHandles, fileIndex, ((M2C_UNK *)((u8 *)&pfsFileTable + fileIndex * 32)));
        fileIndex += 1;
    } while (fileIndex < 0x10);
}
