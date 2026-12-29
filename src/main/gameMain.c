#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } Viewport;
typedef struct { s32 id; s32 (*run)(s32 prev); } ModeEntry;
extern ModeEntry gModeTable[];
extern s32 gPrevMode;
extern s32 gNextMode;
extern s32 gCurrentMode;
extern u8 D_800015EC[];
extern Viewport gViewport;
extern u8 mainJmpBuf[];
extern s16 menuScrollY;
extern s16 menuScrollX;
extern s16 D_800E31FC;
extern s16 D_800E347C;
extern u8 D_800E5A08;
extern s16 D_800ECD36;
extern s16 D_800ECD88;
extern s16 D_800F5674;
extern s32 emptyCleanupHook;
void initFileSystem(void);
void waitForDeviceIdle(void);
void initRandomWeightTable(void);
void drawAllSpriteFrames(void);
void initRenderSlots(void);
void renderFrameSlots(void);
void endFrame(void);
void resetControllerState(void);
void callNoopSceneHook(void);
void blitScreenIcons(void);
void noopStateHandler(void);
void emptyScreenHook(void);
void initSoundChannels(void);
void stopAllSounds(void);
void initGameDefaults(void);
void noopFrameHook(s32);
s32 setjmp(void *);
void noopSceneExitHook(s32);
void noopMainInitHook(void);
void noopSetModeHook(s32);
void emptyRenderModeHook(s32);
void noopSetupHook(s32);
void emptyPointerHook(void *);
void noopDrawStageHook(s32);
void emptyRangeHook(s32, s32);
void emptySceneEndHook(void);
void loadModeAssets(s32);
void emptyViewportHook(Viewport *, s32, s32, s32);
void clearAndInitHeapArena(void);
void clearAndInitLargeHeapArena(void);
void emptyFlushHook(s32);

/* The game's main loop: initialises every subsystem, runs the mode table until a mode returns an empty entry, then shuts down. */
void gameMain(void) {
    emptyRangeHook(emptyCleanupHook, 0x801FC000 - emptyCleanupHook);
    noopMainInitHook();
    D_800F5674 = -1;
    noopSetModeHook(0);
    initRandomWeightTable();
    resetControllerState();
    initFileSystem();
    initSoundChannels();
    emptyRenderModeHook(3);
    noopSetupHook(0);
    noopFrameHook(0);
    emptyPointerHook(D_800015EC);
    gViewport.x = 0;
    gViewport.y = 0;
    gViewport.w = 0x400;
    gViewport.h = 0x200;
    emptyViewportHook(&gViewport, 0, 0, 0);
    emptyFlushHook(0);
    noopFrameHook(1);
    initRenderSlots();
    renderFrameSlots();
    noopDrawStageHook(0);
    drawAllSpriteFrames();
    blitScreenIcons();
    initGameDefaults();
    if (setjmp(mainJmpBuf) != 0) {
        endFrame();
        D_800E31FC = 0;
        D_800ECD88 = 0;
        D_800ECD36 = 0;
        D_800E347C = 0;
        gCurrentMode = 0;
        D_800E5A08 = 0;
        menuScrollX = 0;
        menuScrollY = 0;
        emptyRangeHook(emptyCleanupHook, 0x801FC000 - emptyCleanupHook);
    }
    while (1) {
        if (gCurrentMode < 0 || gModeTable[gCurrentMode].run == NULL) break;
        emptyScreenHook();
        if (gCurrentMode >= 11) {
            clearAndInitHeapArena();
        } else {
            clearAndInitLargeHeapArena();
        }
        if (gCurrentMode != 1 && gCurrentMode != 2 && gCurrentMode != 3 && gCurrentMode != 7 && gCurrentMode != 11) {
            loadModeAssets(gCurrentMode);
        }
        noopStateHandler();
        gNextMode = gModeTable[gCurrentMode].run(gPrevMode);
        gPrevMode = gCurrentMode;
        gCurrentMode = gNextMode;
    }
    renderFrameSlots();
    gViewport.x = 0;
    gViewport.y = 0;
    gViewport.w = 0x1E0;
    gViewport.h = 0x1E0;
    emptyViewportHook(&gViewport, 0, 0, 0);
    emptyFlushHook(0);
    waitForDeviceIdle();
    stopAllSounds();
    emptySceneEndHook();
    emptyRenderModeHook(1);
    callNoopSceneHook();
    noopSceneExitHook(0);
}

