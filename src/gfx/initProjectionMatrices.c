#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32); void guRotate(void *, f32, f32, f32, f32); void osWritebackDCache(void *, s32);
extern u8 modelMatrix[], projMatrix[];
/* Sets up the 320x240 orthographic projection and an identity model matrix, then writes both back to RAM for the RSP. */ /* Sets up the 320x240 orthographic projection and an identity model matrix, then writes both back to RAM for the RSP. */ void initProjectionMatrices(void) {
    guOrtho(projMatrix, 0.0f, 320.0f, 0.0f, 240.0f, 1.0f, 10.0f, 1.0f);
    guRotate(modelMatrix, 0.0f, 0.0f, 0.0f, 1.0f);
    osWritebackDCache(projMatrix, 0x40);
    osWritebackDCache(modelMatrix, 0x40);
}

