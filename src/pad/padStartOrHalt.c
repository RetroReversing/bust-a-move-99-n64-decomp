#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void blankScreen(void);
void initPadSlots(void);
void clearBufferTable(void);
s32 osContStartReadData(s32 *);
extern s32 gContMsgQueue;
extern s32 contHaltFlag;
extern u8 padReadStarted;

/* Controller service tick. On a fault (contHaltFlag set) it clears the playback buffers, blanks the screen, scans the pads and hangs. Otherwise it starts the first pad read once. */
void padStartOrHalt(void) {
    if (contHaltFlag != 0) {
        clearBufferTable();
        blankScreen();
        initPadSlots();
    hang:
        goto hang;
    }
    if (padReadStarted == 0) {
        osContStartReadData(&gContMsgQueue);
        padReadStarted += 1;
    }
}
