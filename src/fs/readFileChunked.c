#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003E038 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to readFileChunked in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 ddEndSessionFlag;
extern u8 driveRequestMesgQueue[];
extern u8 driveReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, u8 *, u32);
void readRomBlock(u32, u8 *, u32);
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
} IoMsg;

/* Reads size bytes from file handle into buffer, at most 0x8000 per request. Returns the total bytes read. */
/* Reads size bytes from a file handle into buffer in chunks of at most 0x8000 bytes; uses the IO thread message queue when ddEndSessionFlag is 2, otherwise reads the ROM directly. Returns the total bytes read. */ s32 readFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesRead;
    s32 savedInterruptMask;
    u32 chunkSize;
    s32 totalRead = 0;

    if (ddEndSessionFlag == 2) {
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = 1;
            msg.type = 0;
            msg.command = 0x80000505;
            msg.handle2 = handle;
            msg.dst = chunkSize;
            msg.unk18 = 0;
            msg.reply = driveReplyQueue;
            osSendMesg(driveRequestMesgQueue, &msg, 1);
            osRecvMesg(driveReplyQueue, &bytesRead, 1);
            if (bytesRead == 0) {
                break;
            }
            buffer += bytesRead;
            size -= bytesRead;
            totalRead += bytesRead;
        }
    } else {
        savedInterruptMask = disableInterrupts();
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            bytesRead = sendDdCommand(0x505, handle, chunkSize, 0);
            if (bytesRead == 0) {
                break;
            }
            readRomBlock(0xB1FF0000, buffer, bytesRead);
            buffer += bytesRead;
            size -= bytesRead;
            totalRead += bytesRead;
        }
        restoreInterrupts(savedInterruptMask);
    }
    return totalRead;
}
