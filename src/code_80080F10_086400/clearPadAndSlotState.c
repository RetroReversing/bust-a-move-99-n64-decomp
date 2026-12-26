#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800D11C0;
extern s32 padPressedBits;
extern s32 padButtons;
extern s32 D_800D1248;
extern s8 D_800D1258;
extern s8 D_800D1259;
extern s8 D_800D125A;
extern s8 D_800D125B;
extern s8 D_800D125C;
extern s8 D_800D125D;
extern s8 D_800D125E;
extern s8 D_800D125F;
extern s8 D_800D1260;
extern s8 D_800D1261;
extern s8 D_800D1262;
extern s8 D_800D1263;
extern s8 D_800D1264;
extern s8 D_800D1265;
extern s8 D_800D1266;
extern s8 D_800D1267;

/* Zeroes the per-player pad and save-slot state (two entries each), then clears the 16 byte-sized flags in D_800D1258..D_800D1267. */ void clearPadAndSlotState(void) {
    char *secondWords;
    char *padWords;
    char *slotWords;
    char *firstWords;
    s32 i;

    i = 0;
    slotWords = &padPressedBits;
    padWords = &padButtons;
    secondWords = &D_800D1248;
    firstWords = &D_800D11C0;
    do {
        *(s32 *)firstWords = 0;
        *(s32 *)secondWords = 0;
        *(s32 *)padWords = 0;
        *(s32 *)slotWords = 0;
        slotWords += 4;
        padWords += 4;
        secondWords += 4;
        i += 1;
        firstWords += 4;
    } while (i < 2);
    D_800D1258 = 0;
    D_800D125C = 0;
    D_800D1260 = 0;
    D_800D1264 = 0;
    D_800D1259 = 0;
    D_800D125D = 0;
    D_800D1261 = 0;
    D_800D1265 = 0;
    D_800D125A = 0;
    D_800D125E = 0;
    D_800D1262 = 0;
    D_800D1266 = 0;
    D_800D125B = 0;
    D_800D125F = 0;
    D_800D1263 = 0;
    D_800D1267 = 0;
}

