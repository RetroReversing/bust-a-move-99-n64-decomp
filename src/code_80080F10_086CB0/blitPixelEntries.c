#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct PixelUploadEntry {
    u16 *src;
    s16 slot;
    s16 count;
} PixelUploadEntry;

void swapFramebufferRedBlue(s16 *);
void blitRectToFramebuffer(s16 *, s16 *);
void emptyFlushHook(s32);
extern s16 iconRowBuffer[];

/* Uploads a null-terminated list of pixel rows into framebuffer slots: each row is
 * copied into iconRowBuffer, blitted to its slot, then run through the pixel-format pass. */
void blitPixelEntries(PixelUploadEntry *entries) {
    s16 rect[4];
    s16 i;
    s32 t;

    if (entries->src != 0) {
        do {
            for (i = 0; i < entries->count; i++) {
                iconRowBuffer[i] = entries->src[i];
            }
            t = entries->slot;
            iconRowBuffer[0] = 0;
            rect[0] = ((s32) ((t % 4) << 16) >> 12) + 0x3C0;
            rect[1] = (entries->slot / 4) + 0x80;
            rect[2] = (u16) entries->count;
            rect[3] = 1;
            blitRectToFramebuffer(rect, iconRowBuffer);
            swapFramebufferRedBlue(rect);
            emptyFlushHook(0);
            entries++;
        } while (entries->src != 0);
    }
}

