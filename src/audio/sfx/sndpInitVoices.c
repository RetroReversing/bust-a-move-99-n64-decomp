#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct SfxVoiceParams { u8 pad[0xE]; u16 mode; } SfxVoiceParams;
typedef struct SfxRequest { u8 pad[0xC]; SfxVoiceParams *params; } SfxRequest;
extern u8 sndpSlotActive[];
extern u16 sndpSoundCount;

/* Copies the request's voice mode into sndpSoundCount and marks all eight sfx voices as free. */
/* Copies the request's voice mode into sndpSoundCount and marks all eight sfx voices as free. */ void sndpInitVoices(SfxRequest *req) {
    s32 i;

    sndpSoundCount = req->params->mode;
    for (i = 0; i < 8; i++) {
        sndpSlotActive[i] = 0;
    }
}

