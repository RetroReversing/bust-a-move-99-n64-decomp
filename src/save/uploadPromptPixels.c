#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 w[16]; } CommonEntryList;
typedef struct { s32 w[58]; } SlotEntryList;
extern CommonEntryList commonPixelEntries;
extern SlotEntryList slotZeroPixelEntries;
extern SlotEntryList slotOtherPixelEntries;
extern u8 savePromptSlot;
void blitPixelEntries(void *);

/* Uploads the save prompt pixels: the common entry list first, then the list for savePromptSlot (slot 0 uses its
 * own list, any other slot uses the second). Each list is copied to the stack before blitPixelEntries reads it. */
void uploadPromptPixels(void) {
    CommonEntryList commonEntries = commonPixelEntries;
    SlotEntryList slotZeroEntries = slotZeroPixelEntries;
    SlotEntryList slotOtherEntries = slotOtherPixelEntries;

    blitPixelEntries(&commonEntries);
    if (savePromptSlot == 0) {
        blitPixelEntries(&slotZeroEntries);
    } else {
        blitPixelEntries(&slotOtherEntries);
    }
}
