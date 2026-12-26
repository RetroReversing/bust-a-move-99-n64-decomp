#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
u32 readU32LE(void *p);
u16 readLittleEndianU16(void *p);
s32 getOffsetTableDelta(s32 *file, s16 index);

/* Returns the unpacked size of one archive entry by walking its LZ token stream; writes nothing. */
s32 getUnpackedEntrySize(s32 *archive, s16 entryIndex) {
    u32 ctrlBits = 0;
    s32 unpackedSize = 0;
    u8 *cursor;
    u8 *entry;
    s32 tokenCount;
    u32 runLen;

    if (*archive == 0x42414D33) {
        return getOffsetTableDelta(archive, entryIndex);
    }
    cursor = (u8 *)archive;
    entry = cursor + entryIndex * 6;
    tokenCount = readLittleEndianU16(entry + 4);
    cursor += readU32LE(entry);
    while (--tokenCount != -1) {
        ctrlBits >>= 1;
        if ((ctrlBits & 0xFF00) == 0) {
            ctrlBits = *cursor++ | 0xFF00;
        }
        if (ctrlBits & 1) {
            ctrlBits >>= 1;
            if ((ctrlBits & 0xFF00) == 0) {
                ctrlBits = *cursor++ | 0xFF00;
            }
            if (ctrlBits & 1) {
                cursor++;
                runLen = *cursor++;
                runLen >>= 4;
                if (runLen != 0) {
                    unpackedSize += runLen + 2;
                } else {
                    runLen = *cursor++;
                    unpackedSize += runLen + 0x12;
                }
            } else {
                runLen = *cursor++ + 0xB;
                unpackedSize += runLen;
                cursor += runLen;
            }
        } else {
            cursor++;
            unpackedSize++;
        }
    }
    return unpackedSize;
}
