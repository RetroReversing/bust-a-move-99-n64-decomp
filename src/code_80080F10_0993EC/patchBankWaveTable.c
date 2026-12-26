#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to patchBankWaveTable in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankWaveTable in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 base; s32 len; u8 type,flags; u16 pad; u32 loop,book; } PR_WaveTable;
/* Relocates one wave table entry by adding the bank and wave offsets, once per table (flags marks it done). */ void patchBankWaveTable(PR_WaveTable *wave,u32 bankOffset,u32 waveOffset) { if(!wave->flags) { wave->flags=1; wave->base+=waveOffset; if(wave->type==0) { wave->book+=bankOffset; if(wave->loop) wave->loop+=bankOffset; } else if(wave->type==1) { if(wave->loop) wave->loop+=bankOffset; } } }

