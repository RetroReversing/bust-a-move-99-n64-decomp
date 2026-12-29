#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to guRotate in TWINE (local match library) (matched), with its names changed by decompdecomp */
f32 __cosf(f32);
typedef struct { f32 m[4][4]; } Mtx;
extern f32 D_8007A040;
void guNormalize(f32 *,f32 *,f32 *);
void guMtxIdentF(f32 [4][4]);
void guMtxF2L(f32 [4][4],Mtx *);
f32 sinf(f32); f32 __cosf(f32);

/* Builds a rotation matrix of angle (in degrees) about the axis (x, y, z) and stores it in m. */
/* Builds a rotation matrix of angle (in degrees) about the axis (x, y, z) and stores it in m. */ void guRotate(Mtx *m, f32 angleDeg, f32 axisX, f32 axisY, f32 axisZ) {
    f32 rot[4][4];
    f32 pad[2];
    f32 unitX;
    f32 unitY;
    f32 unitZ;
    f32 sinAngle;
    f32 cosAngle;
    f32 xyOneMinusCos;
    f32 yzOneMinusCos;
    f32 zxOneMinusCos;
    f32 t;
    f32 (*r)[4];

    unitX = axisX;
    unitY = axisY;
    unitZ = axisZ;
    guNormalize(&unitX, &unitY, &unitZ);
    angleDeg = angleDeg * D_8007A040;
    sinAngle = sinf(angleDeg);
    cosAngle = __cosf(angleDeg);
    t = 1.0f - cosAngle;
    xyOneMinusCos = (unitX * unitY) * t;
    yzOneMinusCos = (unitY * unitZ) * t;
    zxOneMinusCos = (unitZ * unitX) * t;
    r = rot;
    guMtxIdentF(r);
    t = unitX * unitX;
    r[0][0] = t + (cosAngle * (1.0f - t));
    r[2][1] = yzOneMinusCos - (unitX * sinAngle);
    r[1][2] = yzOneMinusCos + (unitX * sinAngle);
    t = unitY * unitY;
    r[1][1] = t + (cosAngle * (1.0f - t));
    r[2][0] = zxOneMinusCos + (unitY * sinAngle);
    r[0][2] = zxOneMinusCos - (unitY * sinAngle);
    t = unitZ * unitZ;
    r[2][2] = t + (cosAngle * (1.0f - t));
    r[1][0] = xyOneMinusCos - (unitZ * sinAngle);
    r[0][1] = xyOneMinusCos + (unitZ * sinAngle);
    guMtxF2L(r, m);
}

