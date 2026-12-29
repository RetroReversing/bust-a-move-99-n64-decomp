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
extern MenuSprite D_800B870C;
extern MenuSprite *D_800B9ED4[];
extern s16 D_800B9F08[];
extern u8 *D_800B83C0[];

/* Queues the slot-pick markers: 8 slot icons on the top row, plus 5 more below when D_80136828 is set. Each bit of mask picks an icon's frame. */
void drawSlotMarks(s16 mask) {
    s16 slot;
    s16 x;
    s16 y;
    s16 n;

    if ((slotScreenMode == 1 || slotScreenMode == 3) && D_80136828 == 0) {
        y = 0xA4;
    } else {
        y = 0xB4;
    }
    x = 0x18;
    for (slot = 0; slot < 8; slot++) {
        queueMenuSprite(&D_800B870C, x, y, 0x76, 0x14, 0);
        if ((mask >> slot) & 1) {
            n = D_800B9F08[slot * 2];
        } else {
            n = D_800B9F08[slot * 2 + 1];
        }
        queueMenuSprite(D_800B9ED4[slot], x + 8, y + 8, n, 0x13, 0);
        x += 0x20;
    }
    if (D_80136828 != 0) {
        x = 0x48;
        for (slot = 8; slot < 13; slot++) {
            queueMenuSprite(&D_800B870C, x, y + 0x22, 0x76, 0x14, 0);
            if (*D_800B83C0[slot] != 0) {
                if ((mask >> slot) & 1) {
                    n = D_800B9F08[slot * 2];
                } else {
                    n = D_800B9F08[slot * 2 + 1];
                }
            } else {
                n = 0xDE;
            }
            queueMenuSprite(D_800B9ED4[slot], x + 8, y + 0x2A, n, 0x13, 0);
            x += 0x20;
        }
    }
}

