#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in siReadWord in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_8007E9D0[];
extern char D_8007E9D4[];

void noopAssertHook(char *, char *, s32);
s32 siIsBusy(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
/* Reads one 32-bit word from physical address physAddr through the uncached segment once the serial interface is idle; returns -1 if it is busy. */ s32 siReadWord(s32 physAddr, s32 *out) {
    s32 word;

    if (physAddr & 3) {
        noopAssertHook(D_8007E9D0, D_8007E9D4, 0x33);
    }
    if (out == NULL) {
        noopAssertHook(D_8007E9D0, D_8007E9D4, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    word = *(s32 *)(physAddr | 0xA0000000);
    *out = word;
    return 0;
}

