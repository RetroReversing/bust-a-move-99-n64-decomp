#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003C550 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800948C0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046CA0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062BA0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2B30 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F80 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014920 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7EA0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CE80 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800753C0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077DA0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011BD0 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0940 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B7D80_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F210 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087400 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DC40 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BED0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012840 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E4C0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085170 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139F68 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AF80 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005B18 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DAA0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A0F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011640 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0550 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060360 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EEC60 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CD90 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090180 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001B90 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800238D0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DC70 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FC80 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C400 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800115A0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D7E0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE250 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A31A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038260 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053260 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the serial interface (SI) reports a DMA or IO operation in progress (status bits 0-1 at 0xA4800018). */ s32 siIsBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

