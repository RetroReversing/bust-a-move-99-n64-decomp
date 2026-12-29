#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *allocParam();

/* Stops a voice by queuing a stop event: if the voice has a handler, allocates a parameter block, fills it with event type 0xF and the synth time plus the handler's offset, then sends it to the handler's owner as message 3. */
void alSynStopVoice(void *synth, void *voice) {
    s32 (*handler)(void *, s32, void *);
    s32 time;
    void *evt;
    void *owner;

    handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
    if (handler != NULL) {
        evt = allocParam();
        if (evt != NULL) {
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            time = *(s32 *)((char *)synth + 0x1C);
            owner = *(void * *)((char *)handler + 0xD8);
            handler = (s32 (*)(void *, s32, void *))0xF;
            *(s16 *)((char *)evt + 8) = 0xF;
            *(s32 *)((char *)evt + 0) = 0;
            time += owner;
            *(s32 *)((char *)evt + 4) = time;
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            owner = *(void * *)((char *)handler + 0xC);
            handler = M2C_FIELD(owner, s32 (**)(void *, s32, void *), 8);
            handler(owner, 3, evt);
        }
    }
}

