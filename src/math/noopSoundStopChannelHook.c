#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Empty hook; does nothing. stopAllSounds calls it for each channel index >= 3 (the argument is not used). */ void noopSoundStopChannelHook(void) {

}
