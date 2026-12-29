#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListWritePtr;
/* Appends a G_FILLRECT command for a vertical line; coordinates are halved before they are packed into the command words. */ void drawVLine(s32 lineX, s32 lineY, s32 lineLength) {
 s32 halfX = lineX >> 1;
 s32 halfY = lineY >> 1;
 s32 halfLength = lineLength >> 1;
 s32 xField = (halfX & 0x3ff) << 14;
 Gfx *cmd = gDisplayListWritePtr++;
 cmd->words.w0 = 0xF6000000 | xField | (((halfY+halfLength)&0x3ff)<<2);
 cmd->words.w1 = xField | ((halfY&0x3ff)<<2);
}
