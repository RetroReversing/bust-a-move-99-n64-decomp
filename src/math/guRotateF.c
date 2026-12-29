#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
f32 __cosf(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float sinf(float angle);
extern float __cosf(float angle);
/* Builds a 4x4 float matrix that rotates by angle (degrees) about the axis (x, y, z).
   The axis is normalised first; the result is written into mf. */
void guRotateF(float mf[4][4], float angle, float x, float y, float z)
{
	static float	degToRad = 3.1415926 / 180.0;
	float	sinAngle;
	float	cosAngle;
	float	xyTerm, yzTerm, zxTerm, axisTerm;

	guNormalize(&x, &y, &z);
	angle *= degToRad;
	sinAngle = sinf(angle);
	cosAngle = __cosf(angle);
	axisTerm = (1 - cosAngle);
	xyTerm = x * y * axisTerm;
	yzTerm = y * z * axisTerm;
	zxTerm = z * x * axisTerm;

	guMtxIdentF(mf);

	axisTerm = x * x;
	mf[0][0] = axisTerm + cosAngle * (1 - axisTerm);
	mf[2][1] = yzTerm - (x * sinAngle);
	mf[1][2] = yzTerm + (x * sinAngle);

	axisTerm = y * y;
	mf[1][1] = axisTerm + cosAngle * (1 - axisTerm);
	mf[2][0] = zxTerm + (y * sinAngle);
	mf[0][2] = zxTerm - (y * sinAngle);

	axisTerm = z * z;
	mf[2][2] = axisTerm + cosAngle * (1 - axisTerm);
	mf[1][0] = xyTerm - (z * sinAngle);
	mf[0][1] = xyTerm + (z * sinAngle);
}
