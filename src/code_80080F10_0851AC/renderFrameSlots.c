#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 readControllerInputs();
s32 setDisplayListBuffer();
s32 resetRenderState();
s32 flushRenderQueue();
s32 setFillColor();
s32 recordTickStart();
extern char renderSlotTable[];
extern s32 currentRenderSlot;
extern char slotDisplayLists[];

/* Runs two passes: each picks a render slot, resets its display list, reads controller input, and flushes the queue. */ void renderFrameSlots(void) {
    s32 slot;
    s32 nextSlot;
    s32 pass;

    pass = 1;
    do {
        pass -= 1;
        slot = recordTickStart();
        currentRenderSlot = slot;
        setDisplayListBuffer((slot * 0x7D00) + slotDisplayLists);
        resetRenderState(0, 0, (currentRenderSlot * 0x14) + renderSlotTable);
        readControllerInputs();
        setFillColor(0, 0, 0, (currentRenderSlot * 0x14) + renderSlotTable);
        flushRenderQueue((currentRenderSlot * 0x14) + renderSlotTable);
        nextSlot = recordTickStart();
        currentRenderSlot = nextSlot;
        setDisplayListBuffer((nextSlot * 0x7D00) + slotDisplayLists);
        resetRenderState(0, 0, (currentRenderSlot * 0x14) + renderSlotTable);
    } while (pass != -1);
}

