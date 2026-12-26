#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern signed char D_800FBBEA;
extern signed char D_800FBBF2;
extern signed char pakMenuReady;
s32 updatePakMenuItems();
s32 resetPakMenuDefaults();
s32 clearPakMenuFlag();
s32 resetPakMenuScreen();
s32 swapPakMenuStrings();
s32 resetPakMenu();
s32 initPakMenuScreen();
extern s16 pakMenuState;
extern u8 pakMounted[];
extern u8 pakInitialized[];
extern u8 pakConnected[];
extern u16 pakStatusCodes[];
extern u8 pakInitPending[];
extern s16 pakMenuMode;
extern s16 pakSelectedPort;
extern s16 pakWaitFrames;
extern s16 pakMenuScreen;
extern u8 pakMountWaitActive;
extern s16 pakMenuRestoreState;
extern char gPakMenuItemEnabled[];
/* Updates the controller pak menu screen for the selected slot from its connection, mount and status state: waits for a pending mount, then picks the matching menu screen. */ void updatePakSlotStatus(void)
{
  s16 statusCode;
  if (pakMountWaitActive == 0)
  {
    if (pakConnected[pakSelectedPort] == 0)
    {
      pakMenuScreen = 1;
      clearPakMenuFlag();
      gPakMenuItemEnabled[2] = 0;
      gPakMenuItemEnabled[10] = 0;
      gPakMenuItemEnabled[6] = 0;
      pakInitialized[pakSelectedPort] = 0;
      return;
    }
    if (pakMounted[pakSelectedPort] != 0)
    {
      if (pakMenuScreen != 2)
      {
        resetPakMenuScreen();
        pakMenuScreen = 2;
      }
      pakMenuState = 3;
      pakMenuMode = 0;
      pakWaitFrames = 0x78;
      pakMenuRestoreState = 0;
      pakMountWaitActive = 1;
      pakMounted[pakSelectedPort] = 0;
      return;
    }
    if (pakInitPending[pakSelectedPort] != 0)
    {
      if (pakMenuScreen != 4)
      {
        pakMenuScreen = 4;
        pakInitialized[pakSelectedPort] = 0;
        initPakMenuScreen();
      }
    }
    else
    {
      statusCode = pakStatusCodes[pakSelectedPort];
      do
      {
        do
        {
          do
          {
            switch (statusCode)
            {
              case 0:
                if (pakMenuState == 0)
              {
                if (pakMenuScreen != 0)
                {
                  updatePakMenuItems(pakSelectedPort);
                  resetPakMenu();
                }
                resetPakMenuDefaults();
              }
                break;

              case 10:
                if (pakMenuScreen != 5)
              {
                pakMenuScreen = 5;
                swapPakMenuStrings();
                pakInitialized[pakSelectedPort] = 0;
              }
                pakMenuState = 1;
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

