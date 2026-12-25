#ifndef DECOMP_MIPS_FCSR_EXCHANGE
#define DECOMP_MIPS_FCSR_EXCHANGE
#define __builtin_mips_exchange_fcsr(value) ({ unsigned int __decomp_fcsr_old; unsigned int __decomp_fcsr_new = (value); __asm__ volatile("cfc1 %0,$31\n\tctc1 %1,$31" : "=&r"(__decomp_fcsr_old) : "r"(__decomp_fcsr_new) : "memory"); __decomp_fcsr_old; })
#endif
#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the FPU control/status register to value and returns the previous value. */ unsigned int osSetFpcCsr(unsigned int fcsrValue) { return __builtin_mips_exchange_fcsr(fcsrValue); }
