#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0,w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListWritePtr;
extern s8 tintPending;
extern s16 tintEnabled;
#define RAW(pkt,a,b) { Gfx *p=(pkt); p->words.w0=(a); p->words.w1=(b); }

/* When tinting is enabled, clears tintPending and appends the tint colour-combine and render-mode commands to the display list. */
void emitTintCombineGfx(void) {
 if (tintEnabled) {
  tintPending=0;
  RAW(gDisplayListWritePtr++,0xFCFFFFFF,0xFFFCF279);
  RAW(gDisplayListWritePtr++,0xB900031D,0x0F0A4000);
  RAW(gDisplayListWritePtr++,0xE7000000,0);
 }
}

