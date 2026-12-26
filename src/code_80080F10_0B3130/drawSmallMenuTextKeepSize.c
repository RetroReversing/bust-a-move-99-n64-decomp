#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to drawNarrowText (matched), with its names changed by decompdecomp */
/* Draft from identical target drawSmallText, retargeted and judged independently. */
/* Draft from identical target drawSmallMenuTextKeepSize, retargeted and judged independently. */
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

M2C_UNK setSpriteScreenPos(M2C_UNK *, s16, s16, s16, s32, s32); /* extern */
extern u8 gFontGlyphTable[];
extern u8 glyphIndexMap[];
extern M2C_UNK keepSizeTextSprite;

typedef struct {
    u16 m0;
    u16 m2;
} Rec_func_800AFFF4_temp_v0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    s8 mE;
    s8 mF;
} Rec_func_800AFFF4_hoist_D_800B9B68;

/* Draws a zero-terminated small-font string, 8 units per character. Unlike drawSmallMenuText it does not write the sprite size fields. */ void drawSmallMenuTextKeepSize(u8 *text, s16 x, s16 y, s16 layer, s32 flags) {
    u8 *textCopy;
    s16 xCopy;
    s8 __repair_narrow_0;
    s8 __repair_narrow_1;
    s16 __repair_narrow_2;
    s32 temp_v1;
    s16 penX;
    u16 glyphWord0;
    u16 glyphWord1;
    u8 *textPtr;
    u8 glyphIndex;
    u16 ch;
    void *glyph;

    textCopy = text;
    xCopy = x;
    textPtr = (void *)(textCopy);
    penX = xCopy;
    ch = *textCopy; textPtr = (void *)((char *)textPtr + (s32)(1));
    if (ch != 0) {
        do {
            ch -= 0x20;
            if ((u32) ch < 0x40U) {
                glyphIndex = *((s16)ch + glyphIndexMap);
                if (glyphIndex != 0xFF) {
                    glyph = (void *)((glyphIndex * 8)); glyph = (void *)((char *)glyph + (s32)(gFontGlyphTable));
                    glyphWord0 = (((Rec_func_800AFFF4_temp_v0 *) glyph)->m0);
                    glyphWord1 = (((Rec_func_800AFFF4_temp_v0 *) glyph)->m2);
                    (((Rec_func_800AFFF4_hoist_D_800B9B68 *) (&keepSizeTextSprite))->mC) = (s16) ((s16) (((s32) ((glyphWord1 & 0x100) << 0x10) >> 0x14) | ((u32) (glyphWord0 & 0x3FF) >> 6)));
                    (((Rec_func_800AFFF4_hoist_D_800B9B68 *) (&keepSizeTextSprite))->mF) = (s8) ((s8) glyphWord1);
                    (((Rec_func_800AFFF4_hoist_D_800B9B68 *) (&keepSizeTextSprite))->mE) = (s8) ((s8) ((glyphWord0 & 0x3F) * 4));
                    setSpriteScreenPos((&keepSizeTextSprite), penX, y, layer, flags, 0);
                }
            }
            penX = penX + 8;
            ch = *textPtr;
            textPtr += 1;
        } while (ch != 0);
    }
}

