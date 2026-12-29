#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u16 stat; u16 b[4]; } X;
extern u16 rawPadButtons[];
extern u16 connectedPadMask;
void _memset(void *, s32, s32);

/* Copies the four raw pad button words into buttons. If controller 1 is disconnected, its buttons are zeroed; disconnectedMask gets the low four bits of the disconnected-pad mask. */ void copyPadButtons(s32 *buttons, s16 *disconnectedMask) {
    s32 disconnected = ~connectedPadMask;

    *disconnectedMask = disconnected & 0xF;
    if (disconnected & 1) {
        *disconnectedMask = 0xF;
        _memset(buttons, 0, 0x10);
    } else {
        *buttons++ = rawPadButtons[0];
        *buttons++ = rawPadButtons[1];
        *buttons++ = rawPadButtons[2];
        *buttons++ = rawPadButtons[3];
    }
}

