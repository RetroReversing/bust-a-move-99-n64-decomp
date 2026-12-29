#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void endFrame(void);
void queueOptionSprite(s32);
void drawOptionPanel(s32);
void drawOptionMenuFrames(void);
void loadMenuAssets(void);
void setOverlayShade(s32);
void drawMenuString(s32, s32, s32, s32);
void runSaveMenuLoop(void);
void playSoundEffect(s32);
void initPadSlots(void);
typedef struct {
    u32 pad0 : 16;
    u32 b15 : 1; u32 b14 : 1; u32 b13 : 1; u32 b12 : 1;
    u32 b11 : 1; u32 b10 : 1; u32 b9 : 1; u32 b8 : 1;
    u32 b7 : 1; u32 b6 : 1; u32 b5 : 1; u32 b4 : 1;
    u32 b3 : 1; u32 b2 : 1; u32 b1 : 1; u32 b0 : 1;
} PadBits;
extern PadBits padButtons[];
extern PadBits padPressedBits[];
extern u8 D_800AF42C[];
extern u8 softResetArmed;
extern u8 D_800E31E0;
extern s16 D_800E31FC;
extern s16 D_800E347C;
extern u8 D_800E5A09;
extern u8 D_800E5A17;
extern u8 D_800E5BBE[];
extern s16 D_800ECD36;
extern u8 D_800ECD81;
extern s16 D_800ECD88;
extern u8 D_800ECDCA;
extern u8 D_800ECFED;
extern u8 D_800ECFF2;
extern u8 D_800ED000;
extern s16 menuScrollX;
extern s16 menuScrollY;
extern u8 slotScreenMode;
extern u8 saveSlotCursor[];

/* Runs the option menu loop until a choice or idle timeout: moves the cursor on the pad's input, plays sounds, then returns the chosen result code. */ s32 runOptionMenu(void) {
    s16 cursor;
    s16 idleTimer;
    s16 result;
    s16 padSlot;
    s32 helpVisible;

    drawOptionMenuFrames();
    endFrame();
    D_800ECFF2 = 0;
    softResetArmed = 1;
    loadMenuAssets();
    cursor = 0;
    idleTimer = 0;
    result = 0;
    helpVisible = 0;
    menuScrollY = 0;
    menuScrollX = 0;
    slotScreenMode = 0;
    D_800ED000 = 0x63;
    D_800E5A17 = 1;
    padSlot = D_800ECDCA - 1;
    D_800E5BBE[0] = D_800E5BBE[1] = 2;
    D_800E31E0 = D_800ECD81;
    D_800E5A09 = saveSlotCursor[1];
    for (;;) {
        queueOptionSprite(cursor);
        setOverlayShade(0x80);
        if (helpVisible) {
            drawOptionPanel(cursor);
        }
        endFrame();
        if (padPressedBits[padSlot].b13) {
            helpVisible ^= 1;
        }
        if (padPressedBits[padSlot].b12 && padButtons[padSlot].b5 && padButtons[padSlot].b4) {
            idleTimer = 0x708;
        } else if (padPressedBits[padSlot].b15) {
            if (cursor != 5) {
                playSoundEffect(0x40);
            }
            softResetArmed = 1;
            switch (cursor) {
            case 0:
                result = 1;
                D_800ECFED = 2;
                break;
            case 1:
                result = 0xB;
                D_800ECFED = 2;
                break;
            case 2:
                result = 3;
                D_800ECFED = 2;
                break;
            case 3:
                result = 3;
                D_800ECFED = 2;
                break;
            case 4:
                result = 3;
                D_800ECFED = 2;
                break;
            case 5:
                result = 6;
                D_800ECFED = 2;
                break;
            case 6:
                playSoundEffect(0x16);
                idleTimer = 0;
                runSaveMenuLoop();
                continue;
            }
            break;
        } else {
            if (padPressedBits[padSlot].b11) {
                playSoundEffect(0x1A);
                cursor--;
                idleTimer = 0;
            }
            if (padPressedBits[padSlot].b10) {
                playSoundEffect(0x1A);
                cursor++;
                idleTimer = 0;
            }
            if (cursor < 0) {
                cursor = 6;
            } else if (cursor >= 7) {
                cursor = 0;
            }
        }
        if (++idleTimer > 0xE10) {
            cursor = 0;
            D_800E31FC = 0;
            D_800ECD88 = 0x11;
            D_800ECD36 = 0;
            softResetArmed = 0;
            D_800E347C = 0;
            break;
        }
    }
    slotScreenMode = D_800AF42C[cursor];
    if (softResetArmed != 0 && cursor != 5) {
        do {
            drawMenuString(0x37, 0x2C, 0xB, 0x80);
            drawMenuString(0x38, 0x3C, 0xC, 0x80);
            drawMenuString(0x39, 0x40, 0xD, 0x80);
            drawMenuString(0x3A, 0x74, 0xE, 0x80);
            drawMenuString(0x3B, 0x30, 0xF, 0x80);
            setOverlayShade(0x40);
            endFrame();
        } while (!padPressedBits[padSlot].b15);
        playSoundEffect(0x40);
        initPadSlots();
    }
    return result;
}

