#include "common_local_source_197568495711.h"

typedef struct { u8 data[0x19FC]; u32 crc; } SaveExt;
typedef struct { u8 slot; u8 used; u8 data[0x7A]; u32 crc; } SaveHeader;
extern SaveExt *saveExtBuf;
extern SaveHeader saveHeader;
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

    saveExtBuf = heapAlloc(0x1A00);
    memcpy(saveExtBuf, saveMainData, 0x1900);
    memcpy(saveExtBuf->data + 0x1900, saveTrailerData, 0xC8);
    saveExtBuf->crc = 0;
    saveExtBuf->crc = crc32(saveExtBuf, 0x1A00);
    if (writeSaveRecord(saveExtBuf, 0x1A00, 0x200) != 0) {
        heapFree(saveExtBuf);
        return -1;
    }
    heapFree(saveExtBuf);
    saveHeader.used = 1;
    saveHeader.crc = 0;
    saveHeader.crc = crc32(&saveHeader, 0x80);
    result = writeSaveRecord(&saveHeader, 0x80, 0);
    if (result != 0) {
        return -1;
    }
    return 0;
}
