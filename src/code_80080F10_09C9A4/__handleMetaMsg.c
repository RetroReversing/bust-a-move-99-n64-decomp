#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void __setUsptFromTempo(void *player, f32 usecPerQuarter);

/* Handles a MIDI set-tempo meta event (FF 51): passes its 24-bit microseconds-per-quarter-note value to __setUsptFromTempo. */
void __handleMetaMsg(void *player, u8 *event)
{
    char pad[0x10];

    if (event[8] == 0xFF && event[9] == 0x51)
    {
        __setUsptFromTempo(player, (f32) ((event[0xB] << 16) | (event[0xC] << 8) | event[0xD]));
    }
}
