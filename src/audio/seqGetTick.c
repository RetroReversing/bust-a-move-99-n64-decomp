#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Returns the sequence's current tick counter, stored at offset 12 of the sequence struct. */ int seqGetTick(char *seq) { return *(int *)(seq + (12)); }
