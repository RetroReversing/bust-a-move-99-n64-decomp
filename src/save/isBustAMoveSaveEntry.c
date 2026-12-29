#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { int unused; int code; char rest[24]; } Entry;
extern Entry pfsFileTable[];

/* Returns nonzero if file table entry arg0 carries the game's save code ("NB3E"). */
int isBustAMoveSaveEntry(int entryIndex) {
    return pfsFileTable[entryIndex].code == 0x4E423345;
}

