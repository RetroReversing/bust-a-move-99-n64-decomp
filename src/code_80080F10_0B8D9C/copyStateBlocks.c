#include "common_local_source_197568496568.h"

extern char D_800BCF9C[];
extern char iconAnims[];

typedef struct { s32 w[4]; } Blk16;

/* Copies three 16-byte state blocks from D_800BCF9C to iconAnims. */ void copyStateBlocks(void) {
    s16 blockIndex;
    s32 byteOffset;

    blockIndex = 0;
    do {
        byteOffset = (s32) (blockIndex << 16) >> 12;
        *(Blk16 *) (iconAnims + byteOffset) = *(Blk16 *) (D_800BCF9C + byteOffset);
        blockIndex = blockIndex + 1;
    } while (blockIndex < 3);
}
