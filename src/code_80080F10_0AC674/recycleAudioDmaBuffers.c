#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

extern AMDMAState audioDmaState;
extern u32 audioTaskSerial;
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

/* Moves DMA buffers unused for more than 2 frames from the used list back to the free list. */
/* Moves audio DMA buffers that have been unused for more than 2 audio frames from the used list back to the free list. */ void recycleAudioDmaBuffers(void) {
    AMDMABuffer *buffer;
    AMDMABuffer *nextBuffer;

    buffer = audioDmaState.firstUsed;
    while (buffer) {
        nextBuffer = (AMDMABuffer *)buffer->node.next;
        if (buffer->lastFrame + 2 < audioTaskSerial) {
            if (audioDmaState.firstUsed == buffer) {
                audioDmaState.firstUsed = (AMDMABuffer *)buffer->node.next;
            }
            alUnlink((ALLink *)buffer);
            if (audioDmaState.firstFree) {
                alLink((ALLink *)buffer, (ALLink *)audioDmaState.firstFree);
            } else {
                audioDmaState.firstFree = buffer;
                buffer->node.next = 0;
                buffer->node.prev = 0;
            }
        }
        buffer = nextBuffer;
    }
}
