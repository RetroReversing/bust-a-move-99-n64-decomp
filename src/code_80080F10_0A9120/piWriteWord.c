#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80041A70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093640 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
#define PI_STATUS_REG      (*(volatile u32 *)0xA4600010)
#define PI_DOM1_LAT        (*(volatile u32 *)0xA4600014)
#define PI_DOM1_PWD        (*(volatile u32 *)0xA460001C)
#define PI_DOM1_PGS        (*(volatile u32 *)0xA4600020)
#define PI_DOM1_RLS        (*(volatile u32 *)0xA4600018)
#define PI_DOM2_LAT        (*(volatile u32 *)0xA4600024)
#define PI_DOM2_PWD        (*(volatile u32 *)0xA460002C)
#define PI_DOM2_PGS        (*(volatile u32 *)0xA4600030)
#define PI_DOM2_RLS        (*(volatile u32 *)0xA4600028)

typedef struct { u8 pad0[5]; u8 latency,pulse_width,page_size,release,domain; u8 padA[2]; s32 base_addr; } PiDevCfg;
extern PiDevCfg *D_8007B280[4];
extern volatile u8 D_A0000000[];

/* Starts a PI access on the device described by dev: waits for the PI to go
   idle, reprograms the timing registers that differ from the device last used
   on that domain (domain 0 = DOM1, otherwise DOM2), records dev as current,
   then writes arg2 to base|arg1 in uncached space. */
/* Writes one word to a cartridge address through the PI, retiming DOM1 or DOM2 first if dev's timing differs from the last device used on that domain. */ s32 piWriteWord(PiDevCfg *dev, s32 offset, s32 value) {
    s32 domain;
    PiDevCfg *lastDev;
    while (PI_STATUS_REG & 3) {}
    domain = dev->domain;
    lastDev = D_8007B280[domain];
    if (lastDev != dev) {
        if (domain == 0) {
            if (lastDev->latency != dev->latency) PI_DOM1_LAT = dev->latency;
            if (lastDev->pulse_width != dev->pulse_width) PI_DOM1_PWD = dev->pulse_width;
            if (lastDev->page_size != dev->page_size) PI_DOM1_PGS = dev->page_size;
            if (lastDev->release != dev->release) PI_DOM1_RLS = dev->release;
        } else {
            if (lastDev->latency != dev->latency) PI_DOM2_LAT = dev->latency;
            if (lastDev->pulse_width != dev->pulse_width) PI_DOM2_PWD = dev->pulse_width;
            if (lastDev->page_size != dev->page_size) PI_DOM2_PGS = dev->page_size;
            if (lastDev->release != dev->release) PI_DOM2_RLS = dev->release;
        }
        D_8007B280[domain] = dev;
    }
    *(volatile u32 *)((dev->base_addr | offset | 0xA0000000) ) = value;
    return 0;
}

