#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 colourCounts[];
extern u8 *motionState;
extern u8 *gridCells;
extern s16 gridLastCellIndex[];

/* Resets the per-type tallies, counts each active record in the record list by its type, and returns how many types have at least one record. */ s32 countActiveRecordTypes(void) {
    s32 i;
    u8 typeCount;
    u8 *record;
    u8 *z;
    u8 recType;

    if (motionState != NULL) {
        motionState[0x8E] = 0;
        motionState[0x8F] = 0;
    }
    i = 7;
    z = colourCounts + i;
    do {
        *z = 0;
        i--;
        z--;
    } while (i >= 0);
    record = gridCells;
    if (gridLastCellIndex[0] > 0) {
        i = 0;
        do {
            if (record[0] & 0x80) {
                recType = record[2];
                if (recType != 0) {
                    if (recType < 10) {
                        colourCounts[recType - 1]++;
                    } else if (recType == 0x24 && motionState != NULL) {
                        motionState[0x8E]++;
                    } else if (record[2] == 0x21 && motionState != NULL) {
                        motionState[0x8F]++;
                    }
                }
            }
            record += 0x10;
            i++;
        } while (i < gridLastCellIndex[0]);
    }
    typeCount = 0;
    i = 0;
    while (i < 8) {
        if (colourCounts[i] != 0) {
            typeCount++;
        }
        i++;
    }
    return typeCount & 0xFF;
}
