#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Sets the 4x4 float matrix mtx to the identity: 1.0 on the diagonal, 0 elsewhere. */
void guMtxIdentF(s32 *mtx)
{
  s32 row;
  s32 col;
  s32 *p;
  s32 *diag;
  f32 one;

  row = 0;
  one = 1.0f;
  diag = mtx;
  do {
    col = 0;
    p = mtx;
    do {
      if (row == col) {
        *(f32 *)diag = one;
      } else {
        *p = 0;
      }
      col++;
      p++;
    } while (col < 4);
    diag += 5;
    row++;
    mtx += 4;
  } while (row < 4);
}
