#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 D_8007A3B0[];
extern s16 D_8007A3B2;
extern s32 D_8007A3B4;
extern s16 D_8007A3E2;
extern s32 D_8007A3E4;
extern V *D_8007A3E8;
extern u8 *viContextPtr;
extern V *viCurrControl;
extern u8 D_8007B1C0[];
extern u8 D_8007B210[];
extern u8 D_8007B170[];
extern s32 func_800A2730(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(D_8007A3B0, 0x60);
    viContextPtr = D_8007A3B0;
    viCurrControl = (V *)(D_8007A3B0 + 0x30);
    D_8007A3E2 = 1;
    D_8007A3B2 = 1;
    D_8007A3E4 = 0x80000000;
    D_8007A3B4 = 0x80000000;
    if (osTvType == 0) {
        D_8007A3E8 = (V *)D_8007B1C0;
    } else if (osTvType == 2) {
        D_8007A3E8 = (V *)D_8007B210;
    } else {
        D_8007A3E8 = (V *)D_8007B170;
    }
    viCurrControl->unk0 = 0x20;
    viCurrControl->unkC = viCurrControl->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    func_800A2730();
}

