#include "common_local_source_197568496535.h"

extern u32 saveSlotInfo;
extern u32 saveSlotInfo2;
extern s8 savePromptFlag;
extern u8 savePromptMode;

/* Raises savePromptFlag when the save info for the current prompt mode has bit 15 set. */
void checkSavePromptTrigger(void) {
    u32 info;

    switch (savePromptMode)
    {
      case 1:
        info = (u32) saveSlotInfo >> 0xF;
        if (info & 1) {
            savePromptFlag = 1;
        }
        break;

      case 2:
            info = (u32) saveSlotInfo2 >> 0xF;
            { if (info & 1) {
            savePromptFlag = 1;
        } return; }
        break;
    }
}
