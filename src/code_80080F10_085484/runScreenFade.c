#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK queueScreenFade(s32);                         /* extern */
M2C_UNK endFrame();                            /* extern */

/* Steps the screen fade level from 0 up to 0xFF in increments of 15, queuing each level and advancing one frame per step, then queues the final full level. */
void runScreenFade(void) {
    s32 level;

    level = 0;
    do {
        queueScreenFade(level);
        level += 0xF;
        endFrame();
    } while (level < 0x100);
    queueScreenFade(0xFF);
    endFrame();
}
