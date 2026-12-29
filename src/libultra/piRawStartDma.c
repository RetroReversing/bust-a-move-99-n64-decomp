#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8005FF80 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D3E0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to pi_raw_start_dma in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to piRawStartDma in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B8D0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piRawStartDma in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800544E0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to piRawStartDma in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE6C0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063340 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091FA0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to piRawStartDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to piRawStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 osRomBase;
extern s32 osVirtualToPhysical(void *);

#define PI_DRAM_ADDR_REG (*(vu32 *)0xA4600000)
#define PI_CART_ADDR_REG (*(vu32 *)0xA4600004)
#define PI_RD_LEN_REG    0xA4600008
#define PI_WR_LEN_REG    0xA460000C
#define PI_STATUS_REG    (*(vu32 *)0xA4600010)

/* Starts a raw cartridge DMA on the PI: waits until the PI is idle, sets the
 * RAM address (physical) and the cart address (ROM base | cartAddr, 28 bits),
 * then the length minus one. direction 0 writes to the cart, 1 reads from it;
 * any other value returns -1. */
/* Starts a raw cartridge DMA on the PI (direction 0 = write to cart, 1 = read from cart); returns -1 for any other direction. */ s32 piRawStartDma(s32 direction, s32 cartAddr, void *ramAddr, s32 length)
{
    vu32 *lengthReg;

    while (PI_STATUS_REG & 3) {}
    PI_DRAM_ADDR_REG = osVirtualToPhysical(ramAddr);
    PI_CART_ADDR_REG = (osRomBase | cartAddr) & 0x1fffffff;
    switch (direction) {
    case 0:
        lengthReg = (vu32 *)PI_WR_LEN_REG;
        break;
    case 1:
        lengthReg = (vu32 *)PI_RD_LEN_REG;
        break;
    default:
        return -1;
    }
    *lengthReg = length - 1;
    return 0;
}

