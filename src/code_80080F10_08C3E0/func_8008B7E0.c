#include "common_local_source_197568495889.h"

typedef struct { u16 stat; u16 b[4]; } X;
extern u16 rawPadButtons[];
extern u16 connectedPadMask;
void _memset(void *, s32, s32);

void func_8008B7E0(s32 *out, s16 *mask) {
    s32 v = ~connectedPadMask;

    *mask = v & 0xF;
    if (v & 1) {
        *mask = 0xF;
        _memset(out, 0, 0x10);
    } else {
        *out++ = rawPadButtons[0];
        *out++ = rawPadButtons[1];
        *out++ = rawPadButtons[2];
        *out++ = rawPadButtons[3];
    }
}
