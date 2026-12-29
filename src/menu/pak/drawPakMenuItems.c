#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void *pakMenuStrings[];
extern s16 pakSavedSlot;
extern s16 pakSelectedPort;
extern u8 D_800FBBD5;
extern s16 pakMenuCursor;
extern u8 gPakMenuItemEnabled[];
extern u8 pakMenuItemCount;
void setMenuFillColor(s32);
void drawFillBar(s32, s32, s32);
s32 measureFontString(void *);
void setTextPosition(s32, s32);
void drawFontString(void *, s32);

/* Draws the controller pak file list. The first label shows the mark for the saved slot and the slot number. If the
 * cursor sits on a disabled item it moves to the last enabled one. Enabled items are right-aligned, one per row. */
void drawPakMenuItems(void)
{
  s32 i;
  s32 rowY;
  s32 row;
  s32 rowX;
  s32 textWidth;
  u8 *firstLabel;

  setMenuFillColor(0x03010301);
  firstLabel = pakMenuStrings[0];
  if (pakSelectedPort == pakSavedSlot)
  {
    firstLabel[0xC] = 0x2A;
  }
  else
  {
    firstLabel[0xC] = 0;
  }
  ((u8 *) pakMenuStrings[0])[0xB] = D_800FBBD5 + 0x31;
  if (gPakMenuItemEnabled[pakMenuCursor] == 0)
  {
    for (i = 0; i < 13; i++)
    {
      if (gPakMenuItemEnabled[i] != 0)
      {
        pakMenuCursor = i;
      }
    }

  }
  pakMenuItemCount = 0;
  row = 0;
  for (i = 0; i < 13; i++)
  {
    if (gPakMenuItemEnabled[i] != 0)
    {
      textWidth = measureFontString(pakMenuStrings[i]);
      rowX = 0x140 - textWidth;
      rowY = 0x28 + row * 0x12;
      setTextPosition(rowX, rowY);
      if (i == pakMenuCursor)
      {
        drawFillBar(rowX, rowY, textWidth);
      }
      drawFontString(pakMenuStrings[i], i == pakMenuCursor);
      row++;
      pakMenuItemCount++;
    }
  }

}
