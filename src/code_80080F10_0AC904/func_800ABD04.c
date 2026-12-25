#include "common_local_source_197568496376.h"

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
void processSndpStopRequest(void) {
    s32 voice;

    if (sndpStopPending != 0) {
        sndpStopPending = 0;
        for (voice = 0; voice < 8; voice++) {
            if (sndpSlotActive[voice] != 0 && stopRequestId == sndpSlotSoundIdx[voice]) {
                sndpSetSoundId(&sndpPlayer, sndpSlotSoundId[voice]);
                alSndpSetVol(&sndpPlayer, 0);
                alSndpStop(&sndpPlayer);
                break;
            }
        }
    }
}
