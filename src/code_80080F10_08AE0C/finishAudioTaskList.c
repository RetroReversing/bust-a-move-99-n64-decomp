#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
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

extern Gfx *gDisplayListWritePtr;
extern Gfx *displayListStart[1];
extern Task *audioTask;
extern u8 gRspBootUcode[];
extern u8 gRspUcode[];
extern u8 D_80056bc0[];
extern u8 gRspUcodeData[];
extern u8 audioDlBuf[];

#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (b); }

void setAudioTaskBuffers(s32);
void copyWords(void *dst, void *src, u32 len);
void osWritebackDCache(void *addr, s32 len);
void osSpTaskLoad(Task *t);
void osSpTaskStartGo(Task *t);

/* Ends the audio display list, copies it into audioDlBuf, writes it back to RAM, and starts the RSP audio task. */ /* Ends the audio display list, copies it to the DMA buffer, writes it back to RAM, and starts the RSP audio task. */ void finishAudioTaskList(s32 arg0) {
    u32 dataSize;

    gDPWords(gDisplayListWritePtr++, 0xE9000000, 0);
    gDPWords(gDisplayListWritePtr++, 0xB8000000, 0);
    audioTask->data_size = (gDisplayListWritePtr - displayListStart[0]) * sizeof(Gfx);
    copyWords(audioDlBuf, displayListStart[0], audioTask->data_size);
    osWritebackDCache(audioDlBuf, (gDisplayListWritePtr - displayListStart[0]) * sizeof(Gfx));
    setAudioTaskBuffers(arg0);
    osSpTaskLoad(audioTask);
    osSpTaskStartGo(audioTask);
}

