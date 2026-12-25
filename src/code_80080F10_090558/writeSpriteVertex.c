#include "common.h"

/* identical to func_8005F7C8 in Bust A Move 2 (matched), with its names changed by decompdecomp */
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct { s32 unk0; u16 unk4; u16 unk6; char pad8[6]; u8 unkE; u8 unkF; } Src;
typedef struct { s16 unk0; u16 unk2; s16 unk4; u16 unk6; } Org;
extern s16 spriteVertexBase;
extern s16 frameBufferIndex;
extern Vtx spriteVertices[];
extern s16 spriteOffsetX;
extern s16 spriteOffsetY;
void writeSpriteVertex(s32 arg0, s32 arg1, s32 arg2, Src *arg3, s32 arg4, s32 arg5) {
    Vtx *v;
    Vtx *base;
    arg0 += spriteVertexBase + frameBufferIndex * 16;
    base = spriteVertices;
    v = &base[arg0];
    v->x = spriteOffsetX + (arg3->unk4 + arg1);
    v->y = 0xEF - (spriteOffsetY + (arg3->unk6 + arg2));
    v->z = -5;
    v->s = (arg3->unkE + arg4) << 7;
    v->t = (arg3->unkF + arg5) << 7;
    v->r = 0xFF;
    v->g = 0xFF;
    v->b = 0xFF;
    v->a = 0xFF;
}
