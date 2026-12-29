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

M2C_UNK queueScreenFade(s32);                         /* extern */
M2C_UNK endFrame();                            /* extern */
M2C_UNK emptySavePromptHook();                            /* extern */
M2C_UNK drawSavePromptScreen();                            /* extern */
M2C_UNK updateSavePromptPos();                            /* extern */
M2C_UNK clampCurPosSteps();                            /* extern */
M2C_UNK scrollSavePromptRows();                            /* extern */
M2C_UNK drawSavePromptCursorItem();                            /* extern */
M2C_UNK drawTimeDisplay(M2C_UNK);                     /* extern */
extern u16 savePromptStep;

/* Steps the save prompt fade in over 32 frames, then sets full brightness and counts the prompt. */ void runSavePromptFadeIn(void) {
    s16 nextFrame;
    s16 frame;
    s32 fadeLevel;

    frame = 0;
    do {
        emptySavePromptHook();
        clampCurPosSteps();
        updateSavePromptPos();
        drawSavePromptScreen();
        scrollSavePromptRows();
        drawSavePromptCursorItem();
        drawTimeDisplay(0);
        fadeLevel = frame * 0xFF;
        if (fadeLevel < 0) {
            fadeLevel += 0x1F;
        }
        queueScreenFade(fadeLevel >> 5);
        endFrame();
        nextFrame = frame + 1;
        frame = nextFrame;
    } while (nextFrame < 0x20);
    queueScreenFade(0xFF);
    endFrame();
    savePromptStep += 1;
}

