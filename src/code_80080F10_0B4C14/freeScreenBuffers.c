#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void heapFree(void *block);
extern void *selectMenuData;
extern void *selectMenuState;

/* Releases the buffers allocated for the select menu screen. */
void freeScreenBuffers(void) {
    heapFree(selectMenuData);
    heapFree(selectMenuState);
}

