#include "common.h"

s32 queueFrameSprite();
extern char cellPosTable[];
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

void func_800B6F60(void)
{
  s16 temp_v0;
  s16 var_s0;
  void *temp_v0_2;
  var_s0 = 0;
  do
  {
    temp_v0_2 = (((s32) (var_s0 << 0x10)) >> 0xE) + cellPosTable;
    queueFrameSprite(0, *((const s16 *) (((char *) temp_v0_2) + 0)), (s16) ((*((const u16 *) (inline_fn(temp_v0_2) + 2))) - 0x18), 0, 0, 0xB6, 0x3FC);
    temp_v0 = var_s0 + 1;
    var_s0 = temp_v0;
  }
  while (temp_v0 < 0x1C);
}
