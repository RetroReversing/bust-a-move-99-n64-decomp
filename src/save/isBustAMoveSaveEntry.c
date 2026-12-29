#include "common_local_source_197568495905.h"

typedef struct { int unused; int code; char rest[24]; } Entry;
extern Entry pfsFileTable[];

/* Returns nonzero if file table entry arg0 carries the game's save code ("NB3E"). */
int isBustAMoveSaveEntry(int entryIndex) {
    return pfsFileTable[entryIndex].code == 0x4E423345;
}
