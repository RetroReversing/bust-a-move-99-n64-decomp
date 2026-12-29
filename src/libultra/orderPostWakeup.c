#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800FB168[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the order thread by posting a zero message to its message queue (non-blocking send). */ /* Wakes the order thread by posting a zero message to the queue at D_800FB168+0x87A8 (no wait). */ void orderPostWakeup(void) { osSendMesg(D_800FB168 + 0x87A8, 0, 0); }

