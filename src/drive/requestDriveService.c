#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003DCA8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to requestDriveService in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK initDriveThread(M2C_UNK);                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 ddEndSessionFlag;
extern M2C_UNK driveRequestMesgQueue;
extern M2C_UNK driveReplyQueue;

/* Starts the drive thread if needed, sends it a service request, and returns the reply it sends back. */ /* Starts the drive thread if needed, sends a service request to it, and returns the reply it sends back. */ s32 requestDriveService(void) {
    M2C_UNK request[8];
    M2C_UNK *replyQueue;
    s32 reply;

    ddEndSessionFlag = 2;
    initDriveThread(0xFF);
    replyQueue = &driveReplyQueue;
    request[1] = 0;
    request[3] = 0x80000101;
    request[4] = 0;
    request[5] = 0;
    request[6] = 0;
    request[7] = (M2C_UNK)replyQueue;
    osSendMesg(&driveRequestMesgQueue, request, 1);
    osRecvMesg(replyQueue, &reply, 1);
    return reply;
}

