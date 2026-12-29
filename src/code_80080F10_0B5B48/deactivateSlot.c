#include "common_local_source_197568496519.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 statusRedrawFlag;
extern char saveSlotState[];

/* Marks save slot slotIndex as inactive and requests a status redraw. */ void deactivateSlot(s32 slotIndex) {
    statusRedrawFlag = 2;
    *(slotIndex + saveSlotState) = 0;
}
