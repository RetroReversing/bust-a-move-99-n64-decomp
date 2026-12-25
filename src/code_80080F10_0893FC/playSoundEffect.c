#include "common_local_source_197568495755.h"

extern u8 soundTableA[];
extern u8 soundTableB[];
extern u8 soundChannelTable[];
extern s8 *soundLists[];
extern s16 soundChannelFlags[];
extern s16 soundChannelOwner[];
s16 sndpQueueSound(s16 a0, s16 a1, s16 a2, s32 a3, s32 s4, s32 s5, s32 s6, s32 s7);
void playSoundFromTable(s16 arg0);

/* Plays sound effect id: ids from 1000 go through the table player; otherwise the sound's list is queued on the first free channel. */
void playSoundEffect(s16 id) {
    s16 i;
    s16 j;
    s16 channel;
    s16 unk;
    s32 ret;
    s8 *list;

    if (id >= 1000) {
        playSoundFromTable(id);
        return;
    }
    if (id >= 300) {
        id -= 300;
        channel = soundChannelTable[id] - 1;
    } else {
        channel = soundChannelTable[id];
    }
    list = soundLists[id];
    if (list == NULL) {
        return;
    }
    for (i = 0; list[i] >= 0; i += 2) {
        for (j = 0; j < 3; j++) {
            if (soundChannelFlags[j] == list[i]) {
                ret = sndpQueueSound(channel, soundChannelFlags[j], list[i + 1], 0, soundTableA[id], soundTableB[id], unk, unk);
                if (channel == (s16)ret) {
                    soundChannelOwner[channel] = id;
                }
                return;
            }
        }
    }
}
