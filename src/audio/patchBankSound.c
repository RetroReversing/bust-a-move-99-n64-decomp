#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to patchBankSound in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to patchBankSound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void patchBankWaveTable(u32, u32, u32);
/* Relocates a bank sound's envelope, keymap and wavetable pointers by the bank offset, once per sound (flags marks it done). */ void patchBankSound(PR_BankSound *sound,u32 bankOffset,u32 waveOffset) { if (!sound->flags) { sound->flags=1; sound->envelope+=bankOffset; sound->keymap+=bankOffset; sound->wavetable+=bankOffset; patchBankWaveTable(sound->wavetable,bankOffset,waveOffset); } }

