#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y; } CellPos;
typedef struct { u32 flags; s16 x, y; u16 w, h, pal; u8 s, t; s16 x10, x12; u8 r, g, b; s16 x18, x1A; s32 x20; } Sprite;
extern CellPos cellScreenPosTable[];
extern s16 savePromptGlyphIds[];
extern Sprite savePromptGlyphSprite;
extern s32 curPosStepsX;
extern s32 curPosStepsY;
void queueFrameSprite(s16, s16, s16, s16, s32, s32, s32);
void loadGlyphInfo(Sprite *, s32);
void *getCurrentRenderSlot(void);
void queueSpriteDraw(Sprite *, void *, s32, s32);

/* Draws the save prompt's glyph cells from last to first, each at its table position, skipping cells that are off screen. */
void drawSavePromptGlyphs(void) {
    s16 i;
    s16 x;
    s16 y;

    for (i = 26; i >= 0; i--) {
        x = cellScreenPosTable[i + 1].x;
        y = cellScreenPosTable[i + 1].y;
        if (savePromptGlyphIds[i] == 0x46) {
            queueFrameSprite(0x46, x, y, 0, 0, 0x30, (s16)(y + 0x1F4));
            continue;
        }
        loadGlyphInfo(&savePromptGlyphSprite, savePromptGlyphIds[i] + 0x30);
        savePromptGlyphSprite.x = x - (savePromptGlyphSprite.w >> 1) - curPosStepsX;
        savePromptGlyphSprite.y = curPosStepsY + (0x20 - savePromptGlyphSprite.h - y);
        if (savePromptGlyphSprite.y <= 0xB8 && savePromptGlyphSprite.x <= 0xE0 && savePromptGlyphSprite.x + savePromptGlyphSprite.w >= -0xE0 && savePromptGlyphSprite.y + savePromptGlyphSprite.h >= -0xB8) {
            savePromptGlyphSprite.x10 = 0x3C0;
            savePromptGlyphSprite.x12 = 0x8C;
            queueSpriteDraw(&savePromptGlyphSprite, getCurrentRenderSlot(), y + 0x1F4, 0);
        }
    }
}
