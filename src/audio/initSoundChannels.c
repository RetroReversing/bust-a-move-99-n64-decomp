#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void setSeqVolumeTarget(s32, s32, s32);
s32 setSoundChannelFlags(s32, s32);
void noopSoundInitHook(void);
void noopSoundInitStep(s32, s32, s32);
void emptySoundInitHook(void);
void emptySoundSetupHook(s32, s32);
void noopSoundChannelInit(s32, s32, s32);
void noopSoundInitFinish(s32);
void emptySoundFinishHook(void);
extern s16 soundChannelVoice;
extern s16 soundChannelFlags;

/* Resets the sound channel tables to empty, then sets up the sound driver's default channel, volume and pan state. */ void initSoundChannels(void) {
    s32 i;
    s32 noVoice;

    noopSoundInitHook();
    i = 0;
    noVoice = -1;
    do {
        *(&soundChannelVoice + i) = noVoice;
        *(&soundChannelFlags + i) = noVoice;
        i += 1;
    } while (i < 3);
    noopSoundInitStep(1, i, noVoice);
    emptySoundInitHook();
    emptySoundSetupHook(0x60, 0x60);
    noopSoundChannelInit(0, 0, 1);
    setSeqVolumeTarget(0, 0x7F, 0x7F);
    noopSoundInitFinish(0);
    emptySoundFinishHook();
    setSoundChannelFlags(0, 0);
}
