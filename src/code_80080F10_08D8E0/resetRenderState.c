#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

M2C_UNK appendFrameBufferDl();
void padStartOrHalt(void);
s32 osGetCount();
extern s16 D_800FA7C0;
extern M2C_UNK *drawPayloadCursor;
extern M2C_UNK *drawNodeCursor;
extern s16 D_800FA7CC;
extern s32 D_800FA7DC;
extern s16 spriteVertexBase;
extern s32 spriteListHead;
extern s32 D_800FBBC0;
extern s32 eventQueueHead;
extern M2C_UNK D_802CB000;
extern M2C_UNK D_802CF000;

/* Resets the per-frame render state: stores the osGetCount ticks since the previous call, points the render buffers at their fixed addresses, clears the counters and queues the next stage. */ void resetRenderState(void) {
    D_800FBBC0 = osGetCount() - D_800FA7DC;
    D_800FA7DC = osGetCount();
    appendFrameBufferDl();
    drawNodeCursor = &D_802CB000;
    drawPayloadCursor = &D_802CF000;
    eventQueueHead = 0;
    D_800FA7CC = 0;
    D_800FA7C0 = 0;
    spriteVertexBase = 0;
    spriteListHead = 0;
    padStartOrHalt();
}

