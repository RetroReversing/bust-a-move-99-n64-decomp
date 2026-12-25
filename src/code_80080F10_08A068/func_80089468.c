#include "common_local_source_197568495775.h"

extern u8 D_800ECDCE;
typedef struct { u8 pad[0xC]; s16 x; s16 y; } PosRec;

void func_80089468(s16 *col, s16 *row, PosRec *rec) {
    s16 n; s16 n2;
    s16 v;
    s16 left;

    n = 0;
    v = rec->y + 7;
    while (1) {
        if (v < 14) break;
        v -= 14;
        n++;
    }
    *row = n;
    if (!(D_800ECDCE & 2)) {
        if (n & 1) {
            left = 0x10;
        } else {
            left = 0x18;
        }
    } else {
        if (n & 1) {
            left = 0x18;
        } else {
            left = 0x10;
        }
    }
    n2 = 0;
    v = rec->x + 8;
    if (v >= left) {
        v -= left;
        n2 = 1;
    }
    while (1) {
        if (v < 16) break;
        v -= 16;
        n2++;
    }
    *col = n2;
}
