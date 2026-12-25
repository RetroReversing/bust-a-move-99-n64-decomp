#include "common_local_source_197568495754.h"

extern s16 soundChannelVoice[];
extern s16 soundChannelFlags[];
void emptySoundStopHook(s16 voice);

/* Stops the voice playing on one of the three sound channels and marks the channel free. */
void stopSoundChannel(s16 channel) {
    if (channel < 3 && soundChannelVoice[channel] != -1) {
        emptySoundStopHook(soundChannelVoice[channel]);
        soundChannelVoice[channel] = -1;
        soundChannelFlags[channel] = -1;
    }
}
