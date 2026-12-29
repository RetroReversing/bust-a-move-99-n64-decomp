#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

extern Task *audioTask;
extern u8 audioUcodeBoot[];
extern u8 audioUcodeBootEnd[];
extern u8 data_8007ED20[];
extern u8 audioUcodeDataSection[];
extern u8 audioRspOutputBuf[];
extern u8 audioDlBuf[];

/* Points the RSP task at the boot and main microcode, the ucode data, the output buffer (64-byte aligned) and the display list. */
/* Points the RSP task at the boot and main microcode, the ucode data, the output buffer (64-byte aligned) and the display list. */ void setAudioTaskBuffers(void) {
    Task *rspTask = audioTask;

    rspTask->ucode_boot = (u64 *)audioUcodeBoot;
    rspTask->ucode_boot_size = data_8007ED20 - audioUcodeBoot;
    rspTask->ucode = (u64 *)audioUcodeBootEnd;
    rspTask->ucode_data = (u64 *)audioUcodeDataSection;
    rspTask->output_buff = (u64 *)audioRspOutputBuf;
    rspTask->output_buff_size = (u64 *)(audioRspOutputBuf + 0x1000);
    rspTask->data_ptr = (u64 *)audioDlBuf;
}

