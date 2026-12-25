#include "common_local_source_197568495753.h"

extern s16 soundChannelFlags[];
void setSoundChannelFlags(s16 arg0, s16 arg1) {
    if (arg0 == 1) {
        soundChannelFlags[arg1] = arg0;
        soundChannelFlags[arg1 + 1] = 8;
    } else {
        soundChannelFlags[arg1] = arg0;
    }
}
