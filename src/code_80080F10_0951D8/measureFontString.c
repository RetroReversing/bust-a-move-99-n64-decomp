#include "common_local_source_197568496040.h"

s32 charToGlyphIndex(); extern char fontGlyphX[];
s32 measureFontString(u8 *arg0) { char *p; s32 v,sum,mul; char *base; p=arg0; sum=0; if (*(u8 *)p) do { v=charToGlyphIndex(*(u8 *)p); if(v==0x80) sum+=3; else { v-=0x10; mul=2; base=fontGlyphX; sum+=*(s16 *)(((v+1)*mul)+base)-*(s16 *)((v*2)+base); } p++; } while(*(u8 *)p); return sum; }
