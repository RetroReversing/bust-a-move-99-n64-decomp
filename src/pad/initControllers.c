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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void padRecordStatus(s32, void *); /* matched callee */
void padStartOrHalt(void); /* matched callee */
void func_800A2C28(void *); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
void osSetEventMesg(s32, s32, s32); /* matched callee */
M2C_UNK osContInit(M2C_UNK *, u8 *, M2C_UNK *);     /* extern */
M2C_UNK osContSetCh(M2C_UNK);                       /* extern */
extern u16 padConnectedFlags;
extern s16 connectedPadCount;
extern s16 D_80079948;
extern M2C_UNK gContMsgQueue;
extern s8 D_800FA100;
extern s32 contMsgBuf;
extern M2C_UNK contEventQueue;
extern s32 contEventBuf;
extern s8 padReadStarted;
extern M2C_UNK contPads;

/* Sets up the controller message queues, initialises the pads, records status for each connected pad (bit n of connectedMask), and starts the first read. */
void initControllers(void) {
    s32 padStatus[4];
    u8 connectedMask;
    s32 count;
    s32 i;

    osCreateMesgQueue(&gContMsgQueue, (s32) &contMsgBuf, 8);
    osSetEventMesg(5, (s32) &gContMsgQueue, contMsgBuf);
    osCreateMesgQueue(&contEventQueue, (s32) &contEventBuf, 1);
    osSetEventMesg(0xE, (s32) &contEventQueue, contEventBuf);
    osContInit(&gContMsgQueue, &connectedMask, padStatus);
    osContSetCh(4);
    count = 0;
    for (i = 0; i < 4; i++) {
        if (((s32) connectedMask >> i) & 1) {
            padRecordStatus(i, &padStatus[i]);
            count += 1;
        }
    }
    D_80079948 = count;
    connectedPadCount = count;
    if (!(padConnectedFlags & 1)) {
        D_800FA100 = 1;
    }
    padStartOrHalt();
    osRecvMesg(&gContMsgQueue, &contMsgBuf, 1);
    func_800A2C28(&contPads);
    padReadStarted = 0;
}
