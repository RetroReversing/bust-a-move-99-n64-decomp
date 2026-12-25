#include "common_local_source_197568495915.h"

/* Walks two zero-terminated name strings and returns 1 when a character differs. The final
   check compares the pointers with NULL, not the terminators, so it returns 1 even when the
   strings match. */
s32 func_8008CBB4(u8 *a, u8 *b) {
    while (*a != 0 && *b != 0) {
        if (*a != *b) {
            return 1;
        }
        a++;
        b++;
    }
    if (a == NULL && b == NULL) {
        return 0;
    }
    return 1;
}
