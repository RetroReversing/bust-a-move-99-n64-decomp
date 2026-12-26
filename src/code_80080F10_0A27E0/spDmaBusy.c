#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800422B0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091710 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044F70 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066380 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1680 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FBC0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FFD0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7C10 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CBF0 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074EA0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D30 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001CEE0 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A07A0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1CD0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FFD0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085550 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DFB0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028470 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800125B0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D560 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FD0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013EAF8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025440 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006228 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051F80 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069ED0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113B0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADD90 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060950 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079940 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F1E0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800980A0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022C70 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034100 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E370 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011310 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6C0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC620 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1690 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800376F0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052600 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the SP DMA engine is busy or its queue is full (SP_STATUS bits 0x1C). */ s32 spDmaBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}

