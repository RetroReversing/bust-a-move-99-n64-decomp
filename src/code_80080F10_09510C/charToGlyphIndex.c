#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 charToGlyphIndex(s32 arg0, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if ((u32) (arg0 - 0x30) < 0xAU) {
        return arg0 - 0x20;
    }
    if ((u32) (arg0 - 0x41) < 0x1AU) {
        return arg0 - 0x27;
    }
    switch (arg0) {
    case 0x21:
        var_a1 = 0x34;
        break;
    case 0x22:
        var_a1 = 0x35;
        break;
    case 0x23:
        var_a1 = 0x36;
        break;
    case 0x27:
        var_a1 = 0x37;
        break;
    case 0x2A:
        var_a1 = 0x38;
        break;
    case 0x2B:
        var_a1 = 0x39;
        break;
    case 0x2C:
        var_a1 = 0x3A;
        break;
    case 0x2D:
        var_a1 = 0x3B;
        break;
    case 0x2E:
        var_a1 = 0x3C;
        break;
    case 0x2F:
        var_a1 = 0x3D;
        break;
    case 0x3A:
        var_a1 = 0x3E;
        break;
    case 0x3D:
        var_a1 = 0x3F;
        break;
    case 0x3F:
        var_a1 = 0x40;
        break;
    case 0x40:
        var_a1 = 0x41;
        break;
    case 0x20:
        var_a1 = 0x80;
        break;
    }
    return var_a1;
}

