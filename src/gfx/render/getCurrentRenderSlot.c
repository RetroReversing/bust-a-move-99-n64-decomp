#include "common_local_source_197568495692.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char renderSlotTable[];
extern s32 currentRenderSlot;

/* Returns the render slot at currentRenderSlot; each slot is 20 bytes. */ void *getCurrentRenderSlot(void) {
    return (currentRenderSlot * 0x14) + renderSlotTable;
}
