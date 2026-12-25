#include "common_local_source_197568496555.h"

typedef struct { s16 x; s16 y; } Pos;
extern Pos savePromptSlotPos[];
extern s16 cursorItemTile[];
extern s16 cursorItemPalette[];
extern u8 savePromptSlot;
extern u8 savePromptCursorSlot0;
extern u8 savePromptCursorSlot1;
void drawFrameTile(s16, s16, s16, s16, s32, s32, s32);

/* Draws the selection cursor frame and the chosen item tile at the current save prompt slot; the item follows the slot's cursor position. */
void drawSavePromptCursorItem(void) {
    s32 sel;
    s16 x;
    s16 y;
    s16 item;
    s16 pal;

    if (savePromptSlot == 0) {
        sel = savePromptCursorSlot0;
    } else {
        sel = savePromptCursorSlot1;
    }
    item = cursorItemTile[sel];
    x = savePromptSlotPos[savePromptSlot].x;
    y = savePromptSlotPos[savePromptSlot].y;
    drawFrameTile(0x79, x - 8, y - 8, 0, 0, 0xC5, 2);
    pal = cursorItemPalette[sel];
    drawFrameTile(item, x, y, 0, 0, pal, 1);
}
