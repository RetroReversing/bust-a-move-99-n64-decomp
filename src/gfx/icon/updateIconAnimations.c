#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 period; s16 timer; s16 count; s16 idx; s16 x8; s16 padA[3]; } Anim;
extern Anim iconAnims[];
extern s32 iconAnim0Frames[];
extern s32 iconFramesB[];
extern s32 iconFramesC[];
void func_800861C8(s32, s16);

/* Steps each of the three icon animations: when a timer runs out it resets it to its period, advances to the next frame (wrapping at count) and draws that frame's icon. */
void updateIconAnimations(void) {
    s16 i;
    s16 frame;
    for (i = 0; i < 3; i++) {
        if (--iconAnims[i].timer == 0) {
            iconAnims[i].timer = iconAnims[i].period;
            iconAnims[i].idx++;
            if (iconAnims[i].idx >= iconAnims[i].count) {
                iconAnims[i].idx = 0;
            }
            frame = iconAnims[i].idx;
            switch (i) {
            case 0:
                func_800861C8(iconAnim0Frames[frame], iconAnims[0].x8);
                break;
            case 1:
                func_800861C8(iconFramesB[frame], iconAnims[1].x8);
                break;
            case 2:
                func_800861C8(iconFramesC[frame], iconAnims[2].x8);
                break;
            }
        }
    }
}
