#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Standard reflected CRC-32 (polynomial 0xEDB88320) over len bytes of data, returned inverted. */ s32 crc32(u8 *data, s32 len) {
    s32 bit;
    s32 i;
    u32 crc;

    crc = -1U;
    i = 0;
    if (len > 0) {
        
        do {
            bit = 7;
            crc ^= *(data + i);
loop_3:
            if ((crc & 1) != 0) {
                crc = (crc >> 1) ^ 0xEDB88320;
            } else {
                crc = crc >> 1;
            }
            bit -= 1;
            if (bit >= 0) {
                goto loop_3;
            }
            i += 1;
            
        } while (i < len);
    }
    return ~crc;
}

