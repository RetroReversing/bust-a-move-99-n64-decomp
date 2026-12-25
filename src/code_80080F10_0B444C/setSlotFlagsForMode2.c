#include "common_local_source_197568496488.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 slotFlags;
extern s8 D_800ECDD4;

/* Sets slotFlags to 3 when the slot mode global equals 2; otherwise leaves it unchanged. */ void setSlotFlagsForMode2(void) {
    if (D_800ECDD4 == 2) {
        slotFlags = 3;
    }
}
