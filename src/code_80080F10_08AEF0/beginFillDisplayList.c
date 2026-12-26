#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListWritePtr;
/* Appends one display-list command: two 32-bit words, written through the packet pointer. */
#define GFX_EMIT(pkt,cmdWord0,cmdWord1) { Gfx *p = (pkt); p->words.w0 = (cmdWord0); p->words.w1 = (cmdWord1); }
/* Starts a fill-rectangle pass: sets RDP cycle type to fill, sets the fill colour, then pipe-syncs. */
void beginFillDisplayList(s32 menuFillColor) {
 GFX_EMIT(gDisplayListWritePtr++, 0xB900031D, 0);
 GFX_EMIT(gDisplayListWritePtr++, 0xBA001402, 0x300000);
 GFX_EMIT(gDisplayListWritePtr++, 0xF7000000, menuFillColor);
 GFX_EMIT(gDisplayListWritePtr++, 0xE7000000, 0);
}

