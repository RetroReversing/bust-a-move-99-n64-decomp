#include "common_local_source_197568495974.h"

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
void func_800911EC(s32 x) {
    func_80091068(x);
    WORDS(D_800F9740++, 0xE4A00780, 0);
    WORDS(D_800F9740++, 0xB4000000, 0);
    WORDS(D_800F9740++, 0xB3000000, 0x04000400);
}
