#include "common.h"

/* Stores the sound id in the voice record (field at +0x3C). */
void sndpSetSoundId(void *voice, s16 soundId) {
    *(s32 *) ((s8 *) voice + 0x3C) = (s32) soundId;
}
