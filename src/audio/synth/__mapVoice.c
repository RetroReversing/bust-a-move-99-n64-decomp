#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8004345C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __mapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Takes a free voice from the set's free list, appends it to the active list, stores its note, velocity and channel, and returns it (or 0 if none is free). */ void *__mapVoice(u8 *voiceSet, s8 note, s8 velocity, s8 channel) {
    void *voice;

    voice = *(void **)(voiceSet + 0x6C);
    if (voice != 0) {
        *(void **)(voiceSet + 0x6C) = *(void **)voice;
        *(void **)voice = 0;
        if (*(void **)(voiceSet + 0x64) == 0) {
            *(void **)(voiceSet + 0x64) = voice;
        } else {
            **(void ***)(voiceSet + 0x68) = voice;
        }
        *(void **)(voiceSet + 0x68) = voice;
        *(s8 *)((u8 *)voice + 0x31) = channel;
        *(s8 *)((u8 *)voice + 0x32) = note;
        *(s8 *)((u8 *)voice + 0x33) = velocity;
        *(void **)((u8 *)voice + 0x14) = voice;
    }
    return voice;
}

