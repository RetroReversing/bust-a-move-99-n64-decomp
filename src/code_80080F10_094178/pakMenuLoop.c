#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void presentMenuFrame(void);
void drawCursorFrame(void);
void drawMenuScreenFrames(void);
void presentTwoFrames(void);
void padStartOrHalt();
void processPadReadResults();
void drawMenuHighlight();
void updateActivePakSlot();
void drawPakMenuItems();
void updatePadButtons();
void resetPakMenuDefaults();
void handlePakMenuInput();
void remountPakSlot();
void updatePakSlotStatus();
void drawHighScoreTable();
void pollPakSlot();
extern s16 pakMenuState;
extern s16 pakMenuMode;
extern s16 pakMenuScreen;
extern s16 pakWaitFrames;
extern s16 pakMenuRestoreState;
extern s8 pakMountWaitActive;
extern u8 pakMenuDone;

/* Runs the controller pak menu until the user picks Exit. Each frame it polls the pads and pak slot, handles input and
 * draws the screen. pakMenuState is the menu state: 0 updates the active slot, 3 counts down a wait, 4 draws the
 * highlight. */
void pakMenuLoop(void) {
    pakMenuScreen = 8;
    resetPakMenuDefaults();
    remountPakSlot();
    drawMenuScreenFrames();
    while (pakMenuDone == 0) {
        drawCursorFrame();
        padStartOrHalt();
        drawPakMenuItems();
        processPadReadResults();
        updatePadButtons();
        handlePakMenuInput();
        pollPakSlot();
        updatePakSlotStatus();
        switch (pakMenuState) {
        case 1:
        case 2:
            break;
        case 0:
            updateActivePakSlot();
            break;
        case 3:
            if (--pakWaitFrames == 0) {
                pakMenuState = pakMenuRestoreState;
                pakMenuMode = 0;
                pakMountWaitActive = 0;
            }
            break;
        case 4:
            drawMenuHighlight();
            break;
        }
        drawHighScoreTable();
        presentMenuFrame();
    }
    presentTwoFrames();
}
