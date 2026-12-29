#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 soundChannelVoice[];
extern s16 soundChannelFlags[];
void emptySoundStopHook(s16 voice);

/* Stops the voice on sound channel 0 to 2 (if one is playing) and marks the channel free by setting its voice and flags to -1. */
void stopSoundChannel(s16 channel) {
    if (channel < 3 && soundChannelVoice[channel] != -1) {
        emptySoundStopHook(soundChannelVoice[channel]);
        soundChannelVoice[channel] = -1;
        soundChannelFlags[channel] = -1;
    }
}

