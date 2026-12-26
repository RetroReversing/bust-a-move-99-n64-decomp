#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Partial candidate from function #184683594920 in project #43; rechecked locally. */
/* identical to initDriveThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 pad[6]; } Mq;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 driveThreadStarted;
extern u8 driveMailboxMsgBuf[];
extern u8 driveMailboxQueue[];
extern u8 D_80083AF0[];
extern u8 driveThreadStack[];
extern u8 driveRequestMsgBuf[];
extern u8 gRomDmaMsgBuf[];
extern u8 gRomDmaQueue[];
extern u8 driveRequestMesgQueue[];
extern u8 driveReplyMsgBuf[];
extern u8 driveThread[];
extern u8 driveReplyQueue[];
void driveThreadMain(void *);

/* Creates the drive message queues and starts the drive thread at the given priority; runs once only, guarded by driveThreadStarted. */ /* Creates the drive message queues and starts the drive thread with the given priority, once only. */ void initDriveThread(s32 priority) {
    if (driveThreadStarted == 0) {
        driveThreadStarted = 1;
        osCreateMesgQueue(gRomDmaQueue, gRomDmaMsgBuf, 1);
        osCreateMesgQueue(driveRequestMesgQueue, driveRequestMsgBuf, 1);
        osCreateMesgQueue(driveReplyQueue, driveReplyMsgBuf, 1);
        osCreateMesgQueue(driveMailboxQueue, driveMailboxMsgBuf, 1);
        osSetEventMesg(0, driveMailboxQueue, 1);
        osCreateThread(driveThread, 0x4653, driveThreadMain, 0, driveThreadStack + 0x1000, priority);
        osStartThread(driveThread);
    }
}

