#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void renderFrameSlots();
void setDisplayListBuffer();
void padStartOrHalt();
void drainContMsgQueue();
void processPadReadResults();
void pfsMountChannel(s32);
void presentMenuFrame();
void drawCursorFrame();
void pakMenuSetup();
void scanPakSlots();
void updatePadButtons();
void drawHighScoreTable();
void runPakMenu();
void showPakSlotError(s32);
s32 pakSlotIsUsable(s32);
void scanControllerPorts(s32 *, s32 *);
void setTextPosition(s32, s32);
void drawFontString(void *, s32);
extern void *D_80079D40[];
extern s16 D_80079D58[];
extern s16 pakSavedSlot;
extern s16 pakReportSlot;
extern u8 D_8007CEA4[];
extern u8 D_8007CECC[];
extern u8 slotDisplayLists[];
extern u8 D_800FA100;
extern u8 pakMounted[];
extern u8 pakConnected[];
extern u8 pakSlotActive[];
extern s16 pakSelectedPort;
extern s16 pakMenuScreen;
extern s16 padButtonsPressed;
extern u8 pakScanFound;

/* Scans the four controller ports for a Controller Pak with a usable save, remembering the first one found; if none is usable, shows the Controller Pak menu and reports the result. */ void scanControllerPaks(void) {
    s32 count;
    s32 other;
    s32 i;
    s32 foundPakSlot = 0;

    drainContMsgQueue();
    for (i = 0; i < 4; i++) {
        pfsMountChannel(i);
        pakScanFound = 0;
        pakSelectedPort = i;
        pakReportSlot = -1;
        if (pakConnected[pakSelectedPort] != 0 && pakSlotActive[pakSelectedPort] != 0) {
            scanPakSlots();
        }
        showPakSlotError(i);
        if (pakScanFound != 0) {
            if (pakSavedSlot != -1) {
                continue;
            }
            foundPakSlot = 1;
            pakSavedSlot = pakSelectedPort;
        }
        if (pakSavedSlot != -1) {
            continue;
        }
        pfsMountChannel(i);
        if (pakConnected[i] == 0) {
            continue;
        }
        if (pakSlotActive[i] == 0) {
            continue;
        }
        scanPakSlots();
        if (pakSlotIsUsable(i) != 0) {
            pakSavedSlot = pakSelectedPort;
        }
    }
    if (foundPakSlot) {
        pakScanFound = 1;
    }
    if (pakSavedSlot == -1 && pakConnected[0] != 0) {
        setDisplayListBuffer(slotDisplayLists);
        pakMenuSetup();
        do {
            drawCursorFrame();
            for (i = 0; i < 6; i++) {
                setTextPosition(0x80, D_80079D58[i] + 0x98);
                drawFontString(D_80079D40[i], 1);
            }
            padStartOrHalt();
            presentMenuFrame();
            processPadReadResults();
            updatePadButtons();
        } while (!(padButtonsPressed & 0x8000));
        renderFrameSlots();
        scanControllerPorts(&count, &other);
        if (count != 0 && other == 0) {
            pakReportSlot = pakSelectedPort;
            runPakMenu();
            scanControllerPorts(&count, &other);
            if (count != 0 && other == 0) {
                for (i = 0; i < 0x12C; i++) {
                    drawCursorFrame();
                    setTextPosition(0x80, 0x98);
                    drawFontString(D_8007CEA4, 1);
                    setTextPosition(0x80, 0xBA);
                    drawFontString(D_8007CECC, 1);
                    presentMenuFrame();
                }
            }
        } else {
            for (i = 0, count = 0; i < 4; i++) {
                if (pakMounted[i] != 0) {
                    count++;
                }
            }
            if (count != 0) {
                pakMenuScreen = 2;
                for (i = 0; i < 0xB4; i++) {
                    drawCursorFrame();
                    drawHighScoreTable();
                    presentMenuFrame();
                }
            }
        }
        if (pakSavedSlot == -1) {
            pakSavedSlot = 0;
        }
    }
    pakReportSlot = -1;
    D_800FA100 |= 2;
}

