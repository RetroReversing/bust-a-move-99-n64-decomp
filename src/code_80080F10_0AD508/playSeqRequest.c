#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s8 seqState;
extern u8 seqRequestIndex;
extern s8 seqCommand;
extern u8 D_800BF0D9;
extern u8 D_80136114;

/* Queues a sequence request. A request record supplies the sequence index (byte +3); a NULL request
 * queues command 2 without an index. */
void playSeqRequest(void *req) {
    if (req == NULL) {
        seqCommand = 2;
        return;
    }
    seqState = 3;
    seqCommand = 1;
    seqRequestIndex = ((u8 *)req)[3];
    D_80136114 = D_800BF0D9;
}
