#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8007DCE0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800631B0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A230 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A090 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* When op is 2, appends value to the bus's parameter list and bumps its count; always returns 0. */ int writeAuxParam(char *bus, int op, int value) { char *params = *(char **)(bus + 0x1C); if (op == 2) { int count = *(int *)(bus + 0x14); *(int *)(bus + 0x14) = count + 1; ((int *)params)[count] = value; } return 0; }

