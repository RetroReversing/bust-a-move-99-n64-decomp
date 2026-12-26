#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK emptySlotPickHook();                            /* extern */
M2C_UNK drawSlotCounter(M2C_UNK);                     /* extern */
M2C_UNK drawCharacterSelectHeader();                            /* extern */
M2C_UNK drawSlotSprites();                            /* extern */
M2C_UNK drawSlotPortraits();                            /* extern */
M2C_UNK drawSlotMarks(s16);                         /* extern */
M2C_UNK drawSlotHighlights();                            /* extern */
extern s16 slotPickedMask;

/* Draws one frame of the character select screen: slot highlights, portraits, marks, header, then the slot counter. */ void drawCharacterSelectScreen(void) {
    emptySlotPickHook();
    drawSlotHighlights();
    drawSlotSprites();
    drawSlotPortraits();
    drawSlotMarks(slotPickedMask);
    drawCharacterSelectHeader();
    drawSlotCounter(0);
}

