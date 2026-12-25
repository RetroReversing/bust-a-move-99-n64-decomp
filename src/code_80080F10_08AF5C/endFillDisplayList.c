#include "common_local_source_197568495845.h"

typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPtr;
#define RAW(pkt,a,b) { Gfx *p = (pkt); p->words.w0 = (a); p->words.w1 = (b); }
void endFillDisplayList(void) {
    RAW(gDisplayListPtr++, 0xBA001402, 0);
    RAW(gDisplayListPtr++, 0xB900031D, 0x0F0A4000);
    RAW(gDisplayListPtr++, 0xE7000000, 0);
}
