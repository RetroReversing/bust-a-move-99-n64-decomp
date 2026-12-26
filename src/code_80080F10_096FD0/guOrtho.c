#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to guOrtho in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800495F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(void *);
void guMtxF2L(void *, void *);

/* Builds an orthographic projection (left/right, bottom/top, near/far) into the
   Mtx m, scaled by scale. */
void guOrtho(void *m, float left, float right, float bottom, float top, float near, float far, float scale) {
    float projection[4][4];
    float *elem = &projection[0][0];
    int row, col;
    guMtxIdentF(elem);
    projection[0][0] = 2/(right-left);
    projection[1][1] = 2/(top-bottom);
    projection[2][2] = -2/(far-near);
    projection[3][0] = -(right+left)/(right-left);
    projection[3][1] = -(top+bottom)/(top-bottom);
    projection[3][2] = -(far+near)/(far-near);
    projection[3][3] = 1;
    for (row=0; row<4; row++, elem+=4) {
        col = 0;
        while (col < 4) {
            elem[col] *= scale;
            col++;
        }
    }
    guMtxF2L(projection, m);
}

