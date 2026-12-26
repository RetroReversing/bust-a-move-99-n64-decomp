#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to writeFileChunked in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* identical to writeFileChunked in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

/* Writes size bytes from buffer to file handle, at most 0x8000 per request. Returns the total bytes written. */
/* Writes size bytes from buffer to a file handle in chunks of at most 0x8000 bytes; uses the IO thread message queue when ddEndSessionFlag is 2, otherwise writes to the ROM directly. Returns the total bytes written. */ s32 writeFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesWritten;
    s32 savedInterruptMask;
    u32 chunkSize;
    s32 totalWritten = 0;

    if (ddEndSessionFlag == 2) {
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = chunkSize;
            msg.type = 1;
            msg.command = 0x80000606;
            msg.handle2 = handle;
            msg.dst = chunkSize;
            msg.unk18 = 0;
            msg.reply = driveReplyQueue;
            osSendMesg(driveRequestMesgQueue, &msg, 1);
            osRecvMesg(driveReplyQueue, &bytesWritten, 1);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            totalWritten += bytesWritten;
        }
    } else {
        savedInterruptMask = disableInterrupts();
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            storeBytes(0xB1FF0000, buffer, chunkSize);
            bytesWritten = sendDdCommand(0x606, handle, chunkSize, 0);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            totalWritten += bytesWritten;
        }
        restoreInterrupts(savedInterruptMask);
    }
    return totalWritten;
}
