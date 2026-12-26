#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 saveAndDisableInterrupts();
void restoreSavedInterrupts(s32);
extern void *viCurrControl;

/* Points the current VI context at a new framebuffer and sets bit 0x10 in its control word, with interrupts masked meanwhile. */
void osViSwapBuffer(s32 framebuffer) {
    s32 savedInt;

    savedInt = saveAndDisableInterrupts();
    *(s32 *)((u8 *)viCurrControl + 4) = framebuffer;
    *(u16 *)viCurrControl = (u16)(*(u16 *)viCurrControl | 0x10);
    restoreSavedInterrupts(savedInt);
}

