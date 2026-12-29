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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char gFontGlyphTable[];

/* Reads the 8-byte font table entry for a glyph index into a glyph record: position, size, and texture fields. */ void loadGlyphInfo(void *glyph, s32 index) {
    char *__base_D_80000F48;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_v0;
    s16 var_v0_2;
    void *entry;

    __base_D_80000F48 = gFontGlyphTable;
    entry = ((s32) (index << 0x10) >> 0xD) + __base_D_80000F48;
    M2C_FIELD(glyph, s16 *, 0xC) = (s16) (((s32) ((M2C_FIELD(entry, u16 *, 2) & 0x100) << 0x10) >> 0x14) | ((u32) (M2C_FIELD(entry, u16 *, 0) & 0x3FF) >> 6));
    M2C_FIELD(glyph, u16 *, 8) = (u16) M2C_FIELD(entry, u16 *, 4);
    M2C_FIELD(glyph, u16 *, 0xA) = (u16) M2C_FIELD(entry, u16 *, 6);
    temp_v1 = (s16) M2C_FIELD(entry, u16 *, 0);
    
    M2C_FIELD(glyph, s8 *, 0xE) = (s8) ((s32) (((temp_v1 % 0x40)) << 0x10) >> 0xE);
    temp_v1_2 = (s16) M2C_FIELD(entry, u16 *, 2);
    
    M2C_FIELD(glyph, s8 *, 0xF) = (s8) ((temp_v1_2 % 0x100));
}

