#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 isBustAMoveSaveEntry(s32);
extern s32 slotSkipFlags[];
extern u8 pakScanCount;
extern s8 pakScanFound;

/* Probes up to 16 controller pak slots, skipping those flagged in slotSkipFlags. Stops at the first slot whose probe returns non-zero and sets pakScanFound. */ void scanPakSlots(void) {
    s32 slot;
    int flagIndex;
    s32 probeResult;

    slot = 0;
    flagIndex = 0;
    pakScanFound = 0;
    pakScanCount = 0;
    do {
        if (slotSkipFlags[flagIndex] == 0) {
            do
            { pakScanCount = pakScanCount + 1;
              probeResult = isBustAMoveSaveEntry(slot);
            }
            while (0);
            slot++;
            if (probeResult != 0) {
                pakScanFound = 1;
                return;
            }
        } else {
            slot++;
        }
        flagIndex++;
    } while (slot < 0x10);
}
