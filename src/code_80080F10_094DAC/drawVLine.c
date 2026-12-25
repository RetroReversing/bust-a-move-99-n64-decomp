#include "common.h"

typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPtr;
void drawVLine(s32 arg0, s32 arg1, s32 arg2) {
 s32 x = arg0 >> 1;
 s32 y = arg1 >> 1;
 s32 h = arg2 >> 1;
 s32 a = (x & 0x3ff) << 14;
 Gfx *p = gDisplayListPtr++;
 p->words.w0 = 0xF6000000 | a | (((y+h)&0x3ff)<<2);
 p->words.w1 = a | ((y&0x3ff)<<2);
}
