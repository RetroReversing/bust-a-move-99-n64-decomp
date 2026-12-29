#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListWritePtr;
#define APPEND_GFX_WORDS(pkt, hi, lo) { Gfx *p = (pkt); p->words.w0 = (hi); p->words.w1 = (lo); }

/* Ends a fill display list: restores 1-cycle mode, resets the other-mode render settings, and issues a pipe sync. */
void endFillDisplayList(void) {
    APPEND_GFX_WORDS(gDisplayListWritePtr++, 0xBA001402, 0);
    APPEND_GFX_WORDS(gDisplayListWritePtr++, 0xB900031D, 0x0F0A4000);
    APPEND_GFX_WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
}

