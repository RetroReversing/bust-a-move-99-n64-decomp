#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u16 a; u8 b; u8 c; u16 w; u16 h; } SpriteDef;
typedef struct {
  s32 m0; s16 m4; s16 m6; u16 m8; u16 mA; s16 mC; u8 mE; u8 mF; s16 m10; s16 m12;
} SpriteDraw;
s32 getCurrentRenderSlot(void);
s32 queueSpriteDraw(SpriteDraw *, s32, s16, s32);
extern SpriteDef frameTileDefs[];
extern SpriteDraw frameTileDraw;

/* Queues one frame tile sprite centred on (centerX, centerY). tileIndex picks its size and atlas cell, atlasSlot its position in the texture sheet, and highlight adds a colour tint. */
void drawFrameTile(s16 tileIndex, s32 centerX, s32 centerY, s16 flag, s16 highlight, s16 atlasSlot, s16 layer) {
    s32 drawMode;
    SpriteDef *tiles = frameTileDefs;
    SpriteDef *def = &tiles[tileIndex];

    frameTileDraw.m4 = centerX - 0xA0;
    frameTileDraw.m6 = centerY - 0x78;
    drawMode = 0;
    frameTileDraw.m8 = def->w;
    frameTileDraw.mA = def->h;
    frameTileDraw.mC = ((s16)((*(u16 *)&def->b & 0x100)) >> 4) | ((def->a & 0x3FF) >> 6);
    frameTileDraw.mE = (def->a & 0x3F) * 4;
    frameTileDraw.mF = def->c;
    frameTileDraw.m10 = (s16)(atlasSlot % 4) * 16 + 0x3C0;
    frameTileDraw.m12 = atlasSlot / 4 + 0x80;
    if (flag != 0) {
        frameTileDraw.m0 = 0x40;
        drawMode = 1;
    } else {
        frameTileDraw.m0 = 0x08000040;
    }
    switch (highlight) {
    case 1:
        frameTileDraw.m0 = (frameTileDraw.m0 & 0x08000040) | 0x800000;
        drawMode = 2;
        break;
    case 2:
        frameTileDraw.m0 = (frameTileDraw.m0 & 0x08000040) | 0x400000;
        drawMode = 2;
        break;
    }
    queueSpriteDraw(&frameTileDraw, getCurrentRenderSlot(), layer, drawMode);
}
