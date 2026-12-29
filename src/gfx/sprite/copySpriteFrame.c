#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
u8 *func_800A8D8C(u8 *, u8 *, s32);

/* Copies frame number index out of a packed sprite block, using the offset table that follows its 4-byte header. */ void copySpriteFrame(s32 packed, u8 *dest, s32 index) {
    u8 *offsetTable = (u8 *)packed + 4;
    s32 *entry = (s32 *)(index * 4 + (s32) offsetTable);
    s32 start = entry[0];
    s32 end = entry[1];
    func_800A8D8C(dest, (u8 *)packed + start, end - start);
}
