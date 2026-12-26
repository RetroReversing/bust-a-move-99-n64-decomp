#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 flags; s16 x; s16 y; u16 w; u16 h; u16 pal; u8 s; u8 t; s16 sheetWidth; s16 sheetHeight; u8 pad[0x10]; } ImageRec;
s32 _memset(void *, s32, s32);
s32 blitImageRecord(ImageRec *, s32, s32, s32);
extern u16 back4pImageTable[];

/* Blits the ten BACK4P images: each six-word table entry gives the atlas rectangle (s, t), size (w, h) and screen position (x, y) of one image. */
void drawBack4pImages(void) {
    ImageRec rec;
    s32 i;

    _memset(&rec, 0, sizeof(rec));
    rec.flags = 0x08000040;
    rec.pal = 0x1E;
    rec.sheetWidth = 0x3C0;
    rec.sheetHeight = 0x80;
    for (i = 0; i < 10; i++) {
        rec.w = back4pImageTable[i * 6 + 1];
        rec.h = back4pImageTable[i * 6 + 2];
        rec.x = back4pImageTable[i * 6 + 3];
        rec.y = back4pImageTable[i * 6 + 4];
        rec.s = back4pImageTable[i * 6 + 5];
        rec.t = back4pImageTable[i * 6 + 6];
        blitImageRecord(&rec, 0xF0, 0x380, 0x100);
    }
}

