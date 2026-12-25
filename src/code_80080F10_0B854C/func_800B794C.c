#include "common_local_source_197568496556.h"

extern char D_800BCF78[];
void loadGlyphInfo(void *, s32);
s32 getCurrentRenderSlot(void);
void queueSpriteDraw(void *, s32, s32, s32);
void func_800B794C(s32 arg0, s32 arg1, s32 arg2) {
 u8 *p = (u8 *)D_800BCF78;
 *(s16 *)(p + 4) = arg1 - 0xA0;
 *(s16 *)(p + 6) = arg2 - 0x78;
 loadGlyphInfo(p, arg0);
 *(s16 *)(p + 0x10) = 0x3E0;
 *(s16 *)(p + 0x12) = 0x89;
 queueSpriteDraw(p, getCurrentRenderSlot(), 1, 0);
}
