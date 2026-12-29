#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 file_size; u32 game_code; u16 company_code; u8 ext_name[4]; u8 game_name[16]; } OSPfsState;
s32 isNB3ETag(u32);
void drawPakNumberLabel(s32, s32, s32);
void drawPakBlockCount(s32, s32, s32);
void setMenuFillColor(u32);
void drawFillBar(s32, s32, s32);
void setTextPosition(s32, s32);
void advanceTextPosX(void);
void drawFontChar(u8, u16, u16);
void drawFontText(u8 *, s32, u16, u16);
void drawFontString(void *, s32);
void sprintf(u8 *, u8 *, s32, s32);
extern u8 D_80079BC8[];
extern u8 D_8007CE1C[];
extern s32 slotSkipFlags[];
extern s32 pakFreeSpace[];
extern OSPfsState pfsFileTable[];
extern s16 pakSelectedPort;
extern u8 pakMenuFlag;
extern u8 D_800FBC04;

/* Draws the controller pak file list (16 slots in two columns of 8) and the free-space line, then sets pakMenuFlag when any slot holds a file. */ void drawPakFileList(void) {
    u8 freeSpaceText[0x30];
    s32 slot;
    s32 rowY;

    D_800FBC04 = 0;
    setMenuFillColor(0x60196019);
    for (slot = 0; slot < 8; slot++) {
        rowY = 0xF8 + slot * 0x11;
        drawPakNumberLabel(0x40, rowY, slot);
        setTextPosition(0x50, rowY);
        if (slotSkipFlags[slot] == 0) {
            if (isNB3ETag(pfsFileTable[slot].game_code) != 0) {
                drawFillBar(0x50, rowY, 0x70);
            }
            drawFontText(pfsFileTable[slot].game_name, 0x10, 0xFFFF, 1);
            advanceTextPosX();
            drawFontChar(pfsFileTable[slot].ext_name[0], 0, 0);
            drawPakBlockCount(pfsFileTable[slot].file_size >> 8, 0, 1);
        } else {
            drawFontString(D_80079BC8, 1);
            D_800FBC04++;
        }
    }
    for (slot = 8; slot < 16; slot++) {
        rowY = 0xF8 + (slot - 8) * 0x11;
        drawPakNumberLabel(0x140, rowY, slot);
        setTextPosition(0x150, rowY);
        if (slotSkipFlags[slot] == 0) {
            if (isNB3ETag(pfsFileTable[slot].game_code) != 0) {
                drawFillBar(0x150, rowY, 0x70);
            }
            drawFontText(pfsFileTable[slot].game_name, 0x10, 0xFFFF, 1);
            advanceTextPosX();
            drawFontChar(pfsFileTable[slot].ext_name[0], 0, 0);
            drawPakBlockCount(pfsFileTable[slot].file_size >> 8, 1, 1);
        } else {
            drawFontString(D_80079BC8, 1);
            D_800FBC04++;
        }
    }
    setTextPosition(0x40, 0x19A);
    sprintf(freeSpaceText, D_8007CE1C, pakFreeSpace[pakSelectedPort] >> 8, 0x40);
    drawFontString(freeSpaceText, 0);
    if (D_800FBC04 == 0x10) {
        pakMenuFlag = 0;
    } else {
        pakMenuFlag = 1;
    }
}

