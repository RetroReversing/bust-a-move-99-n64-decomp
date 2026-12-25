#include "common_local_source_197568495935.h"

typedef union { struct { unsigned int w0,w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPtr;
extern s8 D_8007997B;
extern s16 D_800FA7F4;
#define RAW(pkt,a,b) { Gfx *p=(pkt); p->words.w0=(a); p->words.w1=(b); }
void emitTintCombineGfx(void) {
 if (D_800FA7F4) {
  D_8007997B=0;
  RAW(gDisplayListPtr++,0xFCFFFFFF,0xFFFCF279);
  RAW(gDisplayListPtr++,0xB900031D,0x0F0A4000);
  RAW(gDisplayListPtr++,0xE7000000,0);
 }
}
