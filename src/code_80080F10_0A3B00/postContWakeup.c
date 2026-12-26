#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800F8B58[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the controller thread by posting a zero message (no wait) to contMesgQueue. */ /* Wakes the order thread by posting a zero message to the queue at D_800F8B58+0x87A8 (no wait). */ void postContWakeup(void) { osSendMesg(D_800F8B58 + 0x87A8, 0, 0); }

