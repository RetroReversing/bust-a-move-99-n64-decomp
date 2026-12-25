extern void heapFree(void *block);
extern void *selectMenuData;
extern void *selectMenuState;

/* Releases the buffers allocated for the select menu screen. */
void freeScreenBuffers(void) {
    heapFree(selectMenuData);
    heapFree(selectMenuState);
}
