#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 __readVarLen(void *, u32);
void __alCSeqGetTrackEvent(void *, u32, void *);
/* Picks the active track whose next event comes soonest, fetches that event into event, and reads the delta to the track's following event. */
void alCSeqNextEvent(u8 *seq, u8 *event) {
    s32 lastDelta;
    u32 delta;
    u32 track;
    u32 minDelta;
    u32 nextTrack;

    minDelta = -1U;
    lastDelta = *(s32 *)(seq + 0x10);
    track = 0;
    do {
        if ((*(u32 *)(seq + 4) >> track) & 1) {
            if (*(s32 *)(seq + 0x14) != 0) {
                ((s32 *)seq)[track + 0x2E] = ((s32 *)seq)[track + 0x2E] - lastDelta;
            }
            delta = ((u32 *)seq)[track + 0x2E];
            if (delta < minDelta) {
                minDelta = delta;
                nextTrack = track;
            }
        }
        track += 1;
    } while (track < 0x10U);
    __alCSeqGetTrackEvent(seq, nextTrack, event);
    *(u32 *)(event + 4) = minDelta;
    *(u32 *)(seq + 0x10) = minDelta;
    *(s32 *)(seq + 0xC) = *(s32 *)(seq + 0xC) + minDelta;
    if (*(s16 *)event != 0x12) {
        *(s32 *)(seq + 0xB8 + nextTrack * 4) += __readVarLen(seq, nextTrack);
    }
    *(s32 *)(seq + 0x14) = 1;
}
