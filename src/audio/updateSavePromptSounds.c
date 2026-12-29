#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 savePromptMode;
void setSoundChannelFlags(s16 track, s16 channel);
void stopSoundChannel(s16 channel);

/* Restarts the two save-prompt sound channels for the left and right cursor values (0-13 pick a track, anything else is silent). */
void updateSavePromptSounds(s16 left, s16 right) {
    s16 leftTrack = left;
    s16 rightTrack = right;

    stopSoundChannel(1);
    stopSoundChannel(2);
    if (left >= 14) {
        leftTrack = 0;
    }
    if (right >= 14) {
        rightTrack = 0;
    }
    if (leftTrack < 0 && rightTrack < 0) {
        setSoundChannelFlags(1, 1);
    } else {
        if (leftTrack == 0) {
            setSoundChannelFlags(2, 1);
        } else if (leftTrack > 0) {
            setSoundChannelFlags(leftTrack + 3, 1);
        }
        if (rightTrack == 0 && !(savePromptMode & 2)) {
            setSoundChannelFlags(2, 2);
        } else if (rightTrack >= 0) {
            setSoundChannelFlags(rightTrack + 3, 2);
        }
    }
}

