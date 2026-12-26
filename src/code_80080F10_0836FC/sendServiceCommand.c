#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_801048AC in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_8003E32C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sendServiceCommand in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 ddEndSessionFlag;
extern u8 driveRequestMesgQueue[];
extern u8 driveReplyQueue[];
s32 nameLengthWithNul(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, s32, s32);
s32 sendDdCommand(s32, s32, s32, s32);
void restoreInterrupts(s32);

typedef struct {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 handle2;
    s32 dst;
    s32 unk18;
    void *reply;
} Msg8000B0FC;

/* Sends service command 0x707 for an object handle, destination and parameter: through the service thread's queue when it is running, otherwise as a direct call with interrupts off. */ /* Sends service command 0x707 with a handle, destination and parameter, via the service queue when the service thread runs, or as a direct call otherwise. */ s32 sendServiceCommand(s32 objHandle, s32 destId, s32 param) {
    Msg8000B0FC msg;
    s32 result;
    s32 irqMask;

    if (ddEndSessionFlag == 2) {
        msg.handle = 0;
        msg.command = 0x80000707;
        msg.handle2 = objHandle;
        msg.dst = destId;
        msg.unk18 = param;
        msg.reply = driveReplyQueue;
        osSendMesg(driveRequestMesgQueue, &msg, 1);
        osRecvMesg(driveReplyQueue, &result, 1);
    } else {
        irqMask = disableInterrupts();
        result = sendDdCommand(0x707, objHandle, destId, param);
        restoreInterrupts(irqMask);
    }
    return result;
}

