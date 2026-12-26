#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 pakMenuCursor;
extern char gPakMenuItemEnabled[];

/**
 * Name cursor advance locals
 */
void advancePakMenuCursor(void) {
    u16 *__base_D_800FBBD8;
    char *__base_D_800FBBE8;
    s32 tries;
    u16 nextCursor;

    tries = 0;
for (;;)
{
    __base_D_800FBBD8 = &pakMenuCursor;
    nextCursor = (*__base_D_800FBBD8) + 1;
    (*__base_D_800FBBD8) = nextCursor;
    if ((s16) nextCursor == 0xD) {
        (*__base_D_800FBBD8) = 0;
    }
    tries += 1;
    __base_D_800FBBE8 = gPakMenuItemEnabled;
    if ((*((s16) (*__base_D_800FBBD8) + __base_D_800FBBE8) == 0)) { if ((tries < 0xD)) {
        continue;
    } }
break;
}
}

