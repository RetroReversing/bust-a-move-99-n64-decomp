#include "decompdecomp_sync_f9451e238866fe87ac80.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the FPU control/status register to value and returns the previous value. */ unsigned int osSetFpcCsr(unsigned int fcsrValue) { return __builtin_mips_exchange_fcsr(fcsrValue); }


