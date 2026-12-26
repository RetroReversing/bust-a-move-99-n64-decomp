#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 data[0x40]; } ALSndPlayer;
typedef struct ALSound ALSound;
typedef struct {
    u8 pad0[0xC];
    s16 bendRange;
    s16 soundCount;
    ALSound *soundArray[1];
} ALInstrument;
typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

extern ALSndPlayer sndpPlayer;
extern u8 sndpSlotActive[8];
extern s16 sndpSlotSoundId[8];
extern s16 sndpSoundCount;
extern ALBank *sndpBank;
extern s16 sndpDefaultVolumes[];

extern s32 sndpSlotSoundIdx[];
void processSndpStopRequest(void);
s16 alSndpAllocate(ALSndPlayer *sndp, ALSound *sound);
void sndpSetSoundId(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpPlay(ALSndPlayer *sndp);

/* Plays sound effect soundIdx from sndpBank on the first free of 8 voices, at the volume in sndpDefaultVolumes[1].
 * Does nothing if soundIdx is out of range. */
void playSndpRequest(s32 soundIdx) {
    s32 voice;
    ALInstrument *instrument;

    if (soundIdx < sndpSoundCount && soundIdx >= 0) {
        for (voice = 0; voice < 8; voice++) {
            if (sndpSlotActive[voice] == 0) {
                instrument = sndpBank->instArray[0];
                sndpSlotSoundId[voice] = alSndpAllocate(&sndpPlayer, instrument->soundArray[soundIdx]);
                if (sndpSlotSoundId[voice] >= 0) {
                    sndpSetSoundId(&sndpPlayer, sndpSlotSoundId[voice]);
                    alSndpSetVol(&sndpPlayer, sndpDefaultVolumes[1]);
                    alSndpPlay(&sndpPlayer);
                    sndpSlotActive[voice] = 1;
                    sndpSlotSoundIdx[voice] = soundIdx;
                    break;
                }
            }
        }
        processSndpStopRequest();
    }
}
