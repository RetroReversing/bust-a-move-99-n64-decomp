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
extern MenuSprite *D_800B9E50[];
extern u32 D_800B9EA0[];
extern s16 D_800B9E84[];

/* Queues the portrait sprites for the save slots shown on the slot-pick screen. slotActiveMask selects one slot or both, and the portraits sit lower while D_80136828 is set. */
void drawSlotPortraits(void) {
    MenuSprite *sprite;
    s16 baseY;
    s16 slot;

    if ((slotScreenMode == 1 || slotScreenMode == 3) && D_80136828 != 0) {
        baseY = 0x40;
    } else {
        baseY = 0x30;
    }
    if (slotActiveMask == 3) {
        sprite = D_800B9E50[playerSlotPick[0]];
        sprite->flags ^= D_800B9EA0[playerSlotPick[0]];
        if (D_80136828 != 0) {
            sprite->h = 0x50;
            queueMenuSprite(sprite, 0x20, baseY + 0x10, D_800B9E84[playerSlotPick[0]], 0x12, 2);
        } else {
            sprite->h = 0x60;
            queueMenuSprite(sprite, 0x20, baseY, D_800B9E84[playerSlotPick[0]], 0x12, 2);
        }
        sprite->flags ^= D_800B9EA0[playerSlotPick[0]];
        sprite = D_800B9E50[playerSlotPick[1]];
        sprite->flags = sprite->flags ^ D_800B9EA0[playerSlotPick[1]] ^ 0x800000;
        if (D_80136828 != 0) {
            sprite->h = 0x50;
            queueMenuSprite(sprite, 0xC0, baseY + 0x10, D_800B9E84[playerSlotPick[1]], 0x12, 2);
        } else {
            sprite->h = 0x60;
            queueMenuSprite(sprite, 0xC0, baseY, D_800B9E84[playerSlotPick[1]], 0x12, 2);
        }
        sprite->flags = sprite->flags ^ D_800B9EA0[playerSlotPick[1]] ^ 0x800000;
    } else {
        if (slotActiveMask == 1) {
            slot = playerSlotPick[0];
        } else {
            slot = playerSlotPick[1];
        }
        sprite = D_800B9E50[slot];
        sprite->flags ^= D_800B9EA0[slot];
        if (slotActiveMask == 2) {
            sprite->flags ^= 0x800000;
        }
        if (D_80136828 != 0) {
            sprite->h = 0x50;
            queueMenuSprite(sprite, 0x70, baseY + 0x10, D_800B9E84[slot], 0x12, 2);
        } else {
            sprite->h = 0x60;
            queueMenuSprite(sprite, 0x70, baseY, D_800B9E84[slot], 0x12, 2);
        }
        sprite->flags ^= D_800B9EA0[slot];
        if (slotActiveMask == 2) {
            sprite->flags ^= 0x800000;
        }
    }
}
