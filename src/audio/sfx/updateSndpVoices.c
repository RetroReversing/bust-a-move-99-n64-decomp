#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 alSndpDeallocate();
s32 alSndpGetState();
s32 alSndpSetVol();
s32 alSndpStop();
s32 sndpSetSoundId();
extern u8 seqStopRequested;
extern u8 sndpStopRequested;
extern char sndpPlayer[];
extern s16 sndpSlotSoundId[];
extern u8 sndpSlotActive[];

/* Per frame, checks each of the 8 active sound voices: frees finished ones, and silences and stops ones still playing when a stop was requested; then clears the stop requests. */ void updateSndpVoices(void) {
    s32 voice;
    s32 voiceState;

    for (voice = 0; voice < 8; voice++) {
        if (sndpSlotActive[voice] != 0) {
            sndpSetSoundId(sndpPlayer, sndpSlotSoundId[voice]);
            voiceState = alSndpGetState(sndpPlayer);
            if (voiceState == 0) {
                sndpSlotActive[voice] = 0;
                alSndpDeallocate(sndpPlayer, sndpSlotSoundId[voice]);
            } else {
                if (seqStopRequested != 0 || sndpStopRequested != 0) {
                    if (voiceState == 1) {
                        alSndpSetVol(sndpPlayer, 0);
                        alSndpStop(sndpPlayer);
                    }
                }
            }
        }
    }
    seqStopRequested = 0;
    sndpStopRequested = 0;
}

