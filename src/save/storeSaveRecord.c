#include "decompdecomp_sync_9dc408744dc63186c500.h"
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

u8 * func_800A8D8C(u8 *, u8 *, s32); /* matched callee */
s32 crc32();      /* extern */
s32 writeSaveRecord(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK gSaveHeader;
extern M2C_UNK D_800D1030;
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
extern u8 D_800E3230;
extern u8 D_800E5A20;
extern u8 D_800E5A78;
extern u8 D_800E5AD0;
extern u8 D_800E5B20;
extern u16 D_800E5BCA;
extern u16 D_800ECD34;
extern u16 menuCursor;
extern u16 D_800ECD82;
extern u16 sfxVolumeLevel;

/* Writes the save record: packs the game globals into the 0x80-byte header and 0x180-byte data blocks with checksums, then verifies each block. Returns 0, or -1 if a write fails verification. */ s32 storeSaveRecord(void) {

    M2C_FIELD(&D_800D1030, u16 *, 0) = (u16) menuCursor;
    M2C_FIELD(&D_800D1030, u16 *, 2) = (u16) saveSlotCursor;
    M2C_FIELD(&D_800D1030, u16 *, 4) = (u16) D_800E5BCA;
    M2C_FIELD(&D_800D1030, u16 *, 6) = (u16) D_800ECD34;
    M2C_FIELD(&D_800D1030, u16 *, 8) = (u16) volumeLevel;
    M2C_FIELD(&D_800D1030, u16 *, 0xA) = (u16) sfxVolumeLevel;
    func_800A8D8C((M2C_UNK *)((s8 *)&D_800D1030 + 0xC), &D_800E3230, 4);
    M2C_FIELD(&D_800D1030, u16 *, 0x10) = (u16) D_800ECD82;
    M2C_FIELD(&D_800D1030, u16 *, 0x12) = (u16) D_800DDC6C;
    M2C_FIELD(&D_800D1030, u16 *, 0x14) = (u16) D_800DDC70;
    M2C_FIELD(&D_800D1030, u16 *, 0x16) = (u16) movingLayerOffsetY;
    M2C_FIELD(&D_800D1030, u16 *, 0x18) = (u16) showMovingLayer;
    func_800A8D8C((M2C_UNK *)((s8 *)&D_800D1030 + 0x1A), &D_800E5A20, 0x50);
    func_800A8D8C((M2C_UNK *)((s8 *)&D_800D1030 + 0x6A), &D_800E5A78, 0x50);
    func_800A8D8C((M2C_UNK *)((s8 *)&D_800D1030 + 0xBA), &D_800E5AD0, 0x50);
    func_800A8D8C((M2C_UNK *)((s8 *)&D_800D1030 + 0x10A), &D_800E5B20, 0x50);
    M2C_FIELD(&D_800D1030, s32 *, 0x17C) = 0;
    M2C_FIELD(&D_800D1030, u8 *, 0x15A) = (u8) D_800DE1A8;
    M2C_FIELD(&D_800D1030, u8 *, 0x15B) = (u8) D_800DFB03;
    M2C_FIELD(&D_800D1030, u8 *, 0x15C) = (u8) D_800E2080;
    M2C_FIELD(&D_800D1030, u8 *, 0x15D) = (u8) D_800E2060;
    M2C_FIELD(&D_800D1030, u8 *, 0x15E) = (u8) D_800DFB04;
    M2C_FIELD(&D_800D1030, s32 *, 0x17C) = crc32(&D_800D1030, 0x180);
    if (writeSaveRecord(&D_800D1030, 0x180, 0x80) != 0) {
        return -1;
    }
    M2C_FIELD(&gSaveHeader, s8 *, 0) = 1;
    M2C_FIELD(&gSaveHeader, s32 *, 0x7C) = 0;
    M2C_FIELD(&gSaveHeader, s32 *, 0x7C) = crc32(&gSaveHeader, 0x80);
    if (writeSaveRecord(&gSaveHeader, 0x80, 0) != 0) {
        return -1;
    }
    return 0;
}

