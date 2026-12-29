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

M2C_UNK clearStageBuffers();                            /* extern */
extern s32 D_800DDC84;
extern s8 D_800DDC88;
extern s8 D_800DDC89;
extern s8 D_800DE180;
extern s16 D_800DE196;
extern s32 D_800DE1B0;
extern s32 D_800DE1F8;
extern s16 D_800DFB00;
extern s16 cellBoardPage;
extern s16 D_800E2140;
extern s8 D_800E31A8;
extern s8 D_800E31EE;
extern s16 savePromptCounter;
extern s8 savePromptCursor0;
extern s8 savePromptCursor1;
extern s8 D_800E322C;
extern s8 D_800E322D;
extern s16 D_800E347C;
extern s16 D_800E3484;
extern s8 D_800E5A09;
extern s16 D_800E5A14;
extern s16 D_800E5A18;
extern s32 D_800ECC5C;
extern s32 D_800ECC64;
extern s16 D_800ECC6C;
extern s16 D_800ECC70;
extern s8 D_800ECD06;
extern s16 cellMarkList;
extern u8 D_800ECDCA;
extern s8 D_800ECDD4;
extern u8 savePromptMode;
extern s16 D_800ECFEE;
extern s16 D_800ED014;
extern u8 D_800ED021;
extern s8 D_800ED024;
extern s8 D_800ED025;
extern s16 D_800ED1C0;

/* Clears stage buffers and resets the slot-select cursors, prompt mode and related state to their start values. */ void resetSlotSelectState(void) {
    clearStageBuffers();
    D_800E31A8 = 0;
    D_800E5A09 = 2;
    D_800E31EE = 0;
    D_800DE196 = 0;
    D_800ECFEE = 0;
    savePromptCounter = -1;
    D_800E5A18 = 0;
    D_800ECC6C = 0;
    D_800DFB00 = 0;
    D_800E2140 = -1;
    D_800ED1C0 = -1;
    D_800ED024 = 0;
    D_800ED025 = 0;
    D_800E322C = 0;
    D_800E322D = 0;
    D_800ECC5C = 0;
    D_800ECC64 = 0;
    D_800DE180 = 0;
    D_800DDC88 = 0;
    D_800DDC89 = 0;
    D_800DE1B0 = 0;
    D_800DE1F8 = 0;
    D_800DDC84 = 0;
    D_800ED014 = 0;
    D_800ECD06 = 0;
    D_800E3484 = -1;
    D_800E5A14 = -1;
    D_800ECC70 = 1;
    D_800ECDD4 = 0;
    cellBoardPage = 1;
    savePromptMode = D_800ECDCA;
    D_800ED021 = D_800ECDCA;
    savePromptCursor0 = 0;
    savePromptCursor1 = 7;
    cellMarkList = -1;
    D_800DE196 = 0;
    savePromptCounter = 0;
    D_800E347C = 0;
}

