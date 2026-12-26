#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800421D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 osSetIntMask(s32);
extern void alLink(void *arg0, void *arg1);

/* Inserts an audio event into a delta-time queue, subtracting time from the event as it passes nodes, with interrupts masked during the update. */
void cspRepostEvent(u8 *queue, u8 *event) {
    u8 **link;
    u8 *node;
    s32 savedIntMask;
    s32 eventTime;
    s32 nodeTime;

    savedIntMask = osSetIntMask(1);
    link = (u8 **)(queue + 8);
    if (link != 0) {
        for (;;) {
            node = *link;
            if (node == 0) {
                alLink(event, link);
                break;
            }
            eventTime = *(s32 *)(event + 8);
            nodeTime = *(s32 *)(node + 8);
            if (eventTime < nodeTime) {
                *(s32 *)(node + 8) = nodeTime - eventTime;
                alLink(event, link);
                break;
            }
            *(s32 *)(event + 8) = eventTime - nodeTime;
            link = (u8 **)*link;
            if (link == 0) {
                break;
            }
        }
    }
    osSetIntMask(savedIntMask);
}
