#include "common_local_source_197568496583.h"

extern s32 D_80000EF4;
s32 disableInterrupts(void);
void restoreInterrupts(s32 mask);
s32 func_800821BC(s32 command, void *buffer, s32 size, s32 arg);

/* Sends the drive the end-of-session command with interrupts off, and returns its answer. */
s32 func_80082424(void) {
    s32 mask;
    s32 result;

    mask = disableInterrupts();
    D_80000EF4 = 1;
    result = func_800821BC(0x101, 0, 0, 0);
    restoreInterrupts(mask);
    return result;
}
