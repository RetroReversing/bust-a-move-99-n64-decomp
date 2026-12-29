#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 D_800FA0D8;
void playSeqRequest(s32 *, s16);
void seqResetState(void);
void seqSetStateDone(void);

/* Runs one sequence command: 1 sets the byte at out to 0x80, 2 stores *arg in D_800FA0D8, 3 queues a sequence request, 8 and 9 reset or finish the sequence state. */
void dispatchSeqCommand(s32 cmd, s32 *arg, u8 *out) {
 switch (cmd) {
 case 1: *out = 0x80; return;
 case 2: D_800FA0D8 = *arg; return;
 case 3: playSeqRequest(arg, out != NULL ? *(s16 *)out : 0); return;
 case 8: seqResetState(); return;
 case 9: seqSetStateDone();
 default: return;
 }
}

