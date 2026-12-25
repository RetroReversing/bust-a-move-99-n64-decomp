#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 playSoundEffect();
extern char saveSlotInfo[];

/* Moves the save-slot cursor by one, skipping past slots flagged in saveSlotInfo, and wraps it within 0..lastIndex. */ s16 stepSaveSlotCursor(s16 cursor, s16 lastIndex, s32 slotIndex) {
    s16 newCursor;
    s32 slotOffset;
    s32 cursorCheck;
    u32 *slotFlags;
    char *slotInfoBase;

    slotInfoBase = saveSlotInfo;

    slotOffset = (s32) (slotIndex << 0x10) >> 0xE;
    slotFlags = slotOffset + slotInfoBase;
    newCursor = cursor;
    if (((u32) *slotFlags >> 0xB) & 1) {
        playSoundEffect(0x1A);
        newCursor = cursor - 1;
    }
    if (((u32) *slotFlags >> 0xA) & 1) {
        playSoundEffect(0x1A);
        newCursor += 1;
    }
    cursorCheck = (newCursor * 0x10000) >> 0x10;
    if (cursorCheck < 0) {
        newCursor = lastIndex;
    } else if (lastIndex < cursorCheck) {
        newCursor = 0;
    }
    return newCursor;
}
