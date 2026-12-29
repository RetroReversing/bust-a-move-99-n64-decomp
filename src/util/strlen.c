#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to strlen in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to str_len in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns length of a null‑terminated string */
/* Returns the length of a null-terminated string. */ s32 strlen(u8 *string) {
    u8 *cursor = string;
    if (*string != 0) {
        do {
            cursor += 1;
        } while (*cursor != 0);
    }
    return cursor - string;
}

