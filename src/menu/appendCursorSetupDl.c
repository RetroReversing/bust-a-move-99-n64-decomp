#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
extern Gfx *D_800F9740;
void func_80091068(s32);
/* Appends the cursor's display-list setup: loads its images at cursorX, then emits three RDP state commands. */ void appendCursorSetupDl(s32 cursorX) {
    func_80091068(cursorX);
    WORDS(D_800F9740++, 0xE4A00780, 0);
    WORDS(D_800F9740++, 0xB4000000, 0);
    WORDS(D_800F9740++, 0xB3000000, 0x04000400);
}

