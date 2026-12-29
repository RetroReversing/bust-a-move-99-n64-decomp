#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 pad0; u8 u; u8 pad2; u8 v; s16 x, y, w, h; } PanelPiece;
typedef struct { u32 flags; s16 x, y, w, h; u16 tpage; u8 u, v; s16 clutX, clutY; } Sprite;
extern PanelPiece menuPanelPieces[];
extern Sprite menuPanelSprite;
extern u8 frameBufferSetFlag;
s32 getCurrentRenderSlot(void);
void queueSpriteDraw(Sprite *sprite, s32 slot, s32 layer, s32 blend);

/* Draws one piece of a menu panel from the texture page at (texX, texY). */
/* Draws one piece of a menu panel from the texture page at (texX, texY), offset by the frame buffer set. */ void drawMenuPanelPiece(s16 pieceIndex, s16 texX, s16 texY, s16 x, s16 y) {
    u8 clutRow = 5;
    s16 pieceTop;

    if (pieceIndex < 6) {
        clutRow = pieceIndex;
    }
    if (pieceIndex >= 5) {
        menuPanelSprite.flags |= 0x40000000;
    }
    menuPanelSprite.tpage = ((texY & 0x100) >> 4) | ((texX & 0x3FF) >> 6);
    menuPanelSprite.u = menuPanelPieces[pieceIndex].u;
    menuPanelSprite.v = texY + menuPanelPieces[pieceIndex].v;
    menuPanelSprite.x = menuPanelPieces[pieceIndex].x + x + (s16)(frameBufferSetFlag * 0xA0 - 0xA0);
    pieceTop = menuPanelPieces[pieceIndex].y + y;
    menuPanelSprite.y = pieceTop - 0x78;
    menuPanelSprite.w = menuPanelPieces[pieceIndex].w;
    if (pieceIndex == 3 && frameBufferSetFlag != 0) {
        menuPanelSprite.h = 0x10;
        menuPanelSprite.y = pieceTop - 0x58;
    } else {
        menuPanelSprite.h = menuPanelPieces[pieceIndex].h;
    }
    menuPanelSprite.clutX = texX;
    menuPanelSprite.clutY = texY + (clutRow + 0xE8);
    queueSpriteDraw(&menuPanelSprite, getCurrentRenderSlot(), 0, 0);
}

