#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osPackReadData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_80100110[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the request slots, then writes one 8-byte read-request packet per controller and ends the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 packet;
    register s32 i;
    s32 n;
    s32 *slotWord;
    u8 *packetPtr;
    u8 controllerCount;

    packetPtr = (u8 *)(D_80100110 + 0x1250);
    i = 0xE;
    slotWord = (s32 *)(packetPtr + 0x38);
    do {
        *slotWord = 0;
        i -= 1;
        slotWord -= 1;
    } while (i >= 0);

    controllerCount = __osMaxControllers;
    n = 0;
    *(s32 *)(D_80100110 + 0x128C) = 1;

    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 4;
    *(u16 *)&packet.b[4] = 0xFFFF;
    packet.b[3] = 1;
    packet.tail[0] = -1;
    packet.tail[1] = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(Buf8 *)packetPtr = packet;
        packetPtr += 8;
    }
    *packetPtr = 0xFE;
}

