#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern char timeDigitSprite[];
void loadGlyphInfo(void *, s32);
s32 getCurrentRenderSlot(void);
void queueSpriteDraw(void *, s32, s32, s32);
/* Draws one time digit as a sprite at (x, y), with the sprite's position stored relative to the screen centre. */ void drawTimeDigit(s32 digit, s32 x, s32 y) {
 u8 *sprite = (u8 *)timeDigitSprite;
 *(s16 *)(sprite + 4) = x - 0xA0;
 *(s16 *)(sprite + 6) = y - 0x78;
 loadGlyphInfo(sprite, digit);
 *(s16 *)(sprite + 0x10) = 0x3E0;
 *(s16 *)(sprite + 0x12) = 0x89;
 queueSpriteDraw(sprite, getCurrentRenderSlot(), 1, 0);
}
