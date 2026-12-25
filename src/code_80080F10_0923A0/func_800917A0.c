#include "common.h"

extern void func_80146398(s32 *);
extern void drawHexValue(s32, s32);
extern s16 menuScrollY;
extern u8 slotActive[];
void func_800917A0(void) {
 s32 vals[4]; s32 base;
 func_80146398(vals);
 base = menuScrollY;
 { s32 y = base + 0x98; if (slotActive[0]) drawHexValue(vals[0], y); }
 { s32 y = base + 0x128; if (slotActive[1]) drawHexValue(vals[1], y); }
 { s32 y = base + 0x1B8; if (slotActive[2]) drawHexValue(vals[2], y); }
 { s32 y = base + 0x248; if (slotActive[3]) drawHexValue(vals[3], y); }
}
