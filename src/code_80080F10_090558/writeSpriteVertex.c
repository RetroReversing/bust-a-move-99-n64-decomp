#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8005F7C8 in Bust A Move 2 (matched), with its names changed by decompdecomp */
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct { s32 unk0; u16 unk4; u16 unk6; char pad8[6]; u8 unkE; u8 unkF; } Src;
typedef struct { s16 unk0; u16 unk2; s16 unk4; u16 unk6; } Org;
extern s16 spriteVertexBase;
extern s16 frameBufferIndex;
extern Vtx spriteVertices[];
extern s16 spriteOffsetX;
extern s16 spriteOffsetY;
/* Writes one sprite corner into the vertex buffer at the frame's vertex slot: position from the sprite source plus screen offset (y flipped against 0xEF), texture coords in 1/128 units, and full white. */ void writeSpriteVertex(s32 vertexIndex, s32 dx, s32 dy, Src *src, s32 u, s32 vCoord) {
    Vtx *vertex;
    Vtx *vertexArray;
    vertexIndex += spriteVertexBase + frameBufferIndex * 16;
    vertexArray = spriteVertices;
    vertex = &vertexArray[vertexIndex];
    vertex->x = spriteOffsetX + (src->unk4 + dx);
    vertex->y = 0xEF - (spriteOffsetY + (src->unk6 + dy));
    vertex->z = -5;
    vertex->s = (src->unkE + u) << 7;
    vertex->t = (src->unkF + vCoord) << 7;
    vertex->r = 0xFF;
    vertex->g = 0xFF;
    vertex->b = 0xFF;
    vertex->a = 0xFF;
}

