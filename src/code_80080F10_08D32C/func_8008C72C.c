#include "common_local_source_197568495905.h"

typedef struct { int unused; int code; char rest[24]; } Entry;
extern Entry pfsFileTable[];
int func_8008C72C(int arg0) { return pfsFileTable[arg0].code == 0x4E423345; }
