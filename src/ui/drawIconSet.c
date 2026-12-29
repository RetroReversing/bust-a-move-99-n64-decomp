#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h, u, v; } IconRect;
typedef struct { s16 count; IconRect rects[1]; } IconSet;
typedef struct { u8 pad0[4]; s16 w, h, x, y; u8 padC[2]; u8 u; u8 v; } IconSprite;
extern u8 iconPaletteA[];
extern u8 iconPaletteB[];
extern IconSet *iconSetTable[];
extern IconSprite iconSprite;
void uploadIconPalette(void *, s32);
void blitImageRecord(IconSprite *, s32, s32, s32);

/* Draws every rectangle of the icon set at setIndex, then uploads the two icon palettes. */
void drawIconSet(s32 setIndex) {
    IconSet *set = iconSetTable[setIndex];
    s32 count = set->count;
    IconRect *rect = set->rects;
    s32 i;

    for (i = 0; i < count; i++, rect++) {
        iconSprite.x = rect->x;
        iconSprite.y = rect->y;
        iconSprite.w = rect->w;
        iconSprite.h = rect->h;
        iconSprite.u = rect->u;
        iconSprite.v = rect->v;
        blitImageRecord(&iconSprite, 0xF0, 0x380, 0x100);
    }
    uploadIconPalette(iconPaletteA, 2);
    uploadIconPalette(iconPaletteB, 3);
}
