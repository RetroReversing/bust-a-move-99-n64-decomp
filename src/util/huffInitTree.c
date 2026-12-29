#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#define N_CHAR 0x13A
#define T (N_CHAR * 2 - 1)
#define R (T - 1)
extern u16 huffFreq[];
extern s16 huffParent[];
extern s16 huffSon[];

/* Sets up the LZHUF Huffman tree before decoding: each leaf starts with frequency 1, internal nodes are built
 * from pairs of lower nodes, and the root sentinel gets the maximum frequency. */
void huffInitTree(void) {
    s16 idx;
    s16 node;

    for (idx = 0; idx < N_CHAR; idx++) {
        huffFreq[idx] = 1;
        huffSon[idx] = idx + T;
        huffParent[idx + T] = idx;
    }
    idx = 0;
    node = N_CHAR;
    while (node <= R) {
        huffFreq[node] = huffFreq[idx] + huffFreq[idx + 1];
        huffSon[node] = idx;
        huffParent[idx] = huffParent[idx + 1] = node;
        idx += 2;
        node++;
    }
    huffFreq[T] = 0xFFFF;
    huffParent[R] = 0;
}
