#include "common.h"

/* Identity function: returns its argument unchanged. Used through a function pointer. */
s32 passThroughValue(s32 value) {
    return value;
}
