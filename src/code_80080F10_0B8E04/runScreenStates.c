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


extern int (*D_800BCFCC[])();
M2C_UNK noopCallback();                            /* extern */
M2C_UNK renderFrameSlots();                            /* extern */
M2C_UNK setSavedCallback(M2C_UNK);                     /* extern */
M2C_UNK endFrame();                            /* extern */
M2C_UNK playSoundFromTable(M2C_UNK);                     /* extern */
M2C_UNK resetTaskPool();                            /* extern */
M2C_UNK resetSeqPlayback();                            /* extern */
M2C_UNK loadSelectMenuFrames();                            /* extern */
M2C_UNK emptySavePromptHook();                            /* extern */
M2C_UNK loadSavePromptSlot();                            /* extern */
M2C_UNK runSavePromptTransition();                            /* extern */
M2C_UNK resetSavePrompt();                            /* extern */
extern s16 D_800DE196;
extern s8 D_800E31C3;
extern s16 savePromptCounter;
extern s8 savePromptActive;
extern s16 D_800E347C;
extern s8 D_800ECD38;
extern s16 savePromptStep;

/* Runs the screen's state table: calls the handler for the current state until it
 * becomes -1, then resets the counters. Returns -1 if the last state was 0, else 4. */
s32 runScreenStates(void) {
    s32 result;

    renderFrameSlots();
    resetTaskPool();
    loadSelectMenuFrames();
    playSoundFromTable(0x3EB);
    noopCallback();
    emptySavePromptHook();
    (*(u8 *)&D_800ECD38) = 0;
    savePromptStep = 0;
    (*(u8 *)&savePromptActive) = 0;
    loadSavePromptSlot();
    if (savePromptCounter == -1) {
        (*(u8 *)&D_800E31C3) = 0xFF;
    }
    (*(u16 *)&D_800E347C) = 0xF;
    resetSavePrompt();
    setSavedCallback(0);
    runSavePromptTransition();
    do {
        D_800BCFCC[savePromptStep]();
        emptySavePromptHook();
        endFrame();
    } while (savePromptStep != -1);
    (*(u16 *)&D_800DE196) = 0;
    (*(u16 *)&D_800E347C) = 0;
    resetSeqPlayback();
    result = -1;
    if (savePromptStep == 0) {
        return result;
    }
    return 4;
}

