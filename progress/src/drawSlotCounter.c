void drawSecondsCounter(s16, s32, s16);
extern s16 slotFlags;
extern u8 slotDrawState;
extern s32 D_80136828;

/* Draws the slot timer's seconds counter, placed according to the current slot layout (slotFlags) and draw state. */ void drawSlotCounter(s16 timer) {
    s32 labelX;
    s32 labelY;

    if (slotFlags != 1) {
        labelX = 0xE8;
        if (slotFlags == 3) {
            labelX = 0x90;
        }
        labelY = 0x94;
    } else {
        labelX = 0x38;
        labelY = 0x94;
    }
    if ((slotDrawState == 1 || slotDrawState == 3) && D_80136828 == 0) {
        labelY -= 0x10;
    }
    drawSecondsCounter(timer, labelX, labelY);
}
