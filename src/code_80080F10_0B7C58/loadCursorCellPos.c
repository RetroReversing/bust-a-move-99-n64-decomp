#include "common_local_source_197568496549.h"

typedef struct { s16 x; s16 y; } Pos;
extern Pos D_800BCE00[];
extern s16 D_800ECFF0;
extern s32 D_800E2130;
extern s32 D_800E2134;
extern s16 D_800E31F4;
extern s16 D_800E31FA;
void loadCursorCellPos(void) {
    D_800E2130 = D_800BCE00[D_800ECFF0].x;
    D_800E2134 = D_800BCE00[D_800ECFF0].y;
    D_800E31F4 = D_800E2130 - 0x60;
    D_800E31FA = D_800E2130 + 0x60;
}
