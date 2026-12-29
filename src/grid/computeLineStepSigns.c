#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Point16;
extern s16 lineStepCount;
extern s16 lineEndX;
extern s16 lineEndY;
extern Point16 lineStart;

/* Turns the line from lineStart to (lineEndX, lineEndY) into per-axis step counts. Runs lineStepCount steps of a
 * Bresenham walk along the major axis. Each output is a step count with bit 7 set when that axis moves negative. */
void computeLineStepSigns(void) {
    s16 dx;
    s16 dy;
    u8 negX;
    u8 negY;
    u8 stepX;
    u8 stepY;

    if (lineEndX > lineStart.x) {
        dx = lineEndX - lineStart.x;
        negX = 1;
    } else {
        dx = lineStart.x - lineEndX;
        negX = 0;
    }
    if (lineEndY > lineStart.y) {
        dy = lineEndY - lineStart.y;
        negY = 1;
    } else {
        dy = lineStart.y - lineEndY;
        negY = 0;
    }
    stepX = 0;
    stepY = 0;
    lineEndX = dx;
    lineEndY = dy;
    if (dy >= dx) {
        while (--lineStepCount >= 0) {
            stepY++;
            lineEndY -= (dx << 1);
            if (lineEndY < 0) {
                stepX++;
                lineEndY += (dy << 1);
            }
        }
    } else {
        while (--lineStepCount >= 0) {
            stepX++;
            lineEndX -= (dy << 1);
            if (lineEndX < 0) {
                stepY++;
                lineEndX += (dx << 1);
            }
        }
    }
    if (negX) {
        lineEndX = stepX | 0x80;
    } else {
        lineEndX = stepX;
    }
    if (negY) {
        lineEndY = stepY | 0x80;
    } else {
        lineEndY = stepY;
    }
}
