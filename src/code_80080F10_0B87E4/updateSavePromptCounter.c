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

M2C_UNK checkSavePromptTrigger();                            /* extern */
s32 stepPosTowardCell();                                /* extern */
M2C_UNK drawSavePromptScreen();                            /* extern */
M2C_UNK updateSavePromptPos();                            /* extern */
M2C_UNK clampCurPosSteps();                            /* extern */
M2C_UNK scrollSavePromptRows();                            /* extern */
M2C_UNK updateIconAnimations();                            /* extern */
M2C_UNK drawSavePromptCursorItem();                            /* extern */
M2C_UNK drawTimeDisplay(M2C_UNK);                     /* extern */
extern u8 savePromptFlagLatched;
extern u8 savePromptActive;
extern u16 savePromptStep;

/* Advances the save prompt counter by one step per frame. On first use it latches savePromptActive and runs the setup steps; while the latched flag is set the counter advances by two. */ void updateSavePromptCounter(void) {
    s32 stepDone;
    u16 prevCount;

    if (savePromptFlagLatched == 0) {
        checkSavePromptTrigger();
        savePromptFlagLatched = savePromptActive;
        stepDone = stepPosTowardCell();
        updateIconAnimations();
        clampCurPosSteps();
        updateSavePromptPos();
        drawSavePromptScreen();
        scrollSavePromptRows();
        drawSavePromptCursorItem();
        drawTimeDisplay(0);
    } else {
        stepDone = 1;
    }
    if (stepDone != 0) {
        prevCount = savePromptStep;
        savePromptStep = prevCount + 1;
        if (savePromptFlagLatched != 0) {
            savePromptStep = prevCount + 2;
        }
    }
}

