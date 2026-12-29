#include "common_local_source_197568495865.h"

typedef struct { s16 x, y, w, h; } TileRect;
u8 *framebufferPixelAddr(s16 x, s16 y);

/* Swaps the two nibbles of every byte in a w x h block of 16-bit framebuffer texels. */
/* Swaps the two nibbles of every byte in a w x h block of 16-bit framebuffer texels. */ void swapTexelNibblesInRect(TileRect *rect) {
    s32 row;
    s32 col;s32 highNibble;
    u8 *rowPixels = framebufferPixelAddr(rect->x, rect->y);

    for (row = 0; row < rect->h; row++) {
        for (col = 0; col < rect->w * 2; col++) {
            highNibble = rowPixels[col] >> 4; rowPixels[col] = (rowPixels[col] << 4) | highNibble;
        }
        rowPixels += 0x400;
    }
}
