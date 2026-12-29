#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 padBitToPlayer[];
extern s32 (*D_80003628)(void);
extern s16 gMenuMode;
extern s16 spriteRecordCount;
extern s16 menuRecordCount;
extern s16 gMenuReturnMode;
extern s16 gMenuSelectedPlayer;
extern s16 gPauseButtonMask;
extern u8 frameBufferSetFlag;
extern u32 padPressedBits[4];
extern u32 padButtons[4];
extern u32 D_800D1248[4];
extern s16 movingLayerOffsetY;
extern s16 showMovingLayer;
extern s16 D_800DDBFE;
extern s16 D_800DDC6C;
extern s16 D_800DDC6E;
extern s16 D_800DDC70;
extern s16 D_800DDC72;
extern s16 menuScrollY;
extern s16 menuScrollX;
extern u8 D_800DE169;
extern u8 D_800DE170;
extern u16 gPadButtonsPressed;
extern s16 D_800ECD88;
extern u8 D_800ECDCA;
extern u8 D_800ECFED;
extern u8 D_800ECFF2;
extern u8 D_800FA7F6;
void saveAndResetFileState(void);
void restoreSavedFileState(void);
void setSavedCallback(s32 (*callback)(void));
s32 (*getSavedCallback(void))(void);
void playSlotSound(void);
void playSoundEffect1A(void);
void seqFinishIfPending(void);
void drawGlyphColumn(void);
void checkPauseButton(void);
void initControllerPaks(void);
s32 queueSpriteTables(void);

#define PRESSED(bit) ((padPressedBits[gMenuSelectedPlayer - 1] >> (bit)) & 1)
#define HELD(bit) ((padButtons[gMenuSelectedPlayer - 1] >> (bit)) & 1)
#define REPEAT(bit) ((D_800D1248[gMenuSelectedPlayer - 1] >> (bit)) & 1)

/* Runs the pause menu one frame: opening it, its three entries, moving the picture by pad, and the quit question. */
/* Runs the pause menu one frame: opening it, its entries, moving the picture by pad, and the quit question. */ void runPauseMenuFrame(void) {
    s16 pressed;

    if (D_800DE169 != 0 || D_800DE170 != 0) {
        return;
    }
    if (gPauseButtonMask != 0) {
        checkPauseButton();
        switch (gMenuMode) {
        case 0:
            gMenuReturnMode = 0;
            pressed = gPadButtonsPressed & gPauseButtonMask;
            if (pressed != 0 && D_800ECD88 != 4 && D_800ECD88 != 7) {
                gMenuMode++;
                D_800DDC6E = pressed;
                if (pressed >= 3) {
                    D_800DDC6E = (pressed >> 2) + 2;
                }
                spriteRecordCount = 0;
                menuRecordCount = 0;
            } else if ((gPauseButtonMask & 1) && ((padPressedBits[0] >> 12) & 1)) {
                D_800DDC6E = 1;
                spriteRecordCount = 0;
                menuRecordCount = 0;
                gMenuMode++;
            } else if ((gPauseButtonMask & 2) && ((padPressedBits[1] >> 12) & 1)) {
                D_800DDC6E = 2;
                spriteRecordCount = 0;
                menuRecordCount = 0;
                gMenuMode++;
            } else if ((gPauseButtonMask & 4) && ((padPressedBits[2] >> 12) & 1)) {
                D_800DDC6E = 3;
                spriteRecordCount = 0;
                menuRecordCount = 0;
                gMenuMode++;
            } else if ((gPauseButtonMask & 8) && ((padPressedBits[3] >> 12) & 1)) {
                D_800DDC6E = 4;
                spriteRecordCount = 0;
                menuRecordCount = 0;
                gMenuMode++;
            }
            break;
        case 1:
            initControllerPaks();
            gMenuSelectedPlayer = D_800DDC6E;
            gMenuMode++;
            D_80003628 = getSavedCallback();
            setSavedCallback(queueSpriteTables);
            break;
        case 2:
            gMenuMode++;
            initControllerPaks();
            if (frameBufferSetFlag == 0) {
                saveAndResetFileState();
            }
            break;
        case 3:
            if ((s16)(gPadButtonsPressed & gPauseButtonMask)) {
                gMenuReturnMode = 4;
                gMenuMode = 20;
                break;
            }
            gMenuMode = 4;
        case 4:
            seqFinishIfPending();
            drawGlyphColumn();
            pressed = gPadButtonsPressed & gPauseButtonMask;
            if (pressed != 0) {
                D_800DDC6E = pressed;
                D_800DDC6E = padBitToPlayer[pressed];
                gMenuMode = 20;
                gMenuSelectedPlayer = D_800DDC6E;
                break;
            }
            D_800DDC72 = 0;
            if (PRESSED(13)) {
                gMenuMode = 10;
            } else if (PRESSED(12)) {
                if (frameBufferSetFlag == 0) {
                    restoreSavedFileState();
                }
                gMenuMode = 5;
            }
            break;
        case 5:
            gMenuMode = 0;
            gMenuSelectedPlayer = 0;
            setSavedCallback(D_80003628);
            break;
        case 10:
            D_800DDBFE = 2;
            if (PRESSED(13)) {
                playSoundEffect1A();
                gMenuMode = 3;
                break;
            }
            if (PRESSED(14)) {
                restoreSavedFileState();
                gMenuMode = 5;
                break;
            }
            if (PRESSED(11)) {
                playSoundEffect1A();
                D_800DDC72 = (D_800DDC72 > 0) ? D_800DDC72 - 1 : D_800ECFED;
            } else if (PRESSED(10)) {
                playSoundEffect1A();
                D_800DDC72 = (D_800DDC72 < D_800ECFED) ? D_800DDC72 + 1 : 0;
            }
            if (PRESSED(15)) {
                playSlotSound();
                if (D_800DDC72 == 0) {
                    restoreSavedFileState();
                    gMenuMode = 5;
                } else if (D_800DDC72 == 1) {
                    gMenuMode = 11;
                } else if (D_800DDC72 == D_800ECFED) {
                    gMenuMode = 12;
                } else if (D_800DDC72 == 2) {
                    gMenuMode = 13;
                }
            }
            break;
        case 11:
            if (PRESSED(5)) {
                playSoundEffect1A();
            }
            if (PRESSED(4) && frameBufferSetFlag == 0) {
                playSoundEffect1A();
            }
            if (HELD(5)) {
                if (frameBufferSetFlag == 0) {
                    if (REPEAT(11)) {
                        menuScrollX = (menuScrollX + 0x10 > 0) ? menuScrollX - 1 : menuScrollX;
                    }
                    if (REPEAT(10)) {
                        menuScrollX = (menuScrollX < 0x10) ? menuScrollX + 1 : menuScrollX;
                    }
                }
                if (REPEAT(9)) {
                    menuScrollY = (menuScrollY + 0x20 > 0) ? menuScrollY - 1 : menuScrollY;
                    D_800FA7F6 = 2;
                }
                if (REPEAT(8)) {
                    menuScrollY = (menuScrollY < 0x20) ? menuScrollY + 1 : menuScrollY;
                    D_800FA7F6 = 2;
                }
            } else if (HELD(4)) {
                if (REPEAT(11)) {
                    movingLayerOffsetY = (movingLayerOffsetY + 0x10 > 0) ? movingLayerOffsetY - 1 : movingLayerOffsetY;
                }
                if (REPEAT(10)) {
                    movingLayerOffsetY = (movingLayerOffsetY < 0x10) ? movingLayerOffsetY + 1 : movingLayerOffsetY;
                }
            }
            if (PRESSED(15)) {
                gMenuMode = 10;
                D_800DDC6C = menuScrollY;
                D_800DDC70 = menuScrollX;
                playSlotSound();
            } else if (PRESSED(14) && frameBufferSetFlag == 0) {
                showMovingLayer ^= 1;
                playSoundEffect1A();
            } else if (PRESSED(3) && frameBufferSetFlag == 0) {
                menuScrollX = 0;
                menuScrollY = 0;
                movingLayerOffsetY = 0;
                playSoundEffect1A();
            } else if (PRESSED(1) && frameBufferSetFlag == 0) {
                menuScrollX = 0;
                menuScrollY = 0;
                movingLayerOffsetY = 8;
                playSoundEffect1A();
            }
            break;
        case 12:
            if (PRESSED(13) || PRESSED(14)) {
                playSoundEffect1A();
                gMenuMode = 10;
                break;
            }
            if (PRESSED(11)) {
                playSoundEffect1A();
                D_800DDBFE = (D_800DDBFE >= 2) ? 1 : 2;
            } else if (PRESSED(10)) {
                playSoundEffect1A();
                D_800DDBFE = (D_800DDBFE < 2) ? 2 : 1;
            }
            if (PRESSED(15)) {
                if (D_800DDBFE == 1) {
                    gMenuMode = 14;
                }
                if (D_800DDBFE == 2) {
                    playSlotSound();
                    gMenuMode = 10;
                }
            }
            break;
        case 13:
            gMenuMode++;
            break;
        case 14:
            D_800ECDCA = gMenuSelectedPlayer;
            gMenuMode++;
            break;
        case 15:
            gMenuMode = 0;
            gMenuSelectedPlayer = 0;
            gPauseButtonMask = 0;
            setSavedCallback(D_80003628);
            D_800ECFF2 = 1;
            initControllerPaks();
            break;
        case 20:
            seqFinishIfPending();
            D_800DDC72 = 0;
            if ((s16)(gPadButtonsPressed & gPauseButtonMask) == 0) {
                gMenuMode = gMenuReturnMode;
            }
            break;
        }
    } else {
        gMenuMode = 0;
        gMenuSelectedPlayer = 0;
    }
}

