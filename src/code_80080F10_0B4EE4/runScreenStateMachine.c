#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 drawAllSpriteFrames();
s32 renderFrameSlots();
s32 resetControllerState();
s32 blitScreenIcons();
s32 noopStateHandler();
s32 emptyScreenHook();
s32 resetTaskPool();
s32 loadSelectMenuFile();
s32 freeScreenBuffers();
extern char screenStateHandlers[];
extern s32 screenState;
extern s16 menuScrollY;
extern s16 menuScrollX;

/* Resets the menu scroll and sprite state, then runs the screen's state handlers from the state table until the state leaves 1..3, and frees the screen buffers. */ s32 runScreenStateMachine(s32 state, s32 initialArg) {
    s32 nextState;
    s32 var_s0;
    s32 handlerArg;
    u32 stateIndex;

    
    handlerArg = initialArg;
    resetControllerState();
    renderFrameSlots();
    resetTaskPool();
    menuScrollY = 0;
    menuScrollX = 0;
    emptyScreenHook();
    drawAllSpriteFrames();
    blitScreenIcons();
    loadSelectMenuFile();
    noopStateHandler();
    while (1) {
        stateIndex = (u32) (state - 1);
        if (stateIndex < 3U) {
            nextState = ((s32 (*)()) *(s32 *)((state * 4) + screenStateHandlers))(handlerArg);
            handlerArg = state;
            state = nextState;
            screenState = state;
        } else {
            break;
        }
    }
    freeScreenBuffers();
    return state;
}

