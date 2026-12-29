#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef u64 Acmd;

extern u8 D_800AB7EA;
extern s16 sfxQueueCount;
extern s32 sfxQueueIndex;
extern u8 sfxQueue[];
extern s32 audioFrameCount;
extern s32 audioTaskBank;
extern void *D_80103A78[];
extern void *audioRspTask;
extern Acmd *audioCmdBufs[];
extern Acmd *audioCmdList;
extern s32 audioTaskCount;
extern s32 audioBufIndex;
extern s16 *bufferTable[];
extern u32 audioOutBufPhys;
extern s16 audioBufLen[];
extern u16 D_801360FA;
extern u16 D_800AB7E2;
extern s32 D_801360FC;
extern s32 audioFrameCycles;
extern s32 audioCmdLen;
extern s32 audioPeakFrameCycles;
extern f32 audioTotalCycles;
extern s16 D_800AB7D2;

void func_800AC77C(void);
void func_800ABC20(void);
void playSoundEffect(s32 idx);
u32 osVirtualToPhysical(void *addr);
s32 osGetCount(void);
Acmd *alAudioFrame(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen);
void func_800ABB20(void);
void func_800ACBE4(void);

/* Per-frame audio update: flushes queued sounds, builds the next audio command buffer in the triple-buffered output, and tracks how long the audio frame took. */ /* Per-frame audio update: flushes queued sounds, builds the next audio command buffer, and tracks how long the audio frame took. */ void audioFrameUpdate(void) {
    if (D_800AB7EA != 0) {
        func_800ACBE4();
        return;
    }
    func_800AC77C();
    func_800ABC20();
    audioFrameCount++;
    audioRspTask = D_80103A78[audioTaskBank];
    audioCmdList = audioCmdBufs[audioTaskBank];
    audioBufIndex = audioTaskCount % 3;
    audioOutBufPhys = osVirtualToPhysical(bufferTable[audioBufIndex]);
    audioBufLen[audioBufIndex] = (D_801360FA - D_800AB7E2 + 0x38) & ~0xF;
    if (audioBufLen[audioBufIndex] < D_801360FC) {
        audioBufLen[audioBufIndex] = D_801360FC;
    }
    audioFrameCycles = osGetCount();
    if (audioBufLen[audioBufIndex] > 0x300) {
        audioBufLen[audioBufIndex] = 0x300;
    }
    audioCmdList = alAudioFrame(audioCmdList, &audioCmdLen, (s16 *)audioOutBufPhys, audioBufLen[audioBufIndex]);
    audioFrameCycles = osGetCount() - audioFrameCycles;
    if (audioFrameCycles > audioPeakFrameCycles) {
        audioPeakFrameCycles = audioFrameCycles;
    }
    audioTotalCycles += (f32)audioFrameCycles;
    func_800ABB20();
    if (D_800AB7D2 != 0) {
        func_800ACBE4();
        D_800AB7D2--;
    }
}

