#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osSumcalc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Computes a 16-bit byte checksum over size bytes of data (libultra's __osSumcalc, used by the save-data block sum). */ u16 __osSumcalc(u8 *data, s32 size) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < size; i++) {
        sum += *data++;
        sum &= 0xFFFF;
    }
    return sum;
}

