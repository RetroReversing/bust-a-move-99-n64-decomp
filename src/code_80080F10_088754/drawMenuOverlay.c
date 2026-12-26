#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 gMenuMode;
extern s16 gMenuSelectedPlayer;
extern char D_80003782[][6];
extern char D_800037A0[];
extern char D_800037B0[];
extern char D_800037C8[];
extern char D_800037D0[];
extern char D_800037D8[];
extern u8 frameBufferSetFlag;
extern s16 D_800DDBFE;
extern s16 D_800DDC72;
s16 drawGlyphRun(char *text, s16 x, s16 y);
void drawFontGlyph(u16 glyph, s16 x, s32 y, s32 color);
void drawMenuPanelPiece(s16 piece, s16 texX, s16 texY, s16 x, s16 y);

/* Draws the menu's current overlay: the pause text of the selected player, or one of the three framed panels. */
/* Draws the menu's current overlay: the pause text of the selected player, or one of the three framed panels. */ void drawMenuOverlay(s16 texX, s16 texY) {
    u8 playerNum;
    u8 i;
    s16 yOffset;
    s16 x;
    s16 y;

    if (gMenuMode == 4 || gMenuMode == 20) {
        for (playerNum = 1; playerNum < 5; playerNum++) {
            x = 0x7C;
            if (frameBufferSetFlag != 0) {
                x = 0x68;
            }
            y = playerNum * 16 + 0x60;
            if (gMenuSelectedPlayer == playerNum) {
                drawGlyphRun(D_800037A0, drawGlyphRun(D_80003782[gMenuSelectedPlayer], x, y) + 8, y);
                if (gMenuMode == 20) {
                    y = playerNum * 16 + 0x80;
                    x = drawGlyphRun(D_800037C8, drawGlyphRun(D_800037B0, 20, y) + 8, y);
                    drawFontGlyph(playerNum + 9000, x, y, 0x26);
                    drawGlyphRun(D_800037D8, drawGlyphRun(D_800037D0, x + 0x10, y) + 8, y);
                }
            }
        }
    } else if (gMenuMode == 10) {
        drawMenuPanelPiece(0, texX, texY, 9, D_800DDC72 * 16);
        drawMenuPanelPiece(1, texX, texY, 18, 0);
        drawMenuPanelPiece(8, texX, texY, 0xD2, 0x50);
        yOffset = 0x10;
        for (i = 0; i < 4; i++) {
            drawMenuPanelPiece(9, texX, texY, 0xD2, yOffset + 0x50);
            yOffset += 8;
        }
        drawMenuPanelPiece(10, texX, texY, 0xD2, yOffset + 0x50);
        drawMenuPanelPiece(5, texX, texY, 0x62, 0x50);
        yOffset = 0x10;
        for (i = 0; i < 4; i++) {
            drawMenuPanelPiece(6, texX, texY, 0x62, yOffset + 0x50);
            yOffset += 8;
        }
        drawMenuPanelPiece(7, texX, texY, 0x62, yOffset + 0x50);
    } else if (gMenuMode == 11) {
        drawMenuPanelPiece(3, texX, texY, 2, 0);
        drawMenuPanelPiece(11, texX, texY, 0xC2, 0x40);
        yOffset = 0x10;
        for (i = 0; i < 8; i++) {
            drawMenuPanelPiece(12, texX, texY, 0xC2, yOffset + 0x40);
            yOffset += 8;
        }
        drawMenuPanelPiece(13, texX, texY, 0xC2, yOffset + 0x40);
        drawMenuPanelPiece(5, texX, texY, 0x52, 0x40);
        yOffset = 0x10;
        for (i = 0; i < 8; i++) {
            drawMenuPanelPiece(6, texX, texY, 0x52, yOffset + 0x40);
            yOffset += 8;
        }
        drawMenuPanelPiece(7, texX, texY, 0x52, yOffset + 0x40);
    } else if (gMenuMode == 12) {
        drawMenuPanelPiece(0, texX, texY, 0x26, D_800DDBFE * 14 + 4);
        drawMenuPanelPiece(2, texX, texY, 0, 0);
        drawMenuPanelPiece(14, texX, texY, 0xC6, 0x50);
        yOffset = 0x10;
        for (i = 0; i < 4; i++) {
            drawMenuPanelPiece(15, texX, texY, 0xC6, yOffset + 0x50);
            yOffset += 8;
        }
        drawMenuPanelPiece(16, texX, texY, 0xC6, yOffset + 0x50);
        drawMenuPanelPiece(5, texX, texY, 0x56, 0x50);
        yOffset = 0x10;
        for (i = 0; i < 4; i++) {
            drawMenuPanelPiece(6, texX, texY, 0x56, yOffset + 0x50);
            yOffset += 8;
        }
        drawMenuPanelPiece(7, texX, texY, 0x56, yOffset + 0x50);
    }
}

