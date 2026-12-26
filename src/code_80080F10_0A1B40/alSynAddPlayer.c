#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 osSetIntMask(s32);

/* Pushes player onto the front of the list headed at head (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
void alSynAddPlayer(void *head, void *player) {
    s32 prevMask;

    prevMask = osSetIntMask(1);
    *(s32 *)((char *)player + 0x10) = (s32) *(s32 *)((char *)head + 0x20);
    *(void **)((char *)player + 0) = (void *) *(void **)((char *)head + 0);
    *(void **)((char *)head + 0) = player;
    osSetIntMask(prevMask);
}
