#include "common.h"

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
extern s16 pakMenuDefaultCursor;
extern s16 pakMenuMode;
extern s16 pakMenuScreen;
extern s16 pakWaitFrames;
extern s16 pakMenuRestoreState;
extern s8 pakWaitPending;
extern u8 pakMenuDone;

/* Runs the controller pak menu until the user picks Exit. Each frame it polls the pads and pak slot, handles input and
 * draws the screen. pakMenuDefaultCursor is the menu state: 0 updates the active slot, 3 counts down a wait, 4 draws the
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
        switch (pakMenuDefaultCursor) {
        case 1:
        case 2:
            break;
        case 0:
            updateActivePakSlot();
            break;
        case 3:
            if (--pakWaitFrames == 0) {
                pakMenuDefaultCursor = pakMenuRestoreState;
                pakMenuMode = 0;
                pakWaitPending = 0;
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
