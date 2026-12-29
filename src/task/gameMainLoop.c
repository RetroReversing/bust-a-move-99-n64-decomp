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

M2C_UNK finishAudioTaskList(M2C_UNK);                     /* extern */
s32 osGetCount();                                /* extern */
M2C_UNK audioFrameUpdate();                            /* extern */
M2C_UNK submitAudioTask();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, s32);    /* extern */
extern u8 D_800AB7EA;
extern s32 piDmaDoneMsg;
extern M2C_UNK frameDoneQueue;
extern volatile s16 frameBusy;
extern M2C_UNK D_800FA788;
extern M2C_UNK D_800FA7A0;
extern s32 D_800FA7E0;
extern s32 D_800FA7E4;
extern M2C_UNK D_800FA7EC;
extern M2C_UNK D_800FA7F0;

/* Thread entry point: each frame, waits on the retrace and event queues, runs the update and draw steps, and stores the timing of both phases. */ void gameMainLoop(void) {
    s32 waitStartTick;
    s32 frameStartTick;

    osCreateMesgQueue(&D_800FA7A0, &D_800FA7F0, 1);
    osSetEventMesg(4, &D_800FA7A0, piDmaDoneMsg);
    osCreateMesgQueue(&D_800FA788, &D_800FA7EC, 1);
    osSetEventMesg(9, &D_800FA788, piDmaDoneMsg);
for (;;)
{
    frameBusy = 0;
    osRecvMesg(&frameDoneQueue, 0, 1);
    frameBusy = 1;
    frameStartTick = osGetCount();
    finishAudioTaskList(0);
    audioFrameUpdate();
    osRecvMesg(&D_800FA7A0, 0, 1);
    osRecvMesg(&D_800FA788, 0, 1);
    waitStartTick = osGetCount();
    if (D_800AB7EA == 0) {
        submitAudioTask();
        osRecvMesg(&D_800FA7A0, 0, 1);
    }
    D_800FA7E0 = osGetCount() - waitStartTick;
    D_800FA7E4 = osGetCount() - frameStartTick;
    continue;
break;
}
}

