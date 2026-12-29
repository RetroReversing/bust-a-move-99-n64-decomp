#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawMenuString(s32, M2C_UNK, s16, M2C_UNK);  /* extern */
M2C_UNK drawMenuNumber(s16, M2C_UNK, s16, M2C_UNK);  /* extern */
extern s16 D_800AF606;
extern s16 volumeLevel;
extern u16 D_800ECD34;
extern s16 sfxVolumeLevel;
extern s16 gSelectedStage;
extern s16 saveMenuCursorCol;
extern u16 saveMenuRow;
extern s16 D_801367C4;

typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    s16 m6;
} Rec_func_800AE02C_D_800AF5FC;
extern Rec_func_800AE02C_D_800AF5FC saveMenuRowY;

/* Draws the results screen's text lines and their values when the screen state is 3. */ void drawResultsScreen(s16 screenState) {
    s16 nextRow;
    s16 row;
    s32 var_a0;

    if (screenState == 3) {
        drawMenuString(0x36, 0x178, 0, 0x80);
        row = 0x1C;
do {
            drawMenuString((row << 0x10) >> 0x10, 0x178, (s16) (row - 0x1B), 0x80);
            nextRow = row + 1;
            row = nextRow;
        } while (nextRow < 0x20);
        if (D_801367C4 == 0) {
            drawMenuString(0x30, 0x178, 5, 0x80);
            drawMenuString(0x14, 0x208, 5, 0x80);
            drawMenuNumber(saveMenuCursorCol, 0x220, D_800AF606, 2);
        } else {
            drawMenuString(0x30, 0x178, 5, 0x40);
        }
        drawMenuString(7, 0x178, 6, 0x80);
        drawMenuString((s32) (s16) (D_800ECD34 + 0x10), 0x208, 0, 0x80);
        drawMenuString(0x14, 0x208, 3, 0x80);
        drawMenuString((s32) (s16) (saveMenuRow + 0x21), 0x208, 4, 0x80);
        drawMenuNumber(volumeLevel, 0x208, saveMenuRowY.m2, 2);
        drawMenuNumber(sfxVolumeLevel, 0x208, saveMenuRowY.m4, 2);
        drawMenuNumber(gSelectedStage, 0x220, saveMenuRowY.m6, 2);
    }
}

