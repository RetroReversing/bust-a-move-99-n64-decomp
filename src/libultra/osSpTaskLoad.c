#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask rspTaskBuf;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void spSetStatus(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 spDmaBusy(void);

/* Loads an RSP task: copies it into the global rspTaskBuf, converts its
 * pointers to physical addresses, applies the yield-resume fixup when the
 * task was yielded, then boots the RSP with the task's microcode. */
void osSpTaskLoad(RspTask *srcTask) {
    RspTask *task;

    task = &rspTaskBuf;
    bcopy(srcTask, task, 0x40);
    if (task->ucode) {
        task->ucode = osVirtualToPhysical((void *)task->ucode);
    }
    if (task->data) {
        task->data = osVirtualToPhysical((void *)task->data);
    }
    if (task->stack) {
        task->stack = osVirtualToPhysical((void *)task->stack);
    }
    if (task->output) {
        task->output = osVirtualToPhysical((void *)task->output);
    }
    if (task->outputSize) {
        task->outputSize = osVirtualToPhysical((void *)task->outputSize);
    }
    if (task->input) {
        task->input = osVirtualToPhysical((void *)task->input);
    }
    if (task->yield) {
        task->yield = osVirtualToPhysical((void *)task->yield);
    }
    if (task->flags & 1) {
        task->data = task->yield;
        task->dataSize = task->yieldSize;
        srcTask->flags &= ~1;
        if (task->flags & 4) {
            task->ucode = *(u32 *)((srcTask->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(task, 0x40);
    spSetStatus(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1);
    do {
    } while (spDmaBusy() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)task->boot, task->bootSize) == -1);
}
