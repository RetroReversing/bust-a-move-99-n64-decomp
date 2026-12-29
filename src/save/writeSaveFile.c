#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 data[0x19FC]; u32 crc; } SaveExt;
typedef struct { u8 slot; u8 used; u8 data[0x7A]; u32 crc; } SaveHeader;
extern SaveExt *saveExtBuffer;
extern SaveHeader gSaveHeader;
extern u8 saveTrailerData[];
extern u8 saveMainData[];
void *heapAlloc(s32 size);
void heapFree(void *p);
void memcpy(void *dst, void *src, s32 n);
u32 crc32(void *p, s32 n);
s32 writeSaveRecord(void *p, s32 size, s32 offset);

/* Writes the extended save record (main data, then trailer, then CRC), then the header that marks the save used. Returns 0 on success, -1 on error. */
s32 writeSaveFile(void) {
    s32 result;

    saveExtBuffer = heapAlloc(0x1A00);
    memcpy(saveExtBuffer, saveMainData, 0x1900);
    memcpy(saveExtBuffer->data + 0x1900, saveTrailerData, 0xC8);
    saveExtBuffer->crc = 0;
    saveExtBuffer->crc = crc32(saveExtBuffer, 0x1A00);
    if (writeSaveRecord(saveExtBuffer, 0x1A00, 0x200) != 0) {
        heapFree(saveExtBuffer);
        return -1;
    }
    heapFree(saveExtBuffer);
    gSaveHeader.used = 1;
    gSaveHeader.crc = 0;
    gSaveHeader.crc = crc32(&gSaveHeader, 0x80);
    result = writeSaveRecord(&gSaveHeader, 0x80, 0);
    if (result != 0) {
        return -1;
    }
    return 0;
}
