#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800441D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800381F8 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032230 (matched), with its names changed by decompdecomp */
/* identical to readVarLen (matched), with its names changed by decompdecomp */
/* Reads a MIDI variable-length quantity (7 bits per byte, high bit = more follows) from the track's data pointer and advances it. */ /* Reads a MIDI variable-length quantity (7 bits per byte, high bit = more follows) from the track's data pointer and advances it. */ int readVarLen(void *track) {
    u8 *dataPtr;
    u8 *bytePtr;
    u8 byte;
    int value;

    dataPtr = *(u8 **)((s8 *)track + 8);
    *(u8 **)((s8 *)track + 8) = dataPtr + 1;
    value = *dataPtr;
    if (value & 0x80) {
        value &= 0x7F;
        do {
            bytePtr = *(u8 **)((s8 *)track + 8);
            *(u8 **)((s8 *)track + 8) = bytePtr + 1;
            byte = *bytePtr;
            value = (value << 7) + (byte & 0x7F);
        } while (byte & 0x80);
    }
    return value;
}

