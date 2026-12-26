#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 setSpriteScreenPos();
extern s32 indicatorSpriteOff;
extern s32 indicatorSpriteOn;
extern s32 indicatorSpriteSelOff;
extern s32 indicatorSpriteSelOn;
extern s32 menuFrameCounter;
extern u16 D_80136846;
extern u16 D_80136848;
extern u16 D_8013684A;
extern u16 indicatorSlot;

/* Draws the two indicator sprites for one slot, blinking them on the menu frame counter; the selected slot uses its own pair. */
void drawBlinkingIndicators(u8 *flags, s32 selected) {
    s32 *spriteA;
    s32 *spriteB;
    s16 x;
    s16 y;
    s16 x2;

    if ((selected != 0) && (menuFrameCounter & 4)) {
        spriteA = &indicatorSpriteSelOff;
    } else {
        spriteA = &indicatorSpriteOff;
    }
    if (menuFrameCounter & 4) {
        spriteB = &indicatorSpriteSelOn;
    } else {
        spriteB = &indicatorSpriteOn;
    }
    x = (D_80136846 + (indicatorSlot * D_8013684A)) - 4;
    y = D_80136848 - 0x18;
    if ((selected == 0) || !(menuFrameCounter & 1)) {
        setSpriteScreenPos(spriteA, x, y, 0, 0x14, 0);
    }
    if (selected == 0) {
        x = x - 8;
        x2 = y + 0x40;
        if (flags[(s16)indicatorSlot] & 2) {
            *spriteB |= 0x800000;
            setSpriteScreenPos(spriteB, x, x2, 0, 0x14, 2);
            *spriteB &= 0xFF7FFFFF;
        }
        x += 0x60;
        if (flags[(s16)indicatorSlot] & 1) {
            setSpriteScreenPos(spriteB, x, x2, 0, 0x14, 0);
        }
    }
}
