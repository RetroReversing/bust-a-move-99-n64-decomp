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

M2C_UNK __resetPerfChanState(void *, s32);                 /* extern */
M2C_UNK setInstChanState(void *, s32, s32);            /* extern */

/* Resets each voice channel of the player (count at +0x34) and assigns the first non-zero instrument pointer found in the bank. */
void __initFromBank(void *player, void *bank) {
int __repair_literal;

    s32 instPtr;
    s32 chanIndex;
    void *entry;

    entry = bank;
    do {
        instPtr = M2C_FIELD(entry, s32 *, 0xC);
        entry += 4;
    } while (instPtr == 0);
    chanIndex = 0;
__repair_literal = 0;

    if ((s32) M2C_FIELD(player, u8 *, 0x34) > __repair_literal) {
        do {
            __resetPerfChanState(player, chanIndex);
            setInstChanState(player, instPtr, chanIndex);
            chanIndex += 1;
        } while (chanIndex < (s32) M2C_FIELD(player, u8 *, 0x34));
    }
    if (M2C_FIELD(bank, s32 *, 8) != 0) {
        __resetPerfChanState(player, chanIndex);
        setInstChanState(player, M2C_FIELD(bank, s32 *, 8), 9);
    }
}

