#include "common_local_source_197568495847.h"

typedef struct { u32 w0, w1; } Gfx;
extern u8 frameBufferSetFlag;
extern u8 D_800F9FCC;
extern Gfx D_80079470[];
extern Gfx D_800794A8[];
extern s16 frameBufferIndex;
extern u32 frameBufferSetA[];
extern u32 frameBufferSetB[];
extern Gfx *gDisplayListPtr;

#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Starts a frame's display list: segment 0, the two setup lists, a scissor (its size depends on frameBufferSetFlag and D_800F9FCC) and the colour image of the hidden frame buffer, chosen by frameBufferIndex. */
void appendFrameBufferDl(void) {
    gDPWords(gDisplayListPtr++, 0xBC000006, 0);
    gDPWords(gDisplayListPtr++, 0x06000000, D_800794A8);
    gDPWords(gDisplayListPtr++, 0x06000000, D_80079470);
    if (frameBufferSetFlag != 0) {
        if (D_800F9FCC == 12) {
            gDPWords(gDisplayListPtr++, 0xED0001F0, 0x00A00590);
        } else {
            gDPWords(gDisplayListPtr++, 0xED000000, 0x00A00780);
        }
        gDPWords(gDisplayListPtr++, 0xFF10027F, frameBufferSetA[(s16)(frameBufferIndex ^ 1)] + 0x80000000);
    } else {
        gDPWords(gDisplayListPtr++, 0xED000000, 0x005003C0);
        gDPWords(gDisplayListPtr++, 0xFF10013F, frameBufferSetB[(s16)(frameBufferIndex ^ 1)] + 0x80000000);
    }
    gDPWords(gDisplayListPtr++, 0xE7000000, 0);
}
