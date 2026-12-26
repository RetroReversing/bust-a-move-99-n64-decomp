#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void guMtxIdentF(f32 (*)[4]);

/* Builds an orthographic projection matrix in m for the box left..right, bottom..top, near..far, then multiplies every entry by scale. */
void guOrthoF(f32 m[4][4], f32 left, f32 right, f32 bottom, f32 top, f32 near, f32 far, f32 scale) {
    s32 i;
    s32 j;
    guMtxIdentF(m);
    m[0][0] = 2 / (right - left);
    m[1][1] = 2 / (top - bottom);
    m[2][2] = -2 / (far - near);
    m[3][0] = -(right + left) / (right - left);
    m[3][1] = -(top + bottom) / (top - bottom);
    m[3][2] = -(far + near) / (far - near);
    m[3][3] = 1;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] *= scale;
        }
    }
}

