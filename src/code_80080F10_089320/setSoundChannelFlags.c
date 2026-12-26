#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 soundChannelFlags[];
/* Sets a sound channel's state. State 1 also marks the following channel slot with flag 8. */ void setSoundChannelFlags(s16 state, s16 channel) {
    if (state == 1) {
        soundChannelFlags[channel] = state;
        soundChannelFlags[channel + 1] = 8;
    } else {
        soundChannelFlags[channel] = state;
    }
}
