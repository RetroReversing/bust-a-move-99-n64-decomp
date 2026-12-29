#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800422E0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091740 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044FA0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800663B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FBF0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FEC0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7C40 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074F80 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D60 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001CF00 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A07D0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1CF0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0080 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E060 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800284A0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800125E0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D590 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085000 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013EC48 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024880 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006378 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051FA0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113E0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADDC0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060AA0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079970 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F200 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800980D0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022CA0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034120 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E3A0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011340 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6F0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC650 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A16C0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037720 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052630 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a value to the RSP status register (SP_STATUS, 0xA4040010), which sets or clears RSP control bits. */ void spSetStatus(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}

