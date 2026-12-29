#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to viMgrMain in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 D_80100090;
extern u32 D_801012B4, D_801012B0;
extern u64 D_801012B8;
void *getViContext(void);
void func_800A2730(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits on the retrace message queue, applies the VI context every frame, posts the retrace message every few frames, and tracks frame counts. */ void viMgrMain(void *mgr) {
    u16 *msgBuf = NULL;
    s32 firstFrame = 0;
    u32 ticks;
    void *viCtx;
    void *mq;

    viCtx = mgr;
    D_80100090 = F(getViContext(), u16, 2);
    if (!D_80100090) {
        D_80100090 = 1;
    }
    firstFrame = 0;
    mq = viCtx;
    for (;;) {
        osRecvMesg(F(mq, s32, 12), &msgBuf, 1);
        switch (*msgBuf) {
        case 13:
            func_800A2730();
            if (--D_80100090 == 0) {
                viCtx = getViContext();
                if (F(viCtx, s32, 16)) {
                    osSendMesg(F(viCtx, s32, 16), F(viCtx, s32, 20), 0);
                }
                D_80100090 = F(viCtx, u16, 2);
            }
            D_801012B4++;
            if (firstFrame) {
                firstFrame = 0;
                ticks = osGetCount();
                D_801012B8 = ticks;
            }
            ticks = D_801012B0;
            D_801012B0 = osGetCount();
            ticks = D_801012B0 - ticks;
            D_801012B8 += ticks;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
