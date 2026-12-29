#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y, sprite; } SpritePlace;
typedef struct { u8 raw[0x24]; } SpriteRec;
extern SpriteRec D_800BA140[];
extern s32 D_8007B830[];
extern u8 D_800E5A08;
extern s8 D_80136844;
extern s8 D_80136845;
extern s16 D_80136846;
extern s16 D_80136848;
extern s16 D_8013684A;
extern s16 D_8013684C;
void setSpriteScreenPos(SpriteRec *, s16, s16, s16, s32, s32);
void drawSmallMenuTextKeepSize(u8 *, s16, s16, s16, s32);
void drawMenuTextOverlay(u8 *, s16, s16, s16, s32);
extern SpritePlace *difficultyLayouts[];
extern s8 D_800ECDD4;
extern u8 strDifficultySelect[];

/* Draws the difficulty select screen each frame: its title label, then the layout for the current difficulty bobbing on a sine wave. */
void drawDifficultySelectScreen(void) {
    s16 item;
    SpritePlace *layout;
    s32 waveX, waveY;
    s16 spriteX, spriteY;

    drawMenuTextOverlay(strDifficultySelect, 0x20, 0x100, 0, 0x14);
    D_80136844 += 2;
    D_80136845 += 4;
    layout = difficultyLayouts[D_800ECDD4 * 2 + 1];
    for (item = 0; item <= D_8013684C; item++) {
        waveX = D_8007B830[D_80136844] >> 15;
        spriteX = D_80136846 + waveX + D_8013684A * item;
        spriteX += layout[item].x;
        waveY = (D_8007B830 - 64)[D_80136845] >> 15;
        spriteY = D_80136848 + waveY;
        spriteY += layout[item].y;
        setSpriteScreenPos(&D_800BA140[layout[item].sprite], spriteX, spriteY, 0, 0x14, 0);
    }
}
