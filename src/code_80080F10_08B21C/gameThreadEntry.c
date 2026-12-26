#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void checkPakMenuRequest(void); /* matched callee */
void fillWords(s32 *, s32, s32); /* matched callee */
void clearAndInitLargeHeapArena(void); /* matched callee */
void initMesgQueues(void); /* matched callee */
void initNibbleSwapTable(void); /* matched callee */
void osViBlack(s32); /* matched callee */
void resetVideoMode(void); /* matched callee */
void setDefaultFrameWidth(void); /* matched callee */
void startGameThread(void); /* matched callee */
M2C_UNK gameMain();                            /* extern */
M2C_UNK initProjectionMatrices();                            /* extern */
M2C_UNK initControllers();                            /* extern */
M2C_UNK audioSystemInit();                            /* extern */
extern M2C_UNK D_80079510;
extern M2C_UNK *audioTask;
extern M2C_UNK frameBufferAddrsA;
extern M2C_UNK frameBufferAddrsB;

/* Game thread entry: initialises message queues, controllers, video mode and audio, fills two regions of RAM with fixed words, sets the two frame buffer sets, then runs gameMain. */ /* Game thread entry: initialises message queues, controllers, video mode and audio, clears the two frame buffer regions, sets the frame buffer addresses, then runs gameMain. */ void gameThreadEntry(void) {
    initProjectionMatrices();
    audioTask = &D_80079510;
    initMesgQueues();
    initControllers();
    initNibbleSwapTable();
    resetVideoMode();
    osViBlack(1);
    fillWords((s32 *)0x80280000, 0, 0x80000);
    fillWords((s32 *)0x80300000, 0x10001, 0x100000);
    startGameThread();
    audioSystemInit();
    M2C_FIELD(&frameBufferAddrsB, s32 *, 0) = 0x80280000;
    M2C_FIELD(&frameBufferAddrsB, s32 *, 4) = 0x802A5800;
    M2C_FIELD(&frameBufferAddrsA, s32 *, 0) = 0x80190000;
    M2C_FIELD(&frameBufferAddrsA, s32 *, 4) = 0x80226000;
    clearAndInitLargeHeapArena();
    setDefaultFrameWidth();
    checkPakMenuRequest();
    gameMain();
}

