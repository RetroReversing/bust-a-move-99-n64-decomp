#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 matchFileStem();
extern s32 D_800795C0;

/* Returns the index of the first entry in the stem table whose name matches name (skipping its first character) up to the extension dot; loops forever if the table has no match. */ s32 findFileStemIndex(s32 name) {
    char *entry;
    s32 entryStem;
    s32 index;

    index = 0;
    entry = &D_800795C0;
loop_1:
    entryStem = *(s32 *)entry;
    if (entryStem == 0) {
loop_2:
        goto loop_2;
    }
    if (matchFileStem(name + 1, entryStem) == 0) {
        entry += 4;
        index += 1;
        goto loop_1;
    }
    return index;
}

