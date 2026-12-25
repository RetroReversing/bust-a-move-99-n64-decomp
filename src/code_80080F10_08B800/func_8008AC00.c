#include "common_local_source_197568495865.h"

typedef struct { s16 x, y, w, h; } TileRect;
u8 *framebufferPixelAddr(s16 x, s16 y);

/* Swaps the two nibbles of every byte in a w x h block of 16-bit framebuffer texels. */
void func_8008AC00(TileRect *rect) {
    s32 row;
    s32 col;s32 v;
    u8 *dst = framebufferPixelAddr(rect->x, rect->y);

    for (row = 0; row < rect->h; row++) {
        for (col = 0; col < rect->w * 2; col++) {
            v = dst[col] >> 4; dst[col] = (dst[col] << 4) | v;
        }
        dst += 0x400;
    }
}
