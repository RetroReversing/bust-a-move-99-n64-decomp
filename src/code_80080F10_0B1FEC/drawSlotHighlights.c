#include "common.h"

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
extern u8 slotDrawState;
extern s16 slotFlags;
extern s16 slotPair[];
extern u32 menuFrameCounter;
extern u16 slotPickMask;
extern MenuSprite D_800B8730, D_800B8754, D_800B8778, D_800B879C, D_800B87C0, D_800B87E4, D_800B8808;

/* Queues the cursor highlight sprites on the slot-pick screen: a combined box when both players pick the same slot, otherwise one highlight per player. */
void drawSlotHighlights(void) {
    s16 posX;
    s16 posY;
    MenuSprite *sprite;

    if (slotFlags == 3 && slotPair[0] == slotPair[1]) {
        if (slotPair[0] < 8) {
            posX = slotPair[0] * 0x20 + 0x18;
            posY = 0xB4;
        } else {
            posX = (slotPair[0] - 8) * 0x20 + 0x48;
            posY = 0xD6;
        }
        if ((slotDrawState == 1 || slotDrawState == 3) && D_80136828 == 0) {
            posY -= 0x10;
        }
        if ((menuFrameCounter & 2) && !(slotPickMask & 1)) {
            queueMenuSprite(&D_800B8778, posX, posY, 0xB8, 0x12, 0);
        }
        if ((menuFrameCounter & 2) && !(slotPickMask & 2)) {
            queueMenuSprite(&D_800B87E4, posX, posY, 0xB8, 0x12, 0);
        }
        queueMenuSprite(&D_800B8808, posX, posY, 0xB8, 0x12, 0);
    } else {
        if (slotFlags & 1) {
            if ((slotPickMask & 1) || !(menuFrameCounter & 2)) {
                sprite = &D_800B8730;
            } else {
                sprite = &D_800B8754;
            }
            if (slotPair[0] < 8) {
                posX = slotPair[0] * 0x20 + 0x18;
                posY = 0xB4;
            } else {
                posX = (slotPair[0] - 8) * 0x20 + 0x48;
                posY = 0xD6;
            }
            if ((slotDrawState == 1 || slotDrawState == 3) && D_80136828 == 0) {
                posY -= 0x10;
            }
            queueMenuSprite(sprite, posX, posY, 0xB8, 0x12, 0);
        }
        if (slotFlags & 2) {
            if ((slotPickMask & 2) || !(menuFrameCounter & 2)) {
                sprite = &D_800B879C;
            } else {
                sprite = &D_800B87C0;
            }
            if (slotPair[1] < 8) {
                posX = slotPair[1] * 0x20 + 0x18;
                posY = 0xB4;
            } else {
                posX = (slotPair[1] - 8) * 0x20 + 0x48;
                posY = 0xD6;
            }
            if ((slotDrawState == 1 || slotDrawState == 3) && D_80136828 == 0) {
                posY -= 0x10;
            }
            queueMenuSprite(sprite, posX, posY, 0xB8, 0x12, 0);
        }
    }
}
