#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits;
extern u32 saveSlotInfo2;
extern s8 savePromptActive;
extern u8 savePromptMode;

/* Raises savePromptActive when the save info for the current prompt mode has bit 15 set. */
void checkSavePromptTrigger(void) {
    u32 info;

    switch (savePromptMode)
    {
      case 1:
        info = (u32) padPressedBits >> 0xF;
        if (info & 1) {
            savePromptActive = 1;
        }
        break;

      case 2:
            info = (u32) saveSlotInfo2 >> 0xF;
            { if (info & 1) {
            savePromptActive = 1;
        } return; }
        break;
    }
}
