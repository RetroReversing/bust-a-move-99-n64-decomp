#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

void setDisplayListBuffer(s32 *buffer);
void pakMenuSetup(void);
void pakMenuLoop(void);
extern s32 slotDisplayLists;

/* Runs the controller pak menu: points the display list buffer at the slot lists, sets up the menu, then runs its loop. */
void runPakMenu(void) {
    setDisplayListBuffer(&slotDisplayLists);
    pakMenuSetup();
    pakMenuLoop();
}

