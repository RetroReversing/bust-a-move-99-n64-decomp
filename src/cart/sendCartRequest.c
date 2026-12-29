#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 ddEndSessionFlag;
extern u8 driveRequestMesgQueue[];
extern u8 driveReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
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
} CartRequestMsg;

/* Sends a cart request for requestId and returns its 16-bit signed result. Uses the message queue when the thread system is running, otherwise issues the request directly with interrupts masked. */
s32 sendCartRequest(s32 requestId) {
    CartRequestMsg request;
    s32 result;
    s32 savedInterrupts;

    if (ddEndSessionFlag == 2) {
        request.handle = 0;
        request.command = 0x80000404;
        request.handle2 = requestId;
        request.dst = 0;
        request.unk18 = 0;
        request.reply = driveReplyQueue;
        osSendMesg(driveRequestMesgQueue, &request, 1);
        osRecvMesg(driveReplyQueue, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        savedInterrupts = disableInterrupts();
        result = sendDdCommand(0x404, requestId, 0, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        restoreInterrupts(savedInterrupts);
    }
    return result;
}
