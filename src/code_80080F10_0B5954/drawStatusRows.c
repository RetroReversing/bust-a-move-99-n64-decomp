#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 gStatusRow0Y;
extern u8 gStatusRow1Y;
extern u8 gStatusValueA;
extern s32 gStatusLabels[];
extern u8 gStatusLabelOffset;
extern u8 gUseAltStatusValue;
extern u8 scoreLowByte;
void drawGlyphText(s32, s32, s32, s32, s32);
void formatTwoDigits(s32, s8 *);

/* Draws the two status rows: a label and a value in each, with the value text formatted from the chosen source. */ void drawStatusRows(void) {
    s32 valueText;
    s32 row0Y;
s32 __repair_phase_temp_s0;
    s32 labelIndex;

    row0Y = gStatusRow0Y + 0x84;
    drawGlyphText(0x90, row0Y, gStatusLabels[11], 0, 2);
    drawGlyphText(0xB0, row0Y, gStatusLabels[gStatusLabelOffset + 7], 1, 1);
    if (gUseAltStatusValue != 0) {
        formatTwoDigits(gStatusValueA, (s8 *)&valueText);
        labelIndex = 14;
    } else {
        formatTwoDigits(scoreLowByte, (s8 *)&valueText);
        labelIndex = 12;
    }
    __repair_phase_temp_s0 = gStatusRow1Y + 0x84;
    drawGlyphText(0x90, __repair_phase_temp_s0, gStatusLabels[labelIndex], 0, 2);
    drawGlyphText(0xB0, __repair_phase_temp_s0, (s32)&valueText, 1, 1);
}
