#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Sums the 14 halfwords at data into *sum and the sum of their one's complements into *invSum. Returns 0. */
s32 __osIdCheckSum(u16 *data, u16 *sum, u16 *invSum) {
    char *p;
    u16 word;
    u32 end;

    p = data;
    end = p + 0x1C;
    *invSum = 0;
    *sum = 0;
    do {
        word = *(u16 *)p;
        *sum += word;
        p += 2;
        *invSum += ~word;
    } while ((u32) p < end);
    return 0;
}

