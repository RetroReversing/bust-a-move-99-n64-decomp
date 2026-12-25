#include "common.h"

extern u8 colourCounts[];
s32 func_80089054(void) { s32 i = 0; s32 count = 0; do { if (colourCounts[i] != 0) count++; i++; } while (i < 8); return count; }
