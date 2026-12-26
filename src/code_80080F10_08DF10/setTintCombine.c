#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 tintPending;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListWritePtr;
extern u8 tintEnvAlpha;
extern s16 tintEnabled;

/* Sets the RDP color combiner for tinting: a neutral 0x80 color uses the plain combiner, otherwise r/g/b are doubled and clamped to 0xFF and the tint combine mode is queued. */ void setTintCombine(s32 red, s32 green, s32 blue) {
    s32 redScaled;
    s32 greenScaled;
    s32 blueScaled;
    s32 envAlpha;

    redScaled = red;
    greenScaled = green;
    blueScaled = blue;
    tintEnabled = 0;
    if (redScaled == 0x80 && greenScaled == redScaled && blueScaled == greenScaled) {
        if (tintPending != 0) {
            tintEnabled = 1;
            gRawWords(gDisplayListWritePtr++, 0xB900031D, 0x504240);
            gRawWords(gDisplayListWritePtr++, 0xFB000000, tintEnvAlpha);
            gDPSetCombine(gDisplayListWritePtr++, 0xffd3ff, 0xFFA4FE7F);
        }
    } else {
        redScaled = redScaled * 2;
        if (redScaled >= 0x100) {
            redScaled = 0xFF;
        }
        greenScaled = greenScaled * 2;
        if (greenScaled >= 0x100) {
            greenScaled = 0xFF;
        }
        blueScaled = blueScaled * 2;
        if (blueScaled >= 0x100) {
            blueScaled = 0xFF;
        }
        if (tintPending != 0) {
            envAlpha = tintEnvAlpha;
            gRawWords(gDisplayListWritePtr++, 0xB900031D, 0x504240);
        } else {
            envAlpha = 0xFF;
        }
        tintEnabled = 1;
        gRawWords(gDisplayListWritePtr++, 0xFB000000, (redScaled << 24) | ((greenScaled & 0xFF) << 16) | ((blueScaled & 0xFF) << 8) | envAlpha);
        gDPSetCombine(gDisplayListWritePtr++, 0x50d2a1, 0xFFA7FFFF);
    }
}
