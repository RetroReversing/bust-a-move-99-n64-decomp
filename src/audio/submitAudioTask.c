#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef u64 Acmd;
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} Task;

typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    ALLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} AMDMABuffer;

typedef struct {
    u8 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

extern Task *audioRspTask;
extern u8 audioUcodeBoot[];
extern u8 audioUcodeBootEnd[];
extern u8 audioUcode[];
extern u64 audioRspUcodeData[];
extern u64 driveThreadStarted[];
extern u32 audioDmaSamplesLeft;
extern Acmd *audioCmdBufs[];
extern Acmd *audioCmdList;
extern s32 audioTaskBank;
extern s32 audioTaskCount;
extern s32 audioBufIndex;
extern s16 *bufferTable[];
extern s16 audioBufLen[];
extern s32 sndpQueueIndex;
extern s32 audioPendingMsgCount;
extern OSMesgQueue audioMsgQueue;
void recycleAudioDmaBuffers(void);
extern u32 audioTaskSerial;

void func_800A18E0(void *buf, u32 size);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
void osWritebackDCacheAll(void);
void osSpTaskLoad(Task *t);
void osSpTaskStartGo(Task *t);
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

/* Builds the audio RSP task for this frame, starts it, and frees DMA buffers unused for two frames. */ void submitAudioTask(void) {
    Task *task = audioRspTask;

    task->type = 2;
    task->flags = 0;
    task->ucode_boot = (u64 *)audioUcodeBoot;
    task->ucode_boot_size = audioUcodeBootEnd - audioUcodeBoot;
    task->ucode = (u64 *)audioUcode;
    task->ucode_data = audioRspUcodeData;
    task->ucode_size = 0x1000;
    task->ucode_data_size = (driveThreadStarted - audioRspUcodeData) * sizeof(u64);
    audioDmaSamplesLeft = *(vu32 *)0xA4500004 >> 2;
    task->data_ptr = audioCmdBufs[audioTaskBank];
    task->data_size = (audioCmdList - audioCmdBufs[audioTaskBank]) * sizeof(Acmd);
    audioBufIndex = (audioTaskCount - 1) % 3;
    func_800A18E0(bufferTable[audioBufIndex], audioBufLen[audioBufIndex] << 2);
    for (sndpQueueIndex = 0; sndpQueueIndex < audioPendingMsgCount; sndpQueueIndex++) {
        osRecvMesg(&audioMsgQueue, NULL, 0);
    }
    osWritebackDCacheAll();
    osSpTaskLoad(audioRspTask);
    osSpTaskStartGo(audioRspTask);

    recycleAudioDmaBuffers();
    audioPendingMsgCount = 0;
    audioTaskSerial++;
    audioTaskBank ^= 1;
    audioTaskCount++;
}
