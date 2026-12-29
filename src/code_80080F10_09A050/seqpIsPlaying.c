#include "common.h"

/* Returns non-zero while the sequence player's playing flag (at offset 44) is set. */ int seqpIsPlaying(char *seqPlayer) { return *(int *)(seqPlayer + (44)); }
