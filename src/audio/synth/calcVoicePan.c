#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800436C4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to calcVoicePan in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes a voice's stereo pan as 0..127 from its per-voice pan offset and the table entry's pan base; negative values clamp to 0 and values of 128 or more to 127. */ s32 calcVoicePan(void *voice, void *synth) {
    s32 entry;
    s32 pan;

    entry = (*(u8 *)((u8 *)voice + 0x31) << 4) + *(s32 *)((u8 *)synth + 0x60);
    pan = (*(u8 *)((u8 *)entry + 7) - 0x40) + *(u8 *)(*(s32 *)((u8 *)voice + 0x20) + 0xC);
    pan = pan & ((s32)~pan >> 0x1F);
    if (pan >= 0x80) {
        pan = 0x7F;
    }
    return pan & 0xFF;
}

