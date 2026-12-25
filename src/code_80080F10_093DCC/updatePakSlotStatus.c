#include "common.h"

extern signed char D_800FBBEA;
extern signed char D_800FBBF2;
extern signed char D_800FBBEE;
s32 updatePakMenuItems();
s32 resetPakMenuDefaults();
s32 clearPakMenuFlag();
s32 resetPakMenuScreen();
s32 func_800930E8();
s32 resetPakMenu();
s32 initPakMenuScreen();
extern s16 pakMenuDefaultCursor;
extern u8 pakMounted[];
extern u8 pakInitialized[];
extern u8 pakConnected[];
extern u16 pakStatusCodes[];
extern u8 pakInitPending[];
extern s16 pakMenuMode;
extern s16 pakSlot;
extern s16 pakWaitFrames;
extern s16 pakMenuScreen;
extern u8 pakWaitPending;
extern s16 pakMenuRestoreState;
extern char pakMenuItemEnabled[];
/* Updates the controller pak menu screen for the selected slot from its connection, mount and status state: waits for a pending mount, then picks the matching menu screen. */ void updatePakSlotStatus(void)
{
  s16 statusCode;
  if (pakWaitPending == 0)
  {
    if (pakConnected[pakSlot] == 0)
    {
      pakMenuScreen = 1;
      clearPakMenuFlag();
      pakMenuItemEnabled[2] = 0;
      pakMenuItemEnabled[10] = 0;
      pakMenuItemEnabled[6] = 0;
      pakInitialized[pakSlot] = 0;
      return;
    }
    if (pakMounted[pakSlot] != 0)
    {
      if (pakMenuScreen != 2)
      {
        resetPakMenuScreen();
        pakMenuScreen = 2;
      }
      pakMenuDefaultCursor = 3;
      pakMenuMode = 0;
      pakWaitFrames = 0x78;
      pakMenuRestoreState = 0;
      pakWaitPending = 1;
      pakMounted[pakSlot] = 0;
      return;
    }
    if (pakInitPending[pakSlot] != 0)
    {
      if (pakMenuScreen != 4)
      {
        pakMenuScreen = 4;
        pakInitialized[pakSlot] = 0;
        initPakMenuScreen();
      }
    }
    else
    {
      statusCode = pakStatusCodes[pakSlot];
      do
      {
        do
        {
          do
          {
            switch (statusCode)
            {
              case 0:
                if (pakMenuDefaultCursor == 0)
              {
                if (pakMenuScreen != 0)
                {
                  updatePakMenuItems(pakSlot);
                  resetPakMenu();
                }
                resetPakMenuDefaults();
              }
                break;

              case 10:
                if (pakMenuScreen != 5)
              {
                pakMenuScreen = 5;
                func_800930E8();
                pakInitialized[pakSlot] = 0;
              }
                pakMenuDefaultCursor = 1;
                pakMenuMode = 0;
                return;

              case 1:
                if (pakMenuScreen != 3)
              {
 do { pakMenuScreen = 3; } while (0);
                resetPakMenuScreen();
              }
                resetPakMenuDefaults();
                break;

            }

          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
  }
}
