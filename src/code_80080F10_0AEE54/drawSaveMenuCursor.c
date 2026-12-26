#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h, pal;
    u8 s, t;
    s16 x10, x12;
    u8 r, g, b, a;
} SpriteRec;
typedef struct {
    u16 s;
    u8 x2, t;
    u16 w, h;
    u16 x8, xA;
} CellDef;
void *getCurrentRenderSlot(void);
void queueSpriteDraw(void *a, void *b, s32 c, s32 d);
void queueNumberSprite(s16 x, s16 y, s32 count);
void *_memset(void *p, s32 c, u32 n);
extern u16 saveMenuRowY[];
extern s16 saveMenuScreen;
extern SpriteRec saveMenuCursorSprite;
extern CellDef saveMenuCellDefs[];
extern s16 gSaveMenuStep;
extern s16 saveSlotMode;

/* Draws the save menu's selection cursor on the row for the given mode, plus the screen's header marker. */
/* Draws the save menu's selection cursor sprites: a wide pass at the screen's left edge, then a second sprite placed on the row for the current menu mode. */ void drawSaveMenuCursor(s16 mode) {
    saveMenuCursorSprite.pal = 0x1D;
    saveMenuCursorSprite.y = -0x68;
    saveMenuCursorSprite.x10 = 0x340;
    saveMenuCursorSprite.x12 = 0x1E1;
    saveMenuCursorSprite.w = saveMenuCellDefs[1].w;
    saveMenuCursorSprite.h = saveMenuCellDefs[1].h;
    saveMenuCursorSprite.x = -0x3C - saveMenuScreen;
    saveMenuCursorSprite.s = (saveMenuCellDefs[1].s & 0x3F) * 4;
    saveMenuCursorSprite.t = saveMenuCellDefs[1].t;
    queueSpriteDraw(&saveMenuCursorSprite, getCurrentRenderSlot(), 0, 0);
    if (saveMenuScreen == 0 || saveMenuScreen == 0x140) {
        saveMenuCursorSprite.x = -0x80;
        saveMenuCursorSprite.w = saveMenuCellDefs[0].w;
        saveMenuCursorSprite.h = saveMenuCellDefs[0].h;
        if (saveMenuScreen == 0x140) {
            switch (mode) {
            case 3:
                saveMenuCursorSprite.y = saveMenuRowY[gSaveMenuStep] - 0x78;
                break;
            case 4:
                saveMenuCursorSprite.y = saveMenuRowY[saveSlotMode + 1] - 0x78;
                break;
            }
        } else {
            saveMenuCursorSprite.y = saveMenuRowY[mode] - 0x78;
        }
        saveMenuCursorSprite.x10 = 0x340;
        saveMenuCursorSprite.x12 = 0x1E0;
        saveMenuCursorSprite.s = (saveMenuCellDefs[0].s & 0x3F) * 4;
        saveMenuCursorSprite.t = saveMenuCellDefs[0].t;
        queueSpriteDraw(&saveMenuCursorSprite, getCurrentRenderSlot(), 0x80, 0);
    }
}
