#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u16 saveMenuRowPrimary[];
extern u16 saveMenuRowSecondary[];
extern u16 saveMenuGrid[];
extern u16 saveMenuRowLength[];
extern u32 padPressedBits[];
extern s16 saveMenuCursorCol;
extern s16 saveMenuRow;
extern u16 saveMenuPickedSound;
void playSoundEffect(s32 sfxId);

/* Handles one slot's input on the save menu: moves the cursor left or right within the current row and plays the sound for the item picked on confirm. Returns 3 for right, 4 for left, 0 otherwise. */
s32 handleSaveCursorInput(s16 slot) {
    s32 result;
    u16 rowLen;

    result = 0;
    if (saveMenuRow == -1) {
        rowLen = 0x18;
    } else {
        rowLen = saveMenuRowLength[saveMenuRow];
    }
    if ((padPressedBits[slot] >> 8) & 1) {
        saveMenuCursorCol = (saveMenuCursorCol < (s16)rowLen) ? saveMenuCursorCol + 1 : 0;
        playSoundEffect(0x1A);
        result = 3;
    }
    if ((padPressedBits[slot] >> 9) & 1) {
        saveMenuCursorCol = (saveMenuCursorCol > 0) ? saveMenuCursorCol - 1 : rowLen;
        playSoundEffect(0x1A);
        result = 4;
    }
    if ((padPressedBits[slot] >> 15) & 1) {
        if (saveMenuRow == -1) {
            saveMenuPickedSound = saveMenuRowPrimary[saveMenuCursorCol];
        } else if (saveMenuRow == 0) {
            saveMenuPickedSound = saveMenuRowSecondary[saveMenuCursorCol];
        } else {
            u16 *grid = saveMenuGrid;
            s32 col = saveMenuCursorCol;
            s32 gridRow = (saveMenuRow - 1);
            u16 code = grid[gridRow * 9 + col];
            if ((s16)code != -1) {
                saveMenuPickedSound = code;
            }
        }
        playSoundEffect((s16)saveMenuPickedSound);
    }
    return result;
}
