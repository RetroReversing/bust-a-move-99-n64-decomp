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
M2C_UNK clearFrameBuffer(M2C_UNK);                     /* extern */
M2C_UNK finishVideoFrame();                            /* extern */
M2C_UNK drawCursorFrame();                            /* extern */

/* Runs two frames: draws the cursor, clears the frame buffer (0x10001), then presents the frame. */
void presentTwoFrames(void) {
    s32 frame;

    frame = 0;
    do {
        frame += 1;
        drawCursorFrame();
        clearFrameBuffer(0x10001);
        finishVideoFrame();
    } while (frame < 2);
}
