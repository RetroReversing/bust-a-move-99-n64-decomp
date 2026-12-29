#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern char smallFontFile[];
s32 getFileSizeAligned(char *name);
void loadFileToBuffer(char *name, void *dst);
void loadImageFile(u8 *file, s32 x, s32 y, s32 palX, s32 palY);
void *heapAlloc(s32 size);
void heapFree(void *p);
void unpackSpriteFrame(s32 *file, u8 *dst, s16 index);
void drawFullscreenSpriteFrames(void);

/* Loads the packed small-font file and uploads its 0x24F glyphs, 15 per column, into the font area of the frame
 * buffer. Each glyph is unpacked into a 0x100-byte buffer and loaded as an image at its cell position. */
void loadSmallFont(void) {
    s32 *fontFile;
    u8 *glyphBuf;
    s16 glyphIndex;

    fontFile = heapAlloc(getFileSizeAligned(smallFontFile));
    loadFileToBuffer(smallFontFile, fontFile);
    glyphBuf = heapAlloc(0x100);
    for (glyphIndex = 0; glyphIndex < 0x24F; glyphIndex++) {
        unpackSpriteFrame(fontFile, glyphBuf, glyphIndex);
        loadImageFile(glyphBuf, (s16)(glyphIndex % 15) * 4 + 2 + ((s16)(glyphIndex / 225) * 0x40 + 0x280), (s16)((s16)(glyphIndex % 225) / 15) * 0x10 + 0x108, 0x140, 0x100);
    }
    heapFree(glyphBuf);
    heapFree(fontFile);
    drawFullscreenSpriteFrames();
}
