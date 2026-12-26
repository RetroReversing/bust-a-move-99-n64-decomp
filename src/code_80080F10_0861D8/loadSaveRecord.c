#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 gSaveHeader[];
extern u8 D_800D1030[];
extern u16 movingLayerOffsetY;
extern u16 showMovingLayer;
extern u16 D_800DDC6C;
extern u16 D_800DDC70;
extern u16 volumeLevel;
extern u16 saveSlotCursor;
extern u8 D_800DE1A8;
extern u8 D_800DFB03;
extern u8 D_800DFB04;
extern u8 D_800E2060;
extern u8 D_800E2080;
extern u8 D_800E3230[];
extern u8 D_800E5A20[];
extern u8 D_800E5A78[];
extern u8 D_800E5AD0[];
extern u8 D_800E5B20[];
extern u16 D_800E5BCA;
extern u16 D_800ECD34;
extern u16 menuCursor;
extern u16 D_800ECD82;
extern u16 sfxVolumeLevel;
s32 crc32(u8 *, s32);
s32 readSaveRecord(s32, s32, s32);
u8 *memcpy(u8 *, u8 *, s32);

/* Loads the save record from two checksummed blocks: returns 1 if none exists, 0 on success, -1 on read error, -2 on checksum mismatch. */ s32 loadSaveRecord(void) {
    s32 storedChecksum;

    if (readSaveRecord((s32) gSaveHeader, 0x80, 0) != 0) {
        return -1;
    }
    storedChecksum = *(s32 *)(gSaveHeader + 0x7C);
    *(s32 *)(gSaveHeader + 0x7C) = 0;
    if (storedChecksum != crc32(gSaveHeader, 0x80)) {
        return -2;
    }
    if (gSaveHeader[0] == 0) {
        return 1;
    }
    if (readSaveRecord((s32) D_800D1030, 0x180, 0x80) != 0) {
        return -1;
    }
    storedChecksum = *(s32 *)(D_800D1030 + 0x17C);
    *(s32 *)(D_800D1030 + 0x17C) = 0;
    if (storedChecksum != crc32(D_800D1030, 0x180)) {
        return -2;
    }
    menuCursor = *(u16 *)(D_800D1030 + 0x0);
    saveSlotCursor = *(u16 *)(D_800D1030 + 0x2);
    D_800E5BCA = *(u16 *)(D_800D1030 + 0x4);
    D_800ECD34 = *(u16 *)(D_800D1030 + 0x6);
    volumeLevel = *(u16 *)(D_800D1030 + 0x8);
    sfxVolumeLevel = *(u16 *)(D_800D1030 + 0xA);
    memcpy(D_800E3230, D_800D1030 + 0xC, 4);
    D_800ECD82 = *(u16 *)(D_800D1030 + 0x10);
    D_800DDC6C = *(u16 *)(D_800D1030 + 0x12);
    D_800DDC70 = *(u16 *)(D_800D1030 + 0x14);
    movingLayerOffsetY = *(u16 *)(D_800D1030 + 0x16);
    showMovingLayer = *(u16 *)(D_800D1030 + 0x18);
    memcpy(D_800E5A20, D_800D1030 + 0x1A, 0x50);
    memcpy(D_800E5A78, D_800D1030 + 0x6A, 0x50);
    memcpy(D_800E5AD0, D_800D1030 + 0xBA, 0x50);
    memcpy(D_800E5B20, D_800D1030 + 0x10A, 0x50);
    D_800DE1A8 = *(u8 *)(D_800D1030 + 0x15A);
    D_800DFB03 = *(u8 *)(D_800D1030 + 0x15B);
    D_800E2080 = *(u8 *)(D_800D1030 + 0x15C);
    D_800E2060 = *(u8 *)(D_800D1030 + 0x15D);
    D_800DFB04 = *(u8 *)(D_800D1030 + 0x15E);
    return 0;
}

