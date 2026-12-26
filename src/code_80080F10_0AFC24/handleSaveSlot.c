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

M2C_UNK storeSaveRecord(void);                         /* extern */
M2C_UNK loadSaveRecord(void);                         /* extern */
s16 stepSaveSlotCursor(s16, M2C_UNK, s16);               /* extern */
M2C_UNK updateSaveSlotPanel();                    /* extern */
extern s32 padPressedBits[];
extern s16 saveSlotMode;
extern s16 saveMenuScreen;

/* Handles a save slot on the save screen: runs the current load, save or erase action when the slot is marked in use, otherwise advances the save-menu mode; always returns 0. */ s32 handleSaveSlot(s16 slot) {
    volatile u64 scratch;
    if (saveMenuScreen == 0x140) {
        if (((u32) padPressedBits[slot] >> 0xF) & 1) {
            switch (saveSlotMode) {                   /* irregular */
            case 0:
                loadSaveRecord();
                break;
            case 1:
                storeSaveRecord();
                break;
            case 2:
                updateSaveSlotPanel(slot);
                break;
            }
        } else {
            saveSlotMode = stepSaveSlotCursor(saveSlotMode, 2, slot);
        }
    } else {
        updateSaveSlotPanel(slot);
        saveSlotMode = 0;
    }
    return 0;
}

