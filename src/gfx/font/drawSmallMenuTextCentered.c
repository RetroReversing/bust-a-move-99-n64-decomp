#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u16 m0, m2; } Glyph;
typedef struct { char pad[12]; s16 mC; s8 mE, mF; s16 m10, m12; } Out;
extern u8 gFontGlyphTable[], glyphIndexMap[];
extern s32 centeredTextSprite;
s32 queueCenteredSpriteAt(s32 *, s16, s16, s16, s32, s32);

/* Draws a zero-terminated string with the small font, advancing 8 units per character. Each glyph is queued as a
 * sprite by queueCenteredSpriteAt. Characters outside 0x20-0x5F or without a glyph are skipped. */
void drawSmallMenuTextCentered(u8 *text, s16 x, s16 y, s16 layer, s32 flags) {
 u8 *textCopy; s16 xCopy; s16 penX; u16 glyphWord0, glyphWord1; u8 *textPtr; u8 glyphIndex; u16 ch; void *glyph;
 textCopy=text; xCopy=x; textPtr=(void*)textCopy; penX=xCopy;
 ch=*textCopy; textPtr=(void*)((char*)textPtr+1);
 if(ch!=0) do {
  ch-=0x20;
  if((u32)ch<0x40U) {
   glyphIndex=*((s16)ch+glyphIndexMap);
   if(glyphIndex!=0xFF) {
    glyph=(void*)(glyphIndex*8); glyph=(void*)((char*)glyph+(s32)gFontGlyphTable);
    glyphWord0=((Glyph*)glyph)->m0; glyphWord1=((Glyph*)glyph)->m2;
    ((Out*)&centeredTextSprite)->mC=(s16)(((s32)((glyphWord1&0x100)<<16)>>20)|((u32)(glyphWord0&0x3FF)>>6));
    ((Out*)&centeredTextSprite)->m10=0x3E0;
    ((Out*)&centeredTextSprite)->m12=0x89;
    ((Out*)&centeredTextSprite)->mF=(s8)glyphWord1;
    ((Out*)&centeredTextSprite)->mE=(s8)((glyphWord0&0x3F)*4);
    queueCenteredSpriteAt(&centeredTextSprite,penX,y,layer,flags,0);
   }
  }
  penX=penX+8; ch=*textPtr; textPtr+=1;
 } while(ch!=0);
}
