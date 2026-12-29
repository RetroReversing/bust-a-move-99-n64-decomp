#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueMenuSprite();
s32 drawMenuText();
extern char characterSelectTitle[];
extern char D_800B86E8[];
extern s16 slotActiveMask;
extern s32 D_80136828;

/* Draws the character select title, then two sprite panels when slotActiveMask is 3. */ void drawCharacterSelectHeader(void) {
    s32 var_a2;

    if (D_80136828 != 0) {
        var_a2 = 0x20;
      drawMenuText(characterSelectTitle, 0x20, var_a2, 0xBB, 0x14);
    } else {
        var_a2 = 8;
      drawMenuText(characterSelectTitle, 0x20, var_a2, 0xBB, 0x14);
    }
    if (slotActiveMask == 3) {
        queueMenuSprite(D_800B86E8, 0x80, 0x48, 0xB9, 0x14, 0);
        queueMenuSprite(D_800B86E8 - 0x24, 0x78, 0x40, 0xB9, 0x14, 0);
    }
}

