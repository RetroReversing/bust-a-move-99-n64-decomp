#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 saveTrailerData[][8];
extern u8 saveMainData[][0x100];
extern s16 D_800ECFB8[];
extern u8 pakScanFound;
extern s16 movingLayerOffsetY, D_800DDBF6, D_800DDBF8, D_800DDBFA, showMovingLayer, D_800DDC6C, D_800DDC70;
extern s16 menuScrollY, menuScrollX;
extern s16 volumeLevel, saveSlotCursor;
extern s8 D_800DE1A8, D_800DFB03, D_800DFB04, D_800E2060, D_800E2080;
extern u8 D_800E31E0, D_800E5A09;
extern s16 D_800E3230[];
extern u8 D_800E5A20[], D_800E5A78[], D_800E5AD0[], D_800E5B20[];
extern u8 D_800E5BBE[];
extern s16 D_800E5BCA, D_800ECD34, menuCursor, D_800ECD82, sfxVolumeLevel;
void scanControllerPaks(void);
s32 loadSaveRecord(void);
void requestSeqStop(s32);
void setSeqVolumeTarget(s32, s32, s32);
void setScaledLevel(s32, s32, s32);

/* Resets the scores, stage flags and options, then loads the saved ones if a pak with a record is there. */
/* Resets the per-stage score, flag and option tables to defaults, then loads the saved values if a controller pak holds a record. */ void initGameDefaults(void) {
    u8 slot;
    u8 entry;
    s32 loaded;
    s32 unused[2];

    for (slot = 0; slot < 25; slot++) {
        for (entry = 0; entry < 8; entry++) {
            saveTrailerData[slot][entry] = 1;
        }
        saveMainData[slot][0] = 0xFF;
        D_800ECFB8[slot] = 0;
    }
    scanControllerPaks();
    loaded = 0;
    if (pakScanFound != 0) {
        loaded = loadSaveRecord() == 0;
        requestSeqStop(0);
    }
    if (!loaded) {
        D_800DE1A8 = 0;
        D_800DFB03 = 0;
        D_800E2080 = 0;
        D_800E2060 = 0;
        D_800DFB04 = 0;
        menuCursor = 1;
        saveSlotCursor = 2;
        D_800E5BCA = 0;
        D_800ECD34 = 1;
        volumeLevel = 4;
        sfxVolumeLevel = 4;
        D_800E3230[0] = 0;
        D_800E3230[1] = 0;
        D_800ECD82 = 0;
        menuScrollY = 0;
        menuScrollX = 0;
        D_800DDC6C = 0;
        D_800DDC70 = 0;
        movingLayerOffsetY = 8;
        D_800DDBFA = 0x1000;
        D_800DDBF8 = 0x1000;
        D_800DDBF6 = 0;
        showMovingLayer = 1;
        for (slot = 0; slot < 80; slot++) {
            D_800E5A20[slot] = 0;
        }
        for (slot = 0; slot < 80; slot++) {
            D_800E5A78[slot] = 0;
        }
        for (slot = 0; slot < 80; slot++) {
            D_800E5AD0[slot] = 0;
        }
        for (slot = 0; slot < 80; slot++) {
            D_800E5B20[slot] = 0;
        }
    }
    setSeqVolumeTarget(0, volumeLevel, 0);
    setScaledLevel(0, sfxVolumeLevel, 0);
    D_800E5BBE[0] = D_800E5BBE[1] = 2;
    D_800E31E0 = menuCursor;
    D_800E5A09 = saveSlotCursor;
}

