#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 flags; s16 v[16]; } MenuSprite;
s32 setSpriteScreenPos(MenuSprite *, s16, s16, s16, s32, s32);
extern MenuSprite D_800BA5E4, D_800BA608, D_800BA62C;
extern s8 D_800ECDD4;
extern s16 indicatorSlot;

/* Places the indicator sprites for the current display mode, but only when indicatorSlot is 0.
 * Mode 0 uses D_800BA608 as the marker and mode 1 uses D_800BA5E4; the D_800BA62C sprite is
 * placed at the same spot in both cases. */
void updateIndicatorSprites(void) {
    if (indicatorSlot == 0) {
        switch (D_800ECDD4) {
        case 0: {
            MenuSprite *marker = &D_800BA608;
            setSpriteScreenPos(marker, 0x81, 0x138, 0, 0x14, 0);
            if (marker) {
                setSpriteScreenPos(&D_800BA62C, 0x70, 0x130, 0, 0x14, 0);
            } else {
                setSpriteScreenPos(&D_800BA62C, 0x70, 0x130, 0, 0x14, 0);
            }
        } break;
        case 1: {
            MenuSprite *marker = &D_800BA5E4;
            setSpriteScreenPos(marker, 0x81, 0x138, 0, 0x14, 0);
            if (marker) {
                setSpriteScreenPos(&D_800BA62C, 0x70, 0x130, 0, 0x14, 0);
            } else {
                setSpriteScreenPos(&D_800BA62C, 0x70, 0x130, 0, 0x14, 0);
            }
        } break;
        }
    }
}
