#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    s32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pad;
    u8 atlasS;
    u8 atlasT;
} Img;
s32 framebufferPixelAddr(s32, s32);

/* Copies a 4bpp image record out of the atlas onto the framebuffer, adding colourBase to each nonzero pixel. */
void blitImageRecord(Img *image, s32 colourBase, s32 atlasX, s32 atlasY) {
    u8 *atlas;
    u8 *screen;
    s32 row;
    s32 col;
    s32 hiNibble;
    s32 loNibble;

    atlas = (u8 *)framebufferPixelAddr(atlasX, atlasY);
    screen = (u8 *)framebufferPixelAddr(0x140, 0x100);
    atlas += image->atlasT * 0x400 + (image->atlasS >> 1);
    screen += image->y * 0x400 + image->x;
    for (row = 0; row < image->h; row++, atlas += 0x400, screen += 0x400) {
        for (col = 0; col < image->w; col += 2) {
            hiNibble = atlas[col >> 1];
            loNibble = hiNibble & 0xF;
            hiNibble >>= 4;
            if (hiNibble != 0) {
                screen[col] = hiNibble + colourBase;
            }
            if (loNibble != 0) {
                screen[col + 1] = loNibble + colourBase;
            }
        }
    }
}
