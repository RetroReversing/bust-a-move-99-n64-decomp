#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 flags; u8 pad1; u8 kind; u8 pad3[0xD]; } GridCell;
extern u8 colourCounts[];
extern GridCell *gridCells;
extern s16 gridLastCellIndex;

/* Tallies the live bubbles of each colour on the grid into colourCounts, then returns how many distinct colours remain. */
s16 countGridColours(void) {
    GridCell *cell = gridCells;
    s16 i;
    s16 colourTotal;

    for (i = 0; i < 8; i++) {
        colourCounts[i] = 0;
    }
    for (i = gridLastCellIndex; i >= 0; i--, cell++) {
        if (cell->flags & 0x80) {
            u8 kind = cell->kind;
            if (kind >= 1 && kind <= 8) {
                colourCounts[kind - 1]++;
            }
        }
    }
    for (i = 0, colourTotal = 0; i < 8; i++) {
        if (colourCounts[i] != 0) {
            colourTotal++;
        }
    }
    return colourTotal;
}
