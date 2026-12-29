#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040ADC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E1C in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in South Park (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_0028F98C in turok2-decomp (local match library) (matched), with its names changed by decompdecomp */
/* Reads a MIDI-style variable-length value from a track: 7 bits per byte, high bit set means more bytes follow. */ s32 __readVarLen(s32 track, s32 pos) {
    s32 byte;
    s32 value;
    value = (u8) __getTrackByte(track, pos);
    if (value & 0x80) {
        value &= 0x7F;
        do {
            byte = (u8) __getTrackByte(track, pos);
            value = (value << 7) + (byte & 0x7F);
        } while (byte & 0x80);
    }
    return value;
}

