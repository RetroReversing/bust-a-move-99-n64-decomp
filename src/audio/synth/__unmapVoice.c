#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800434AC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; } Node;

/* Moves the voice whose handle matches voiceHandle from the player's active list (offset 0x64) to its free list (offset 0x6C), keeping the list tail (offset 0x68) current. */ void __unmapVoice(u8 *player, s32 voiceHandle) {
    Node *prev;
    Node *voice;
    u8 *handle;

    prev = NULL;
    voice = *(Node **)(player + 0x64);
    if (voice == NULL) {
        return;
    }
    handle = (u8 *)voice + 4;
    do {
        if ((s32)handle == voiceHandle) {
            if (prev != NULL) {
                prev->next = voice->next;
            } else {
                *(Node **)(player + 0x64) = voice->next;
            }
            if (voice == *(Node **)(player + 0x68)) {
                *(Node **)(player + 0x68) = prev;
            }
            voice->next = *(Node **)(player + 0x6C);
            *(Node **)(player + 0x6C) = voice;
            return;
        }
        prev = voice;
        voice = voice->next;
        handle = (u8 *)voice + 4;
    } while (voice != NULL);
}

