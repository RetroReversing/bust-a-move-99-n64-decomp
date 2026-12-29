#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void *_memset(void *p, s32 c, u32 n);
void queueNumberSprite(s16 x, s16 y, s32 count);
extern u16 saveMenuScreen;

/* Draws a value of up to five decimal digits as number sprites starting at (x, y).
 * align 0 hides leading zeros; otherwise the last `align` digits are drawn. */
void drawMenuNumber(s16 value, s16 x, s16 y, s16 align) {
    u8 digits[5];
    s16 col;
    s16 place;
    s16 penX, penY;
    u8 rest;

    place = 10000;
    _memset(digits, 0, 5);
    rest = value;
    col = 0;
    while (1) {
        if (rest >= place) {
            digits[col] = rest / place;
        }
        col++;
        if (place == 1) break;
        rest = rest % place;
        place /= 10;
    }
    { s16 scroll = saveMenuScreen + 0xA0; penX = x - scroll; }
    penY = y - 0x78;
    for (col = 0; col < 5; col++) {
        if (align == 0) {
            if (digits[col] != 0 || col == 4) {
                queueNumberSprite(penX, penY, digits[col]);
            }
            penX += 8;
        } else if (align >= 5 - col) {
            queueNumberSprite(penX, penY, digits[col]);
            penX += 8;
        }
    }
}
