#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 lcgRand();
extern s32 randomWalkIndex;
extern f64 randIndexScale;
extern f64 randWeightScale;
extern f64 randomWeightTable[];

/* Steps a random walk over randomWeightTable: the entry at the current index, scaled by
 * randIndexScale, picks the next index, and that entry gets a fresh random weight. Returns
 * the weight at the new index times scale. */
s16 nextRandomWeight(s16 scale) {
    f64 weight;
    s32 nextIndex;
    s32 curIndex;

    curIndex = randomWalkIndex;
    nextIndex = (s32) (randomWeightTable[curIndex] * randIndexScale);
    randomWalkIndex = nextIndex;
    weight = randomWeightTable[nextIndex];
    randomWeightTable[randomWalkIndex] = (f64) lcgRand() * randWeightScale;
    return (s16) (s32) (weight * (f64) scale);
}

