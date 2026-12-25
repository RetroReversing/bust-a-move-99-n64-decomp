#include "common.h"

extern s32 D_800FA0D8;
void playSeqRequest(s32 *, s16);
void seqResetState(void);
void seqSetStateDone(void);
void func_8008A9F0(s32 arg0, s32 *arg1, u8 *arg2) {
 switch (arg0) {
 case 1: *arg2 = 0x80; return;
 case 2: D_800FA0D8 = *arg1; return;
 case 3: playSeqRequest(arg1, arg2 != NULL ? *(s16 *)arg2 : 0); return;
 case 8: seqResetState(); return;
 case 9: seqSetStateDone();
 default: return;
 }
}
