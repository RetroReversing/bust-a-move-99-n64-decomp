#include "common_local_source_197568496017.h"

s32 drainContMsgQueue();
s32 pfsMountChannel();
extern char pakInitialized[];
extern s16 pakSelectedPort;

/* Marks the current pak slot as uninitialized, remounts it, then drains pending controller messages. */ void remountPakSlot(void) {
    pakInitialized[pakSelectedPort] = 0;
    pfsMountChannel(pakSelectedPort);
    drainContMsgQueue();
}
