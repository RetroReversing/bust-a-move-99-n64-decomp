#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80102D8C in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_80054A1C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C80C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern volatile s32 spinCounter;

/* Busy-waits by counting spinCounter up to count, to pass time without touching hardware. */ void spinDelay(s32 count) {
    for (spinCounter = 0; spinCounter < count; spinCounter++) {
    }
}

