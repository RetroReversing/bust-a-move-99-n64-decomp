#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } TileRect;
typedef struct {
    u32 flags;
    u16 pad[0];
    TileRect pix;
    void *pixData;
    TileRect pal;
    void *palData;
} ObjectRecord;
extern s16 lastObjectFlags;
extern TileRect loadedImageRect;
extern TileRect objectBlitRect;
void parseObjectRecord(u8 *data, ObjectRecord *rec);
void blitRectToFramebuffer(TileRect *rect, void *data);
void swapTexelNibblesInRect(TileRect *rect);
void convertRectPixels(TileRect *rect);
void emptyFlushHook(s32);

/* Loads a TIM-like image file into the framebuffer. The x and y arguments (and the palette's palX and palY) override the file's own position when they are not -1. Bit 3 of the flags means the file carries a palette, which is converted after it is drawn. */
void loadImageFile(u8 *file, s32 x, s32 y, s32 palX, s32 palY) {
    ObjectRecord record;

    parseObjectRecord(file + 4, &record);
    lastObjectFlags = record.flags & 7;
    loadedImageRect.x = (x == -1) ? record.pix.x : x;
    loadedImageRect.y = (y == -1) ? record.pix.y : y;
    loadedImageRect.w = record.pix.w;
    loadedImageRect.h = record.pix.h;
    blitRectToFramebuffer(&loadedImageRect, record.pixData);
    if (lastObjectFlags == 0) {
        swapTexelNibblesInRect(&loadedImageRect);
    }
    if ((record.flags >> 3) & 1) {
        objectBlitRect.x = (palX == -1) ? record.pal.x : palX;
        objectBlitRect.y = (palY == -1) ? record.pal.y : palY;
        objectBlitRect.w = record.pal.w;
        objectBlitRect.h = record.pal.h;
        blitRectToFramebuffer(&objectBlitRect, record.palData);
        convertRectPixels(&objectBlitRect);
    }
    emptyFlushHook(0);
}
