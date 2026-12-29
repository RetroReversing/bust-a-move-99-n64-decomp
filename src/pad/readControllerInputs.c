#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_800AB7EA;
extern u8 D_800FA100;
extern s32 D_800D11C0[];
extern s32 padPressedBits[];
extern s32 padButtons[];
extern s32 D_800D1248[];
extern u8 D_800D1258;
extern u8 D_800D1259;
extern u8 D_800D125A;
extern u8 D_800D125B;
extern u8 D_800D125C;
extern u8 D_800D125D;
extern u8 D_800D125E;
extern u8 D_800D125F;
extern u8 D_800D1260;
extern u8 D_800D1261;
extern u8 D_800D1262;
extern u8 D_800D1263;
extern u8 D_800D1264;
extern u8 D_800D1265;
extern u8 D_800D1266;
extern u8 D_800D1267;
extern s16 D_800E3230[];
extern u16 gPadButtonsPressed;

void copyPadButtons(void *, u16 *);
void waitForVsync(void);
void scanControllerPaks(void);
void computeContactFlags(s32 *, s32 *, u8 *, s16);

/* Reads the four controller ports, tracks each button's pressed and released edges, and updates the contact flags per port. */ void readControllerInputs(void) {
    struct { u16 a; u16 b; } sp10[4];
    struct { u16 a; u16 b; } *pt;
    s32 *c;
    s32 *d;
    s32 *e;
    s32 *f;
    s32 i;
    s32 old;
    u16 nw;
    s32 edge;
    s32 cnt;
    s32 two;
    s32 fifteen;

    gPadButtonsPressed = 0;
    copyPadButtons(sp10, &gPadButtonsPressed);
    if (D_800FA100 == 3 && !(gPadButtonsPressed & 1)) {
        D_800FA100 = 0;
        D_800AB7EA = 1;
        waitForVsync();
        scanControllerPaks();
        D_800AB7EA = 0;
    }
    i = 0;
    two = 2;
    fifteen = 0xF;
    c = D_800D11C0;
    d = D_800D1248;
    e = padButtons;
    f = padPressedBits;
    pt = &sp10[0];
    do {
        old = *e;
        *f = old;
        nw = pt->b;
        *e = nw;
        edge = (*f ^ nw) & nw;
        *f = edge;
        if (old & *e) {
            cnt = *c - 1;
            *c = cnt;
            if (cnt <= 0) {
                *d = *e & old;
                *c = two;
            } else {
                *d = 0;
            }
        } else {
            *d = edge;
            *c = fifteen;
        }
        c++;
        d++;
        e++;
        f++;
        pt++;
        i++;
    } while (i < 4);
    D_800D125C = D_800D1264;
    computeContactFlags(&padButtons[0], &padPressedBits[0], &D_800D1264, D_800E3230[0]);
    D_800D1260 = D_800D1264 & ~D_800D125C;
    D_800D1258 = D_800D125C & ~D_800D1264;
    D_800D125D = D_800D1265;
    computeContactFlags(&padButtons[1], &padPressedBits[1], &D_800D1265, D_800E3230[1]);
    D_800D1261 = D_800D1265 & ~D_800D125D;
    D_800D1259 = D_800D125D & ~D_800D1265;
    D_800D125E = D_800D1266;
    computeContactFlags(&padButtons[2], &padPressedBits[2], &D_800D1266, D_800E3230[2]);
    D_800D1262 = D_800D1266 & ~D_800D125E;
    D_800D125A = D_800D125E & ~D_800D1266;
    D_800D125F = D_800D1267;
    computeContactFlags(&padButtons[3], &padPressedBits[3], &D_800D1267, D_800E3230[3]);
    D_800D1263 = D_800D1267 & ~D_800D125F;
    D_800D125B = D_800D125F & ~D_800D1267;
}
