#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 soundChannelMap[];
extern s16 soundChannelOwner[];
void resetFileLoadState(void);
s32 noopMaskCheck(s32 mask);
void emptyChannelHook(s16 channel);

/* Stops sound effect id if its channel is still playing it. */
/**
 * Stop a sound effect by id, with channel lookup for ids 300 and up.
 */
void stopSoundEffect(s16 id) {
    s16 channel;

    if (id >= 1000) {
        resetFileLoadState();
        return;
    }
    if (id >= 300) {
        id -= 300;
        channel = soundChannelMap[id] - 1;
    } else {
        channel = soundChannelMap[id];
    }
    if (soundChannelOwner[channel] == id && noopMaskCheck(1 << channel) != 0) {
        emptyChannelHook(channel);
    }
}

