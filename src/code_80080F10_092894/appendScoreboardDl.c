#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListWritePtr;
s32 framebufferPixelAddr(s32, s32);
void appendCursorLoadDl(s32);
void appendSlotPanelRects(void);
void drawSlotNumberLabels(void);
void drawScoreboardValues(void);
void drawScoreboardRows(void);

/* Appends the RDP display-list commands for the scoreboard panel, using two framebuffer pixel addresses, then runs its helper passes. */ /* Appends the display-list commands for the scoreboard panel: two framebuffer-addressed images, each with its own render mode, then the scoreboard's trailing setup. */ void appendScoreboardDl(void) {
    s32 v;

    appendCursorLoadDl(0);
    appendSlotPanelRects();
    v = framebufferPixelAddr(0x3F0, 0x89);
    gRawWords(gDisplayListWritePtr++, 0xFD100000, v);
    gRawWords(gDisplayListWritePtr++, 0xE8000000, 0);
    gRawWords(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
    gRawWords(gDisplayListWritePtr++, 0xE6000000, 0);
    gRawWords(gDisplayListWritePtr++, 0xF0000000, 0x0703C000);
    gRawWords(gDisplayListWritePtr++, 0xE7000000, 0);
    v = framebufferPixelAddr(0x390, 0x30);
    gRawWords(gDisplayListWritePtr++, 0xFD4803FF, v);
    gRawWords(gDisplayListWritePtr++, 0xF5481400, 0x07080200);
    gRawWords(gDisplayListWritePtr++, 0xE6000000, 0);
    gRawWords(gDisplayListWritePtr++, 0xF4000000, 0x0713E03C);
    gRawWords(gDisplayListWritePtr++, 0xE7000000, 0);
    gRawWords(gDisplayListWritePtr++, 0xF5401400, 0x00080200);
    gRawWords(gDisplayListWritePtr++, 0xF2000000, 0x0027C03C);
    drawSlotNumberLabels();
    drawScoreboardValues();
    drawScoreboardRows();
}

