#include "common_local_source_197568495932.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueDrawCommand();

/* Queues a render packet (draw command type 9) with the given parameter. */ void queueRenderPacket(s32 packet, s32 unused, s32 param) {
    queueDrawCommand(9, param, packet);
}
