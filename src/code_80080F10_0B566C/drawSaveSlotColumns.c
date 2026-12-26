#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawGlyphText(s32 x, s32 y, u8 *str, s32 color, s32 align);
extern u8 *gStatusLabels[];
extern u8 *D_800BB384[];
extern u8 saveSlotOption[];
extern u8 saveSlotState[];
extern u8 selectedSaveSlot;

/* Draws the four save slot columns: empty, used (with option label) or selected slot name and rows. */
void drawSaveSlotColumns(void) {
    s32 slot;
    s32 row;
    s32 slotX;

    for (slot = 0; slot < 4; slot++) {
        slotX = slot * 0x90 - 0x2C;
        switch (saveSlotState[slot]) {
        case 0:
            drawGlyphText(slotX, 4, gStatusLabels[1], 0, 0);
            drawGlyphText(slotX, 0x34, gStatusLabels[2], 0, 0);
            break;
        case 1:
            drawGlyphText(slotX, 0x34, gStatusLabels[3], 0, 0);
            drawGlyphText(slotX, 0x44, gStatusLabels[saveSlotOption[slot] + 4], 0, 0);
            break;
        case 2:
            gStatusLabels[0][7] = slot + 1;
            drawGlyphText(slotX, 0x34, gStatusLabels[0], 0, 0);
            if (slot != selectedSaveSlot) {
                for (row = 0; row < 3; row++) {
                    drawGlyphText(slotX, row * 0x10 - 0x9C, D_800BB384[row], 0, 0);
                }
            }
            break;
        }
    }
}
