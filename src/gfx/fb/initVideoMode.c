#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void func_800A2520(void *); /* matched callee */
void func_800A2570(u32); /* matched callee */
extern volatile s32 osTvType;
extern u8 frameBufferSetFlag;
extern s32 viModeNtsc;
extern s32 viModeMpal;
extern s32 screenWidth;
extern s32 screenHeight;

/* One-time video setup: spins forever if osTvType is 0, selects the NTSC VI mode for type 1 and the MPAL mode otherwise, sets the 640x480 screen size, and turns on VI special features 0x82. */ /* One-time video setup: picks the VI mode for the TV type (halts on an unknown type), sets the 640x480 screen size, and turns on the 0x82 VI special features. */ void initVideoMode(void) {
    if (frameBufferSetFlag == 0) {
        if (osTvType == 0) {
            for (;;) {
            }
        }
        if (osTvType == 1) {
            func_800A2520(&viModeNtsc);
        } else {
            func_800A2520(&viModeMpal);
        }
        func_800A2570(0x82U);
        screenWidth = 0x280;
        screenHeight = 0x1E0;
        frameBufferSetFlag = 1;
    }
}

