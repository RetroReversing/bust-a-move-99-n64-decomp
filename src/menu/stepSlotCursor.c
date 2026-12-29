#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    s16 w, h, pal;
    u8 s, t;
    s16 x10, x12;
    u8 r, g, b, a;
    u8 pad18[0xC];
} MenuSprite;
void queueMenuSprite(void *sprite, s16 x, s16 y, s16 n, s32 param, s32 mode);
void playSoundEffect(s32 id);
extern s32 D_80136828;
extern u8 slotScreenMode;
extern s16 slotActiveMask;
extern s16 playerSlotPick[];
extern u32 padPressedBits[];
extern u8 *D_800B83C0[];

/* Moves the slot cursor forward or back one step, as allowed by the slot's padPressedBits bits, skipping empty entries from 8 on while a pick is pending; plays the cursor sound when it moves. */ s16 stepSlotCursor(s16 slot, s16 cursor, s16 maxCursor) {
    s32 oldCursor = cursor;

    if ((padPressedBits[slot] >> 8) & 1) {
        do {
            cursor++;
            if (cursor > maxCursor) {
                cursor = 0;
            }
        } while (D_80136828 != 0 && cursor >= 8 && *D_800B83C0[cursor] == 0);
    }
    if ((padPressedBits[slot] >> 9) & 1) {
        do {
            cursor--;
            if (cursor < 0) {
                cursor = maxCursor;
            }
        } while (D_80136828 != 0 && cursor >= 8 && *D_800B83C0[cursor] == 0);
    }
    if (cursor != oldCursor) {
        playSoundEffect(0x1A);
    }
    return cursor;
}

