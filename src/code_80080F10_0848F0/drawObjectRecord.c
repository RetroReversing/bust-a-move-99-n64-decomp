#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 lastObjectFlags;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} BlitRect;
extern BlitRect objectBlitRect;

void convertRectPixels(void *);
void parseObjectRecord(s32, void *);
void blitRectToFramebuffer(void *, s32);
void emptyFlushHook(s32);

/* Draws one object record at object+4: copies its rectangle and pixels to the framebuffer when the draw bit is set. A position of -1 keeps the record's own x/y. */
void drawObjectRecord(s32 object, s32 x, s32 y) {
    struct {
        union { u32 w; u16 h[2]; } header;
        u8 pad[12];
        u16 x;
        u16 y;
        u16 w;
        u16 h;
        s32 pixels;
    } rec;
    BlitRect *rect;
    BlitRect *blitTarget;

    parseObjectRecord(object + 4, &rec);
    lastObjectFlags = rec.header.h[1] & 7;
    if ((rec.header.w >> 3) & 1) {
        rect = &objectBlitRect;
        if (x != -1) {
            rect->x = x;
        } else {
            rect->x = rec.x;
        }
        rect = &objectBlitRect;
        if (y != -1) {
            rect->y = y;
        } else {
            rect->y = rec.y;
        }
        blitTarget = &objectBlitRect;
        blitTarget->w = rec.w;
        blitTarget->h = rec.h;
        blitRectToFramebuffer(blitTarget, rec.pixels);
        convertRectPixels(blitTarget);
    }
    emptyFlushHook(0);
}

