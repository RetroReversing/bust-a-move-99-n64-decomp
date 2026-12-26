#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);

/* Selects the controller pak's bank: fills a 32-byte buffer with the active bank byte (pfs->activebank, +0x65)
 * and writes it to pak address 0x400. */
s32 __osPfsSelectBank(u8 *pfs) {
    u8 bankBuf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        bankBuf[i] = pfs[0x65];
    }
    return __osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0x400, bankBuf, 0);
}
