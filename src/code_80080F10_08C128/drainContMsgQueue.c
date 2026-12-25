#include "common_local_source_197568495884.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK contMsgQueue;
extern M2C_UNK contMsgBuf;
extern s8 padReadStarted;

void drainContMsgQueue(void) {
    M2C_UNK * __base_D_800FA0E8;
    __base_D_800FA0E8 = &contMsgQueue; do { } while (0);
    if (M2C_FIELD(__base_D_800FA0E8, s32 *, 8) != 0) {
        {
        M2C_UNK * __base_D_800FA0E8_loop = __base_D_800FA0E8;
        do {
            osRecvMesg(__base_D_800FA0E8_loop, &contMsgBuf, 1);
        } while (M2C_FIELD(__base_D_800FA0E8_loop, s32 *, 8) != 0);
        }
    }
    padReadStarted = 0;
}
