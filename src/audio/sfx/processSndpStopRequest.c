#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 data[0x40]; } ALSndPlayer;
extern ALSndPlayer sndpPlayer;
extern u8 sndpStopPending;
extern u8 stopRequestId;
extern u8 sndpSlotActive[8];
extern s16 sndpSlotSoundId[8];
extern s32 sndpSlotSoundIdx[8];
void sndpSetSoundId(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpStop(ALSndPlayer *sndp);

/* Handles a pending stop request: silences and stops the first active voice that plays the requested sound. */
/* Handles a pending stop request: silences and stops the first active voice that plays the requested sound. */ void processSndpStopRequest(void) {
    s32 voiceIndex;

    if (sndpStopPending != 0) {
        sndpStopPending = 0;
        for (voiceIndex = 0; voiceIndex < 8; voiceIndex++) {
            if (sndpSlotActive[voiceIndex] != 0 && stopRequestId == sndpSlotSoundIdx[voiceIndex]) {
                sndpSetSoundId(&sndpPlayer, sndpSlotSoundId[voiceIndex]);
                alSndpSetVol(&sndpPlayer, 0);
                alSndpStop(&sndpPlayer);
                break;
            }
        }
    }
}

