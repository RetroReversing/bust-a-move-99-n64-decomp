#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
#define SCISSOR(pkt, mode, ulx, uly, lrx, lry)                                                                  \
    WORDS(pkt, SHIFTL(0xED, 24, 8) | SHIFTL((s32)((f32)(ulx) * 4.0F), 12, 12) | SHIFTL((s32)((f32)(uly) * 4.0F), 0, 12), \
          SHIFTL(mode, 24, 2) | SHIFTL((s32)((f32)(lrx) * 4.0F), 12, 12) | SHIFTL((s32)((f32)(lry) * 4.0F), 0, 12))

extern Gfx *D_800F9740;
extern u8 D_800ECD00;
extern u8 D_800E31A9;
extern u8 D_800F9FCC;
extern u8 D_80079400;
extern u8 D_800FA7F6;
extern u8 D_80136885;
extern s16 D_800DDC76;
void func_8008A3B8(void);
void appendCursorSetupDl(s32);
void func_8009125C(s32);
s32 framebufferPixelAddr(s32, s32);
void drawGlyphString(char *, s32, s32);
void func_80090E24(void);
void func_80090F68(void);
void appendScoreboardDl(void);

/* Draws the scoreboard into the display list: status bar, PLAYER/SCORE/POINTS-or-WINS labels when a redraw is pending, then the scissored slot area. */ void drawScoreboard(void) {
    s32 palAddr;
    s32 scissorLeft;
    s32 scissorRight;

    func_8008A3B8();
    if (D_800ECD00 != 0) {
        appendCursorSetupDl(0xA0);
    }
    if (D_800E31A9 != 0) {
        func_8009125C(0xA0);
    }
    if (D_800F9FCC == 0xC && D_80079400 != 0) {
        SCISSOR(D_800F9740++, 0, 0, 0, 640, 480);
        WORDS(D_800F9740++, 0xE7000000, 0);
        if (D_800FA7F6 != 0) {
            appendCursorSetupDl(0);
            palAddr = framebufferPixelAddr(0x3E0, 0x89);
            WORDS(D_800F9740++, 0xFD100000, palAddr);
            WORDS(D_800F9740++, 0xE8000000, 0);
            WORDS(D_800F9740++, 0xF5000100, 0x07000000);
            WORDS(D_800F9740++, 0xE6000000, 0);
            WORDS(D_800F9740++, 0xF0000000, 0x0703C000);
            WORDS(D_800F9740++, 0xE7000000, 0);
            drawGlyphString("PLAYER", 0x18, 0x40);
            drawGlyphString("SCORE", 0x18, 0x52);
            if (D_80136885 != 0) {
                drawGlyphString("POINTS", 0x18, 0x64);
            } else {
                drawGlyphString("WINS", 0x18, 0x64);
            }
            func_80090E24();
            D_800FA7F6--;
        }
        func_80090F68();
        appendScoreboardDl();
        scissorLeft = D_800DDC76 + 0x10;
        scissorRight = D_800DDC76 + 0x250;
        if (scissorLeft < 0) {
            scissorLeft = 0;
        }
        if (scissorRight > 0x280) {
            scissorRight = 0x280;
        }
        SCISSOR(D_800F9740++, 0, scissorLeft, 0x7C, scissorRight, 0x164);
        WORDS(D_800F9740++, 0xE7000000, 0);
    }
}

