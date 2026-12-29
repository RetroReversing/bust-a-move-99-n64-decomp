#include "common_local_source_197568495774.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gridStride;
extern s32 gridCells;

/* Returns the address of the 16-byte entry at (col, row) in the grid at gridCells, rows spaced by gridStride entries. */ s32 getGridEntry(s16 col, s16 row) {
    return gridCells + (((gridStride * row) + col) * 0x10);
}
