#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct DrawNode { s32 kind; s16 x4; u16 x6; void *data; struct DrawNode *next; } DrawNode;
extern DrawNode *D_800FBBC8;
extern s16 D_800FA7D4;
extern s32 D_80079980;
extern s32 D_80079984;
extern u16 gPadButtonsPressed;
extern u8 D_80300000[];
extern s32 D_800FA7BC;
extern s16 spriteStateFlag;
s32 func_80096E30(void);
void drawScoreboard(void *);
void drawSpriteImage(void *, s32);
void emitSpriteImageGfx(void *, s32);
void drawClutSprite(void *, s32);
void drawTintedSprite(void *);
void drawSpriteList(void);
void drawFadeOverlay(void *);
void drawBlinkingHint(void);
void func_80096FD0(void *, s32);
void func_8008CDAC(void);
void processPadReadResults(void);

/* Runs one render frame: skips the commands already done, dispatches the rest of the draw command list, writes back the cache and finishes the frame. */
/* Runs one render frame: skips the commands already done, dispatches the rest of the draw command list, writes back the cache and finishes the frame. */ void flushRenderQueue(void) {
    s32 frameStart = func_80096E30();
    s32 skipped;
    s32 drawn = 0;

    D_800FA7D4 = 0;
    for (skipped = 0; skipped < D_80079980; skipped++) {
        if (D_800FBBC8 != NULL) {
            D_800FBBC8 = D_800FBBC8->next;
        }
    }
    while (D_800FBBC8 != NULL) {
        switch (D_800FBBC8->kind) {
        case 0:
            drawScoreboard(D_800FBBC8->data);
            break;
        case 1:
            drawSpriteImage(D_800FBBC8->data, D_800FBBC8->x6);
            break;
        case 2:
            emitSpriteImageGfx(D_800FBBC8->data, D_800FBBC8->x6);
            break;
        case 3:
            drawClutSprite(D_800FBBC8->data, D_800FBBC8->x6);
            break;
        case 6:
            drawTintedSprite(D_800FBBC8->data);
            break;
        case 7:
            drawSpriteList();
            break;
        case 9:
            drawFadeOverlay(D_800FBBC8->data);
            break;
        }
        drawn++;
        if (D_80079984 < drawn) {
            break;
        }
        D_800FBBC8 = D_800FBBC8->next;
    }
    if (gPadButtonsPressed & 1) {
        drawBlinkingHint();
    }
    func_80096FD0(D_80300000, 0x100000);
    D_800FA7BC = func_80096E30() - frameStart;
    func_8008CDAC();
    spriteStateFlag = 0;
    processPadReadResults();
}

