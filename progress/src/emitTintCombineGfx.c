typedef union { struct { unsigned int w0,w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPtr;
extern s8 D_8007997B;
extern s16 tintEnabled;
#define RAW(pkt,a,b) { Gfx *p=(pkt); p->words.w0=(a); p->words.w1=(b); }

/* When tinting is enabled, clears D_8007997B and appends the tint colour-combine and render-mode commands to the display list. */
void emitTintCombineGfx(void) {
 if (tintEnabled) {
  D_8007997B=0;
  RAW(gDisplayListPtr++,0xFCFFFFFF,0xFFFCF279);
  RAW(gDisplayListPtr++,0xB900031D,0x0F0A4000);
  RAW(gDisplayListPtr++,0xE7000000,0);
 }
}
