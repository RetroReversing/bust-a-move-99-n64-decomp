#include "common.h"

void *getCurrentRenderSlot();
s32 queueSpriteDraw();
extern s16 D_80136854, slideProgress;
typedef struct { char pad[4]; s16 m4, m6; } Rec;
void setSpriteScreenPos(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 x = D_80136854; s32 y;
 ((Rec *)arg0)->m4 = arg1 - x - 0xA0;
 y = slideProgress;
 ((Rec *)arg0)->m6 = arg2 - y - 0x78;
 queueSpriteDraw(arg0,getCurrentRenderSlot(),arg4,(s16)arg5);
}
