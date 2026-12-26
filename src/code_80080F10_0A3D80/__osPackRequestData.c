#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osPackRequestData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_80100110[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the request slot words, then writes one 8-byte request packet (0xFF, 1, 3, cmd, 0xFF x4) per controller, ending the list with 0xFE. */ void __osPackRequestData(u8 cmd)
{
    Pkt reqPacket;
    s32 i;
    s32 *slotWord;
    Pkt *outPacket;

    i = 0xE;
    slotWord = (s32 *) (D_80100110 + 0x1288);
    do {
        *slotWord = 0;
        i -= 1;
        slotWord -= 1;
    } while (i >= 0);
    *(s32 *) (D_80100110 + 0x128C) = 1;
    outPacket = (Pkt *) (D_80100110 + 0x128C - 0x3C);
    reqPacket.b[0] = 0xFF;
    reqPacket.b[1] = 1;
    reqPacket.b[2] = 3;
    reqPacket.b[3] = cmd;
    reqPacket.b[4] = 0xFF;
    reqPacket.b[5] = 0xFF;
    reqPacket.b[6] = 0xFF;
    reqPacket.b[7] = 0xFF;
    for (i = 0; i < __osMaxControllers; i++) {
        *outPacket = reqPacket;
        outPacket += 1;
    }
    *(u8 *) outPacket = 0xFE;
}

