#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void *allocParam();
s32 _timeToSamples(void *, s32, s32);
/* Queues a set-volume parameter (type 0xB) on the voice's unit, timed from
 * the synth clock plus the unit delay, and sends it to the unit's sink
 * handler (message 3). Does nothing if the voice has no unit or no param
 * is free. */
void alSynSetVol(void *synth, void *voice, s32 vol, s32 t)
{
    char *param;
    char *unit;
    char *sink;
    s32 unitDelay;
    s32 synthTime;
    void (*handler)(void *, s32, void *);

    if (*(char **)((char *)voice + 8) != NULL) {
        param = allocParam();
        if (param != NULL) {
            unit = *(char **)((char *)voice + 8);
            synthTime = *(s32 *)((char *)synth + 0x1C);
            unitDelay = *(s32 *)(unit + 0xD8);
            *(s16 *)(param + 8) = 0xB;
            *(s32 *)(param + 0xC) = (s16)vol;
            *(s32 *)(param + 4) = synthTime + unitDelay;
            *(s32 *)(param + 0x10) = _timeToSamples(synth, t, unitDelay);
            *(s32 *)param = 0;
            sink = *(char **)(*(char **)((char *)voice + 8) + 0xC);
            handler = *(void (**)(void *, s32, void *))(sink + 8);
            handler(sink, 3, param);
        }
    }
}
