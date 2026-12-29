#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800A7EC0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FF80 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075300 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012860 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011660 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A5A0 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CEA0 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E940 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C760 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800115C0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E130 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DD10 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800766A0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A840 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020790 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B9BE0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069E90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029A080_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088760 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACEF0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029C638 in South Park (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void) ;
                                                  
 

extern s32 D_800F62E0;
s32 func_8029DDA0(void *, s32, s32);

void func_8029C610(void) ;
                                     
 

extern s32 D_8007EA00;
extern s32 D_8007EA04;
s32 noopAssertHook(void *, void *, s32);
s32 osVirtualToPhysical(s32);
s32 osInvalDCache(s32, s32);
s32 osWritebackDCache(s32, s32);

/* Starts a raw SI DMA between DRAM and PIF RAM (direction 0 reads, 1 writes); returns -1 if SI is busy. */ s32 __osSiRawStartDma(s32 direction, s32 dramAddr) {
    if (dramAddr & 3) {
        noopAssertHook(&D_8007EA00, &D_8007EA04, 0x37);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    if (direction == 1) {
        osWritebackDCache(dramAddr, 0x40);
    }
    *(volatile s32 *)0xA4800000 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(volatile s32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile s32 *)0xA4800010 = 0x1FC007C0;
    }
    if (direction == 0) {
        osInvalDCache(dramAddr, 0x40);
    }
    return 0;
}

extern s32 D_800B3A80;
extern s32 D_800F62D8;
s32 func_8029D588(void *, void *, s32);
s32 func_8029DC78(void *, void *, s32);

void func_8029C5A4(void) ;
             

                          
                       
                                                            
                                         
     
                                         
 

