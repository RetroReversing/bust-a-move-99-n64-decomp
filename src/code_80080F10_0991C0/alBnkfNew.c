#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alBnkfNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 count; u32 banks[1]; } BFile;

/* Relocates a bank file's bank offsets to pointers by adding the file's base address, then patches each non-null bank with waveTable (only for revision 0x4231) */ void alBnkfNew(BFile *file, s32 waveTable) {
    BFile *bankFile;
    u32 fileBase;
    s32 patchTable;
    s32 bankIndex;

    bankFile = file;
    fileBase = (u32)file;
    patchTable = waveTable;
    if (bankFile->revision == 0x4231) {
        for (bankIndex = 0; bankIndex < bankFile->count; bankIndex++) {
            bankFile->banks[bankIndex] += fileBase;
            if (bankFile->banks[bankIndex] != 0) {
                _bnkfPatchBank((void *)bankFile->banks[bankIndex], fileBase, patchTable);
            }
        }
    }
}

