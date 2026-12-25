#include "common.h"

/* Returns the sequence's current tick counter, stored at offset 12 of the sequence struct. */ int seqGetTick(char *seq) { return *(int *)(seq + (12)); }
