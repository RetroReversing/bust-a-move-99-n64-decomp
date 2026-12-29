#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u8 pad[8];
    u8 vx;
    u8 fracX;
    u8 vy;
    u8 fracY;
    s16 x;
    s16 y;
} MoveRec;

/* Moves a sprite by its sign-magnitude 4.4 velocities, keeping the fractions. */
/**
 * Sprite position update with 4.4 fixed-point velocity.
 */
void moveSpriteByVelocity(MoveRec *sprite) {
    s32 frac;
    frac = sprite->fracX;
    if (!(sprite->vx & 0x80)) { sprite->fracX = ((sprite->vx & 0x7F) + frac) & 0xF; sprite->x += ((sprite->vx & 0x7F) + frac) >> 4; } else { sprite->fracX = ((sprite->vx & 0x7F) + frac) & 0xF; sprite->x -= ((sprite->vx & 0x7F) + frac) >> 4; }
    frac = sprite->fracY;
    if (!(sprite->vy & 0x80)) { sprite->fracY = ((sprite->vy & 0x7F) + frac) & 0xF; sprite->y += ((sprite->vy & 0x7F) + frac) >> 4; } else { sprite->fracY = ((sprite->vy & 0x7F) + frac) & 0xF; sprite->y -= ((sprite->vy & 0x7F) + frac) >> 4; }
}

