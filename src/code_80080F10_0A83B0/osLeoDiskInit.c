#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80102884[];
extern s32 D_8010288C;
extern s32 D_80102890;
extern s32 leoPiHandle;
extern s32 D_8007B27C;
s32 bzero(void *, s32);
s32 saveAndDisableInterrupts(void);
void restoreSavedInterrupts(s32);

/* Initialises the 64DD (Leo) disk interface: sets up its buffer and drive registers, clears the disk state, and stores the disk handle. */ void *osLeoDiskInit(void) {
    u8 *leoBuf = D_80102884;
    s32 prevHandle;
    s32 savedMask;

    leoBuf[0] = 2;
    D_8010288C = 0xA5000000;
    leoBuf[1] = 3;
    leoBuf[4] = 6;
    leoBuf[2] = 6;
    leoBuf[5] = 1;
    leoBuf[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_80102890 = 0;
    bzero(leoBuf + 0x10, 0x60);
    savedMask = saveAndDisableInterrupts();
    prevHandle = D_8007B27C;
    D_8007B27C = (s32)(leoBuf - 4);
    leoPiHandle = (s32)(leoBuf - 4);
    *(s32 *)(leoBuf - 4) = prevHandle;
    restoreSavedInterrupts(savedMask);
    return leoBuf - 4;
}

