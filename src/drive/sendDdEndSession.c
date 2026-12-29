#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 ddEndSessionFlag;
s32 disableInterrupts(void);
void restoreInterrupts(s32 mask);
s32 sendDdCommand(s32 command, void *buffer, s32 size, s32 arg);

/* Sends the drive the end-of-session command with interrupts off, and returns its answer. */
/* Sets ddEndSessionFlag and sends the drive the end-of-session command with interrupts off, returning the drive's answer. */ s32 sendDdEndSession(void) {
    s32 mask;
    s32 result;

    mask = disableInterrupts();
    ddEndSessionFlag = 1;
    result = sendDdCommand(0x101, 0, 0, 0);
    restoreInterrupts(mask);
    return result;
}

