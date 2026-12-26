#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to strchr in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0A0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */ u8 *strchr(u8 *str, s32 ch) {
    u8 *cursor = str;
    u8 current = *cursor;
    u8 target = ch;

    if (current != target) {
        do {
            if (current == 0) {
                return NULL;
            }
            cursor++;
            current = *cursor;
        } while (current != target);
    }
    return cursor;
}

