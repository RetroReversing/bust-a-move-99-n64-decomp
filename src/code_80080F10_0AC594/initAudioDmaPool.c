#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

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

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);

extern AMDMAState audioDmaState;
extern AMDMABuffer audioDmaBuffers[];
extern char audioSourceFileName[];
extern ALHeap gAudioHeap;
void alLink(ALLink *ln, ALLink *to);
void *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
s32 audioDmaSampleAddr(s32 addr, s32 len, void *state);

/* Builds the 64-entry AM DMA buffer pool on first use, then returns the DMA callback and stores the state pointer in *state. */
ALDMAproc initAudioDmaPool(AMDMAState **state) {
    s32 i;

    if (!audioDmaState.initialized) {
        audioDmaState.firstFree = &audioDmaBuffers[0];
        for (i = 0; i < 63; i++) {
            alLink((ALLink *)&audioDmaBuffers[i + 1], (ALLink *)&audioDmaBuffers[i]);
            audioDmaBuffers[i].ptr = alHeapDBAlloc((u8 *)audioSourceFileName, 178, &gAudioHeap, 1, 0x400);
        }
        audioDmaState.initialized = 1;
    }
    *state = &audioDmaState;
    return audioDmaSampleAddr;
}
