#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osCheckId in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks the controller pak's ID block: selects the bank if needed, reads the 32-byte ID (retrying once on a transient error) and compares it with the copy stored in the pak state. Returns 0 if they match, 2 if not, or the read error. */ s32 __osCheckId(void *pfs) {
    u8 idBuf[0x20];
    s32 ret;
    s32 i;
    u8 *expected;

    if (*(u8 *)((u8 *)pfs + 0x65) != 0) {
        *(u8 *)((u8 *)pfs + 0x65) = 0;
        ret = __osPfsSelectBank();
        if (ret != 0) return ret;
    }
    ret = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, idBuf);
    if (ret == 0) goto compare;
    if (ret != 2) return ret;
    ret = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, idBuf);
    if (ret != 0) return ret;
compare:
    for (i = 0, expected = idBuf; i < 0x20; i++, expected++) {
        u8 *stored = (u8 *)pfs + i;
        if (stored[0xC] != *expected) return 2;
    }
    return 0;
}

