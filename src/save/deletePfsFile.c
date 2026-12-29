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

s32 osPfsDeleteFile();
extern char pfsHandles[];
extern char pfsFileTable[];

/* Deletes the controller pak file described by a 32-byte entry in pfsFileTable (company code, game code,
   ext name, file name), using the open pak handle at index pfsIndex in pfsHandles. */
void deletePfsFile(s32 entryIndex, s32 pfsIndex) {
    s32 entryOffset;
    char *fileTable;
    char *extName;
    void *entry;

    fileTable = pfsFileTable;

    entryOffset = entryIndex << 5;
    entry = entryOffset + fileTable;
    extName = fileTable + 0xA;
    osPfsDeleteFile((pfsIndex * 0x68) + pfsHandles, M2C_FIELD(entry, u16 *, 8), M2C_FIELD(entry, s32 *, 4), entryOffset + (pfsFileTable + 0xE), entryOffset + extName);
}
