#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to alSaveParam in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048428 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Stores a value into one slot of the audio parameter block (ids 1 and 6 are supported); returns 0. */ int alSaveParam(int *params, int paramId, int value) { switch (paramId) { case 1: params[0] = value; break; case 6: params[5] = value; break; } return 0; }

