#include "common_local_source_197568495999.h"

s32 updatePakMenuItems(void);
s32 drawPakFileList(void);
extern u8 pakConnected[];
extern u8 pakSlotActive[];
extern s16 pakSelectedPort;

/**
 * Name pak slot locals
 */
void updateActivePakSlot(void) {
    u8 *connected = pakConnected;
    s16 slot = pakSelectedPort;
    if (connected[slot] != 0) {
        if (pakSlotActive[slot] != 0) {
            drawPakFileList();
            updatePakMenuItems();
        }
    }
}
