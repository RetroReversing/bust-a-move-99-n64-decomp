#include "common_local_source_197568495673.h"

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
extern TileRect imageRect;
extern TileRect blitRect;
void parseObjectRecord(u8 *data, ObjectRecord *rec);
void blitRectToFramebuffer(TileRect *rect, void *data);
void func_8008AC00(TileRect *rect);
void convertRectPixels(TileRect *rect);
void emptyFlushHook(s32);

/* Loads a TIM-like image file into the framebuffer. The x and y arguments (and the palette's palX and palY) override the file's own position when they are not -1. Bit 3 of the flags means the file carries a palette, which is converted after it is drawn. */
void loadImageFile(u8 *file, s32 x, s32 y, s32 palX, s32 palY) {
    ObjectRecord record;

    parseObjectRecord(file + 4, &record);
    lastObjectFlags = record.flags & 7;
    imageRect.x = (x == -1) ? record.pix.x : x;
    imageRect.y = (y == -1) ? record.pix.y : y;
    imageRect.w = record.pix.w;
    imageRect.h = record.pix.h;
    blitRectToFramebuffer(&imageRect, record.pixData);
    if (lastObjectFlags == 0) {
        func_8008AC00(&imageRect);
    }
    if ((record.flags >> 3) & 1) {
        blitRect.x = (palX == -1) ? record.pal.x : palX;
        blitRect.y = (palY == -1) ? record.pal.y : palY;
        blitRect.w = record.pal.w;
        blitRect.h = record.pal.h;
        blitRectToFramebuffer(&blitRect, record.palData);
        convertRectPixels(&blitRect);
    }
    emptyFlushHook(0);
}
