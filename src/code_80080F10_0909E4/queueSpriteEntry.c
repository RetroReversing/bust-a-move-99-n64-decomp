#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
s32 framebufferPixelAddr(s16, s16);
M2C_UNK queueDrawCommand(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK insertSpriteEntry(void *);
extern void *drawPayloadCursor;
extern s32 spriteListHead;
extern u16 spriteOffsetX;
extern u16 spriteOffsetY;

typedef struct {
    char pad0[0x4];
    u16 m4;
    u16 m6;
    u16 m8;
    u16 mA;
    u16 mC;
    u8 mE;
    u8 mF;
    s16 m10;
    s16 m12;
} Rec_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    u16 m4;
    u16 m6;
    u8 m8;
    u8 m9;
    u16 mA;
    s32 mC;
} Rec_temp;

/* Takes a 0x18-byte entry from the sprite pool, fills it from spriteDef at the current draw mode, and hands it to insertSpriteEntry. */ void queueSpriteEntry(void *spriteDef, s32 drawMode) {
    s32 pixelAddr;
    void *entry;

    if (spriteListHead == 0) {
        queueDrawCommand(7, drawMode, 0);
    }
    entry = drawPayloadCursor;
    drawPayloadCursor = (char *)entry + 0x18;
    pixelAddr = framebufferPixelAddr(((Rec_arg0 *)spriteDef)->m10, ((Rec_arg0 *)spriteDef)->m12);
    ((Rec_temp *)entry)->m0 = (s16)(((Rec_arg0 *)spriteDef)->m4 + spriteOffsetX);
    ((Rec_temp *)entry)->m2 = (s16)(((Rec_arg0 *)spriteDef)->m6 + spriteOffsetY);
    ((Rec_temp *)entry)->mC = pixelAddr;
    ((Rec_temp *)entry)->m4 = ((Rec_arg0 *)spriteDef)->m8;
    ((Rec_temp *)entry)->m6 = ((Rec_arg0 *)spriteDef)->mA;
    ((Rec_temp *)entry)->mA = ((Rec_arg0 *)spriteDef)->mC;
    ((Rec_temp *)entry)->m8 = ((Rec_arg0 *)spriteDef)->mE;
    ((Rec_temp *)entry)->m9 = ((Rec_arg0 *)spriteDef)->mF;
    insertSpriteEntry(entry);
}

