#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Returns non-zero while the sequence player's playing flag (at offset 44) is set. */ int seqpIsPlaying(char *seqPlayer) { return *(int *)(seqPlayer + (44)); }
