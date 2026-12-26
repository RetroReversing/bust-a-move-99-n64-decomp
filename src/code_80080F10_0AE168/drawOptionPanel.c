#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 unk0; s16 x; s16 y; s32 unk8; s32 unkC; } Packet;
extern Packet optionPanelPacket;
extern u8 **optionTextLineTable[];
void queueRenderPacket(Packet *, s32, s32);
void drawOptionText(u8 *, s32, s32);

/* Draws the background panel for option group panelIndex, then its three text lines. Groups 0 to 3 are placed lower on screen than the rest. */
void drawOptionPanel(s32 panelIndex) {
    Packet pkt = optionPanelPacket;
    s32 i;
    s32 x;
    s32 y;
    u8 **lines;

    x = 0x20;
    y = 0x20;
    if (panelIndex < 4) {
        y = 0xAC;
    }
    pkt.x = -0x84;
    pkt.y = y - 0x7C;
    queueRenderPacket(&pkt, 0, 2);
    lines = optionTextLineTable[panelIndex];
    for (i = 0; i < 3; i++, lines++, y += 0x10) {
        drawOptionText(*lines, x, y);
    }
}
