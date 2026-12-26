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

M2C_UNK drawHighlightBar();                            /* extern */
M2C_UNK appendCursorTextureDl();                            /* extern */
M2C_UNK drawFontChar(u8, M2C_UNK, M2C_UNK);        /* extern */
extern s16 gPauseButtonMask;
extern u8 frameBufferSetFlag;
extern u8 D_80079E1C[];
extern s32 hintFrameCounter;
extern M2C_UNK D_8007D740;
extern u8 D_800DE169;
extern u8 D_800DE170;
typedef struct { u32 w0; u32 w1; } __repair_cmd;
extern void *gDisplayListWritePtr;
extern s32 textPosX;
extern s32 textCursorY;

/* Draws a blinking hint label while the hint is enabled: every 32 frames it draws a highlight bar and the 13 glyphs of D_80079E1C at (112, 210), then the frame counter advances. */
void drawBlinkingHint(void) {
    s32 i;

    if (D_800DE169 != 0 || D_800DE170 != 0 || (gPauseButtonMask == 0 && frameBufferSetFlag == 0)) {
        if (hintFrameCounter & 0x20) {
            drawHighlightBar();
            appendCursorTextureDl();
            textPosX = 0x70;
            textCursorY = 0xD2;
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xFD100000; _g->w1 = (u32) (&D_8007D740); }
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xE8000000; _g->w1 = (u32) (0); }
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xF5000100; _g->w1 = (u32) (0x07000000); }
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xE6000000; _g->w1 = (u32) (0); }
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xF0000000; _g->w1 = (u32) (0x0703C000); }
            { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListWritePtr)++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
            for (i = 0; i < 0xD; i++) {
                drawFontChar(D_80079E1C[i], 0, 0);
            }
        }
        hintFrameCounter += 1;
    }
}
