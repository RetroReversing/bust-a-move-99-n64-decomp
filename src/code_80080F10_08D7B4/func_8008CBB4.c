#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Walks two zero-terminated name strings and returns 1 when a character differs. The final check compares the pointers with NULL, not the terminators, so it returns 1 even when the strings match. */
s32 func_8008CBB4(u8 *nameA, u8 *nameB) {
    while (*nameA != 0 && *nameB != 0) {
        if (*nameA != *nameB) {
            return 1;
        }
        nameA++;
        nameB++;
    }
    if (nameA == NULL && nameB == NULL) {
        return 0;
    }
    return 1;
}

